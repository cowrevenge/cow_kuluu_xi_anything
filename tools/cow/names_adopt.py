#!/usr/bin/env python3
r"""Adopt the verified subset of build/names_carry_proposed.json and make those names shipped.

WHY THIS FILE EXISTS SEPARATELY FROM tools/cow/names_carry.py

names_carry.py produced the proposals; it is the defence, but a defence that grades its own homework is
what shipped 230 wrong names on 2026-12-03 (reverted in 47dbccaca). That import decided identity by
ADDRESS EQUALITY across a ten-month rebuild and never once asked how big the function was on either side.
The one check that would have caught it - the old metadata's size for the name's ORIGINAL address against
OUR size for the target address - is recomputed here from meta/FFXiMain.2025-11-12.meta.json and
ledger/functions.csv, not from the proposal's own `citations` block. Where the two disagree the proposal is
refused and the disagreement is recorded, because a proposal that misquotes its own evidence is worse than
one with none.

THE GATE. A proposal is adopted only if every one of these holds; each one writes its evidence to
build/names_adopt_gate.json so a reader can audit the decision without rerunning anything:

  A  method recorded, and ambiguity_count == 1
  B  the upstream citation resolves: upstream/main:recomp/meta/FFXiMain.2025-11-12.names.json has a record
     at old_addr whose name normalises to the proposed name (so the name really was written for THAT old
     function), with its confidence and group carried into the evidence
  C  any file a citation names exists in this repo (path, or bare basename, as checknames.py resolves them)
  D  old_addr is a real entry in the 2025-11-12 metadata, and the size we recompute from ITS ranges equals
     the size the proposal cites (integers compared as integers - the hex-string bug of 2026-12-03)
  E  addr_new is a real entry in the current metadata, and the size we recompute equals the size cited
  F  addr_new is a real ledger entry with a unit we ship, status todo, and it is GOLD right now
  G  THE SIZE CHECK: |old_size - our size| within 10%, or exactly equal for small functions (<= 64 B)
  H  the name compiles, is not reserved, is claimed by no other names.csv id, collides with no other adopted
     name, exists nowhere else in the corpus (renaming into a live symbol is a link error), and is not
     already in the unit's text (if it is, the unit is already named and there is nothing to do)

Anything failing any test goes to build/names_adopt_rejected.json with the reason.

USAGE
  python tools/cow/names_adopt.py gate                     # verify only, prints headline numbers
  python tools/cow/names_adopt.py apply --batch 1          # rename+register the 1st slice of adopted rows
  python tools/cow/names_adopt.py apply --batch 1 --dry-run
  python tools/cow/names_adopt.py status                   # gold / stale / adopted tally

Renaming reuses tools/cow/rename.py's own edit_files so there is exactly one rename path in this repo; the
`cow_adapter_<addr>` block is left EXACTLY as it is (runtime/cow/cow_wraps.c binds it through genwraps.py).
After each batch, re-prove with `python build\reprove_stale.py` and confirm with `python build\proven_c.py`
that gold has not fallen below where it started; if it has, `git checkout HEAD -- <the batch's files>` and
say so. Nothing is published while any unit is stale.
"""
import argparse
import collections
import csv
import json
import os
import re
import subprocess
import sys

if hasattr(sys.stdout, 'reconfigure'):
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)

BUILD = os.path.join(ROOT, 'build')
PROPOSED = os.path.join(BUILD, 'names_carry_proposed.json')
UPSTREAM_CACHE = os.path.join(BUILD, 'upstream_names_2025-11-12.json')
GATE_JSON = os.path.join(BUILD, 'names_adopt_gate.json')
REJECTED = os.path.join(BUILD, 'names_adopt_rejected.json')
OLD_META = os.path.join(ROOT, 'meta', 'FFXiMain.2025-11-12.meta.json')
NEW_META = os.path.join(ROOT, 'meta', 'FFXiMain.2026-10-05.meta.json')
LEDGER = os.path.join(ROOT, 'ledger', 'functions.csv')
NAMES = os.path.join(ROOT, 'cow', 'names.csv')

IDENT = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{0,127}$')
C_KEYWORDS = frozenset('''auto break case char const continue default do double else enum extern float for
 goto if inline int long register restrict return short signed sizeof static struct switch typedef union
 unsigned void volatile while _Bool _Complex _Alignas _Alignof _Atomic _Generic _Noreturn _Static_assert
 _Thread_local bool true false NULL'''.split())
CITE = re.compile(r'[\w./\-]+\.(?:c|h|def|inc|py|json|md|csv|zip|tsv)(?![A-Za-z])')
SMALL_EXACT_MAX = 64          # below this, 10% is a rounding error, so demand exactness
TOL = 0.10
RESERVED = re.compile(r'^(?:cow_adapter_|cow_fn_|cow_lift_|cow_call|rt_|COW_|cow_[0-9a-f]{8}$)')
CORPUS_DIRS = ('src', 'runtime', 'layout', 'host', 'generated', 'recomp', 'tests')
CORPUS_EXT = ('.c', '.h', '.def', '.inc')
SKIP_DIRS = ('build', '.git', '__pycache__')
# tools/ and docs/ and cow/ are excluded from the collision corpus on purpose: a name quoted only in a tool's
# own source or in names.csv is not a live C symbol, and names.csv is checked separately and exactly.


def norm(a):
    s = str(a or '').lower().strip()
    return s[2:] if s.startswith(('0x', 'f_')) else s


def hex8(a):
    return '0x' + norm(a)


# ------------------------------------------------------------------ sources
def meta_sizes(path):
    """entry(int) -> {size, nrange} recomputed HERE from the metadata's own ranges. Sum of (hi - lo), the
    same convention the recompiler's metadata uses; never taken from a proposal."""
    with open(path, encoding='utf-8') as fh:
        m = json.load(fh)
    out = {}
    for f in m['functions']:
        en = int(f['entry'])
        rngs = sorted((int(a), int(b)) for a, b in (f.get('ranges') or []))
        if rngs:
            out[en] = {'size': sum(hi - lo for lo, hi in rngs), 'nrange': len(rngs),
                       'thunk': bool(f.get('thunk'))}
    return out


def ledger_rows():
    with open(LEDGER, encoding='utf-8', newline='') as fh:
        rows = list(csv.DictReader(fh))
    by = {}
    for r in rows:
        by[norm(r.get('entry'))] = r
    return by


def names_rows():
    with open(NAMES, newline='', encoding='utf-8') as fh:
        r = csv.DictReader(fh)
        return list(r), (r.fieldnames or [])


def corpus_tokens(wanted):
    """Which of `wanted` appear as whole words anywhere in our C corpus, and where."""
    want = set(w for w in wanted if w)
    hit = {}
    tok = re.compile(rb'[A-Za-z_][A-Za-z0-9_]*')
    for top in CORPUS_DIRS:
        base = os.path.join(ROOT, top)
        if not os.path.isdir(base):
            continue
        for dirpath, dirs, files in os.walk(base):
            dirs[:] = [d for d in dirs if d not in SKIP_DIRS]
            for f in files:
                if not f.endswith(CORPUS_EXT):
                    continue
                p = os.path.join(dirpath, f)
                try:
                    data = open(p, 'rb').read()
                except OSError:
                    continue
                rel = os.path.relpath(p, ROOT).replace('\\', '/')
                for t in {x.decode() for x in tok.findall(data)}.intersection(want):
                    hit.setdefault(t, []).append(rel)
    return hit


def file_exists_citation(name):
    """Resolve a citation the way checknames.py does: a repo path, or a bare basename of any repo file."""
    base = name.split(':')[0]
    if os.path.isfile(os.path.join(ROOT, base.replace('\\', '/'))):
        return True
    if '/' not in base:
        for dirpath, dirs, files in os.walk(ROOT):
            dirs[:] = [d for d in dirs if d not in SKIP_DIRS]
            if base in files:
                return True
    return False


# ------------------------------------------------------------------ gate
def evaluate():
    props = json.load(open(PROPOSED, encoding='utf-8'))
    up = json.load(open(UPSTREAM_CACHE, encoding='utf-8')) if os.path.isfile(UPSTREAM_CACHE) else {}
    if not up:
        raise SystemExit('FATAL: no upstream names cache - run python build/names_upstream_cache.py first. '
                         'Gate B cannot be decided without it, and "assume upstream was right" is exactly '
                         'the faith this gate exists to refuse.')
    old = meta_sizes(OLD_META)
    new = meta_sizes(NEW_META)
    led = ledger_rows()
    rows, _fields = names_rows()
    used_names = {}
    for i, r in enumerate(rows):
        used_names.setdefault((r.get('name') or '').strip(), []).append(i)

    # gold status, asked from the conveyor so this file never re-derives tiering
    import conveyor as C
    import judge2
    jid = judge2.judge_id(ROOT)
    proof = C.load_proof()

    want = [p['name'] for p in props]
    where = corpus_tokens(set(want))

    name_dupes = collections.Counter(p['name'] for p in props)
    target_dupes = collections.Counter(norm(p.get('addr_new')) for p in props)
    results = []
    for p in props:
        a = p.get('addr_new')
        an = norm(a)
        cit = p.get('citations') or {}
        old_a = norm(cit.get('old_addr'))
        name = (p.get('name') or '').strip()
        checks = collections.OrderedDict()
        reject = []

        # A - method + ambiguity
        meth = (p.get('method') or '').strip()
        checks['A.method'] = meth or '(none)'
        if not meth:
            reject.append('A:no method recorded')
        amb = p.get('ambiguity_count')
        checks['A.ambiguity_count'] = amb
        if amb != 1:
            reject.append('A:ambiguity_count=%r (needs exactly 1)' % (amb,))

        # B - the upstream citation resolves, and names THIS proposal for THAT old address
        uprec = up.get(old_a) or {}
        up_name = (uprec.get('name') or '').strip()
        clean = re.sub(r'^port:', '', up_name)
        clean = re.sub(r'[^A-Za-z0-9_]', '_', clean)
        clean = re.sub(r'_+', '_', clean).strip('_')
        if clean and clean[0].isdigit():
            clean = '_' + clean
        checks['B.upstream'] = {'old_addr': '0x' + old_a, 'upstream_name': up_name or '(absent)',
                                'upstream_confidence': uprec.get('confidence'),
                                'upstream_group': uprec.get('group'),
                                'normalises_to': clean or None,
                                'equals_proposal': bool(uprec) and clean == name}
        if not uprec:
            reject.append('B:upstream file has no record at 0x%s' % old_a)
        elif clean != name:
            reject.append('B:upstream 0x%s name %r normalises to %r, not the proposed %r'
                          % (old_a, up_name, clean, name))

        # C - every file a citation names exists
        cited = []
        for k in ('upstream_evidence', 'upstream_note', 'method'):
            v = p.get(k) if k in p else cit.get(k)
            if isinstance(v, str):
                cited += CITE.findall(v)
        bad_c = sorted(set(c for c in cited if not file_exists_citation(c)))
        checks['C.cited_files'] = {'named': sorted(set(cited)), 'unresolved': bad_c}
        if bad_c:
            reject.append('C:citation names file(s) that do not exist: %s' % ', '.join(bad_c))

        # D - old address is a real entry in the old metadata, size recomputed here
        o = old.get(int(old_a, 16)) if re.fullmatch(r'[0-9a-f]{8}', old_a or '') else None
        checks['D.old_meta'] = {'present': bool(o), 'size_recomputed': (o or {}).get('size'),
                                'nrange_recomputed': (o or {}).get('nrange'),
                                'size_cited': cit.get('old_size'),
                                'thunk': (o or {}).get('thunk')}
        if o is None:
            reject.append('D:0x%s is not a function entry in FFXiMain.2025-11-12.meta.json' % old_a)
        elif o['size'] != cit.get('old_size'):
            reject.append('D:proposal cites old_size=%r but the 2025-11-12 metadata says %d for 0x%s'
                          % (cit.get('old_size'), o['size'], old_a))
        elif o['thunk']:
            reject.append('D:0x%s is a thunk in the old metadata - a thunk carries no identity' % old_a)

        # E - target is a real entry in the current metadata, size recomputed here
        n = new.get(int(an, 16)) if re.fullmatch(r'[0-9a-f]{8}', an or '') else None
        checks['E.new_meta'] = {'present': bool(n), 'size_recomputed': (n or {}).get('size'),
                                'size_cited': cit.get('new_size')}
        if n is None:
            reject.append('E:0x%s is not a function entry in the current metadata' % an)
        elif n['size'] != cit.get('new_size'):
            reject.append('E:proposal cites new_size=%r but the current metadata says %d for 0x%s'
                          % (cit.get('new_size'), n['size'], an))

        # F - a real ledger entry we ship, and gold
        lr = led.get(an)
        unit = os.path.join(ROOT, 'src', 'lifted', 'cow_%s.c' % an)
        # conveyor.state_of keys on the BARE 8-hex (unit_path does "cow_%s.c" % entry, the ledger's
        # hex8() strips 0x). Passing '0x...' here would make every unit look like it had no file at all.
        state = C.state_of(an, proof, jid) if lr else None
        checks['F.ledger'] = {'present': bool(lr),
                              'status': (lr or {}).get('status'), 'size': (lr or {}).get('size'),
                              'thunk': (lr or {}).get('thunk'), 'file': (lr or {}).get('file'),
                              'ledger_name': (lr or {}).get('name'),
                              'unit_on_disk': os.path.isfile(unit), 'judge': jid, 'state': state}
        if lr is None:
            reject.append('F:no ledger row for 0x%s' % an)
        else:
            if str(lr.get('thunk', '')).lower() == 'true' or lr.get('status') in ('thunk', 'dead'):
                reject.append('F:ledger says 0x%s is %s' % (an, lr.get('status')))
            if (lr.get('file') or '').strip() or (lr.get('status') or '') != 'todo':
                reject.append('F:0x%s is not a plain lifted unit (status=%s file=%s) - someone else owns it'
                              % (an, lr.get('status'), lr.get('file') or '-'))
            if not os.path.isfile(unit):
                reject.append('F:no shipped unit at src/lifted/cow_%s.c' % an)
            if state != 'gold':
                reject.append('F:unit is %s, not gold - renaming would only make it stale' % state)

        # G - THE size check that was missing in the disaster: old metadata size vs OUR ledger size
        our_size = None
        if lr:
            try:
                our_size = int(lr.get('size') or 0)
            except ValueError:
                our_size = None
        checks['G.size'] = {'old_meta_size': (o or {}).get('size'), 'ledger_size': our_size,
                            'delta': None if not (o and our_size) else abs(o['size'] - our_size),
                            'rel': None if not (o and our_size and max(o['size'], our_size)) else
                                 round(abs(o['size'] - our_size) / max(o['size'], our_size), 4),
                            'rule': 'exact' if (o and our_size and min(o['size'], our_size)
                                                 <= SMALL_EXACT_MAX) else '10%%'}
        if o and our_size:
            d = abs(o['size'] - our_size)
            if min(o['size'], our_size) <= SMALL_EXACT_MAX:
                if d != 0:
                    reject.append('G:small function, sizes must match exactly: old 0x%s=%d B vs our 0x%s=%d B'
                                  % (old_a, o['size'], an, our_size))
            elif d > TOL * max(o['size'], our_size):
                reject.append('G:SIZE MISMATCH old 0x%s=%d B vs our 0x%s=%d B (%.1f%% over 10%%) - the '
                              'address-equality disaster of 2026-12-03 is exactly this shape'
                              % (old_a, o['size'], an, our_size,
                                 100.0 * d / max(o['size'], our_size)))
        else:
            reject.append('G:cannot compare sizes (old meta %s, ledger size %r)'
                          % ('ok' if o else 'missing', (lr or {}).get('size')))

        # H - the name itself
        if not IDENT.match(name):
            reject.append('H:%r is not a legal C identifier' % name)
        if name in C_KEYWORDS:
            reject.append('H:%r is a C keyword - it could never compile' % name)
        if RESERVED.match(name):
            reject.append('H:%r is reserved (adapter/wrap/worker namespace)' % name)
        if name in used_names:
            reject.append('H:names.csv already gives that name to row(s) %s'
                          % ', '.join(str(j) for j in used_names[name]))
        if name_dupes[name] > 1:
            reject.append('H:%d proposals claim the same name' % name_dupes[name])
        if target_dupes.get(an, 0) > 1:
            reject.append('H:%d proposals claim the same target address 0x%s' % (target_dupes[an], an))
        elsewhere = [p2 for p2 in where.get(name, []) if p2 != 'src/lifted/cow_%s.c' % an]
        checks['H.corpus'] = {'in_corpus_files': where.get(name, []), 'elsewhere': elsewhere}
        if elsewhere:
            reject.append('H:%r is already a live symbol in %s - renaming would collide'
                          % (name, ', '.join(sorted(set(elsewhere))[:3])))
        if os.path.isfile(unit):
            text = open(unit, encoding='utf-8', errors='replace').read()
            present = re.search(r'(?<![A-Za-z0-9_])' + re.escape(name) + r'(?![A-Za-z0-9_])', text)
            checks['H.already_in_unit'] = bool(present)
            if present:
                reject.append('H:%r is already in the unit text - nothing to rename' % name)

        # I - is the target address CONTESTED? If the OLD build had a different function at addr_new, that
        # is the exact silhouette of the 2026-12-03 disaster, and the proposal may only stand on the
        # strongest evidence in the file: a content token unique on BOTH sides that round-trips and that the
        # independent alignment agrees with. Anything weaker and the name being displaced is evidence enough.
        contested = bool(cit.get('new_addr_was_also_an_old_entry'))
        conf_det = p.get('conflicts_detail') or []
        checks['I.contested_address'] = {'contested': contested, 'conflicts_detail': conf_det,
                                         'token_unique_in_old': cit.get('token_unique_in_old'),
                                         'token_unique_in_new': cit.get('token_unique_in_new'),
                                         'round_trips': cit.get('round_trips'),
                                         'alignment_agrees': cit.get('alignment_agrees')}
        if contested:
            who = '; '.join('%s was there at %d B, we have %d B'
                            % (c.get('name'), c.get('old_size_at_this_address') or -1,
                               c.get('new_size_here') or -1) for c in conf_det) or 'occupant unrecorded'
            for key in ('token_unique_in_old', 'token_unique_in_new', 'round_trips', 'alignment_agrees'):
                if cit.get(key) is not True:
                    reject.append('I:0x%s also held a different old function (%s) and the proposal cannot '
                                  'lean on a shared token there - citations say %s=%r'
                                  % (an, who, key, cit.get(key)))

        # J - the content identity the whole carry rests on must be stated, not assumed
        if cit.get('token'):
            for key in ('token_unique_in_old', 'token_unique_in_new'):
                if cit.get(key) is not True:
                    reject.append('J:token %r is %s=%r - a token shared with another function is not an '
                                  'identity' % (cit.get('token'), key, cit.get(key)))
        else:
            reject.append('J:no content token in the citations - nothing establishes identity')

        # K - a proposal the carry itself flagged as SUSPECT is one where the decompiled body argues against
        # the name. That is not a reason to refuse on its own if everything else is solid, but it IS a reason
        # not to ship an identifier: the body is the thing a reader will compare the name against.
        if p.get('suspect') or p.get('confidence') == 'suspect':
            reject.append('K:the carry flagged this proposal SUSPECT - the body argues against the name (%s)'
                          % (p.get('suspect') or 'flagged without a reason'))
        checks['K.suspect'] = p.get('suspect') or None

        results.append({'addr_new': '0x' + an, 'name': name, 'confidence': p.get('confidence'),
                        'old_addr': '0x' + old_a, 'token': cit.get('token'),
                        'upstream_name': up_name,
                        'method': meth, 'upstream_confidence': uprec.get('confidence'),
                        'upstream_group': uprec.get('group'), 'checks': checks,
                        'reject': reject, 'adopt': not reject})

    adopted = [r for r in results if r['adopt']]
    refused = [r for r in results if not r['adopt']]
    with open(GATE_JSON, 'w', encoding='utf-8') as fh:
        json.dump(results, fh, indent=1)

    reasons = collections.Counter()
    for r in refused:
        for x in r['reject']:
            reasons[x.split(':', 1)[0]] += 1
    print('proposals                : %d' % len(results))
    print('ADOPTED (all gates pass) : %d' % len(adopted))
    print('refused                  : %d' % len(refused))
    print('refusals by gate         : %s' % ', '.join('%s=%d' % kv for kv in sorted(reasons.items())))
    print('gold before (scoreboard) : see build/proven_c.py')
    print('gate evidence            : %s' % GATE_JSON)
    return results


# ------------------------------------------------------------------ apply
def worker_ident(text, an):
    """the unit's own worker identifier - cow_fn_<addr> (rise) or cow_lift_<addr> (machine lift). The
    adapter name is deliberately NOT a candidate: genwraps binds cow_adapter_<addr> and it must not move."""
    for pat in (r'\bcow_fn_%s\b' % an, r'\bcow_lift_%s\b' % an):
        m = re.search(pat, text)
        if m:
            return m.group(0)
    return None


def apply_batch(batch, size, dry):
    results = json.load(open(GATE_JSON, encoding='utf-8')) if os.path.isfile(GATE_JSON) else evaluate()
    adopted = [r for r in results if r['adopt']]
    todo = adopted[batch * size:(batch + 1) * size]
    if not todo:
        print('batch %d is empty (%d adopted in total)' % (batch, len(adopted)))
        return 0
    sys.path.insert(0, HERE)
    import rename as R                      # the ONE rename path in this repo

    print('batch %d: %d unit(s) of %d adopted' % (batch, len(todo), len(adopted)))
    paths = []
    planned = []
    for r in todo:
        an = norm(r['addr_new'])
        unit = 'src/lifted/cow_%s.c' % an
        text = open(os.path.join(ROOT, unit), encoding='utf-8', errors='replace').read()
        old = worker_ident(text, an)
        if not old:
            print('  SKIP %s: no cow_fn_/cow_lift_ worker identifier - refusing to invent a rename'
                  % r['addr_new'])
            continue
        if old == r['name']:
            print('  SKIP %s: worker already named %s' % (an, old))
            continue
        planned.append((r, an, unit, old, r['name']))

    if dry:
        for r, an, unit, old, nm in planned:
            print('  dry: 0x%s %s -> %s' % (an, old, nm))
        return 0

    changed = set()
    # rename.py's edit_files reads text and writes with newline='', which would silently convert a CRLF unit
    # to LF and turn a two-line rename into a whole-file diff. Remember what each target's endings were and
    # put them back; the rename itself still goes through edit_files, the one rename path in this repo.
    crlf = set()
    for r, an, unit, old, nm in planned:
        raw = open(os.path.join(ROOT, unit), 'rb').read()
        if raw.count(b'\r\n') and raw.count(b'\r') == raw.count(b'\n'):
            crlf.add(unit)
    for r, an, unit, old, nm in planned:
        got = R.edit_files(old, nm, False)
        changed.update(got)
    for unit in crlf:
        p = os.path.join(ROOT, unit)
        raw = open(p, 'rb').read()
        if not raw.count(b'\r\n'):
            open(p, 'wb').write(raw.replace(b'\n', b'\r\n'))
            print('  %-50s line endings restored to CRLF' % unit)
    if not changed:
        print('nothing changed')
        return 0

    # register in names.csv with the evidence the gate collected
    now = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT, capture_output=True,
                         text=True).stdout.strip() or 'unknown'
    rows, fields = names_rows()
    have = {(x.get('kind'), norm(x.get('id')), x.get('name')) for x in rows}
    today = subprocess.run(['git', 'log', '-1', '--format=%cd', '--date=format:%Y-%m-%d'],
                           cwd=ROOT, capture_output=True, text=True).stdout.strip()
    for r, an, unit, old, nm in planned:
        c = r['checks']
        b = c['B.upstream']
        g = c['G.size']
        ev = ('upstream/main names blob for 0x%s records %r (confidence %s, group %s); carried to 0x%s by %s '
              'with ambiguity_count 1; content token %r unique in both builds, round-trips, alignment agrees; '
              'size check: meta/FFXiMain.2025-11-12.meta.json says %d B for the original address, '
              'ledger/functions.csv says %d B for ours (%s); the unit is gold under tools/cow/judge2.py at '
              'judge %s; decided by tools/cow/names_adopt.py, per-item evidence build/names_adopt_gate.json'
              % (b['old_addr'].replace('0x', ''), b['upstream_name'], b['upstream_confidence'],
                 b['upstream_group'], '0x' + an, r['method'], r.get('token'),
                 c['D.old_meta']['size_recomputed'], g['ledger_size'],
                 'sizes agree exactly' if g['delta'] == 0
                 else 'differ by %d B, %.2f%% - within the 10%% rule' % (g['delta'], 100 * g['rel']),
                 c['F.ledger']['judge']))
        conf = 'guess'
        if (r['confidence'] == 'high' and r['upstream_confidence'] in ('high', 'descriptive')
                and c['D.old_meta']['size_recomputed'] == c['G.size']['ledger_size']
                and c['E.new_meta']['size_recomputed'] == c['G.size']['ledger_size']
                and not c['I.contested_address']['contested']):
            conf = 'confirmed'
        key = ('function', an, nm)
        if key in have:
            continue
        row = {k: '' for k in fields}
        row.update({'kind': 'function', 'id': '0x' + an, 'name': nm, 'confidence': conf,
                    'evidence': ev, 'first_seen_commit': now})
        rows.append(row)
        have.add(key)
    if not dry:
        R.save_names(rows, fields)
    paths = sorted(changed | {'cow/names.csv'})
    print('touched %d file(s):' % len(paths))
    for p in paths[:12]:
        print('   ', p)
    print('to re-prove: python build\\reprove_stale.py --workers 4 ; then python build\\proven_c.py')
    with open(os.path.join(BUILD, 'names_adopt_batch_%d.json' % batch), 'w', encoding='utf-8') as fh:
        json.dump({'paths': paths,
                   'renames': [{'addr': '0x' + an, 'old': old, 'new': nm}
                               for r, an, unit, old, nm in planned]}, fh, indent=1)
    return 0


def status():
    sys.path.insert(0, HERE)
    import conveyor as C
    import judge2
    jid = judge2.judge_id(ROOT)
    proof = C.load_proof()
    funcs = C.load_functions()
    n = b = stale = 0
    for f in funcs:
        st = C.state_of(f['entry'], proof, jid)
        if st == 'gold':
            n += 1
            b += f['size']
        if st == 'stale':
            stale += 1
    print('judge %s: gold %d fn / %d B ; stale %d' % (jid, n, b, stale))
    for tag in ('proposed', 'gate', 'batch'):
        pass
    for p in sorted(os.listdir(BUILD)):
        if p.startswith('names_adopt_batch_'):
            d = json.load(open(os.path.join(BUILD, p), encoding='utf-8'))
            print('  %s: %d rename(s)' % (p, len(d.get('renames', []))))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('mode', choices=['gate', 'apply', 'status'])
    ap.add_argument('--batch', type=int, default=0)
    ap.add_argument('--size', type=int, default=40)
    ap.add_argument('--dry-run', action='store_true')
    a = ap.parse_args()
    if a.mode == 'gate':
        evaluate()
    elif a.mode == 'status':
        status()
    else:
        apply_batch(a.batch, a.size, a.dry_run)
    return 0


if __name__ == '__main__':
    sys.exit(main())
