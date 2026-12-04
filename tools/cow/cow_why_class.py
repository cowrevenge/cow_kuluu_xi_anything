"""Price a judge failure REASON across the store, weighted by bytes, and say which rows the scoreboard can even
count. Use this before quoting any "N KB in class X" number.

WHY THE MEMBERSHIP COLUMN IS NOT OPTIONAL. Three separate traps have each cost me a session's worth of claimed
progress, so this tool refuses to report a number without them:

  * a store verdict (even `gold`) for an entry that is NOT in conveyor.load_functions() is invisible to the
    scoreboard - build/proven_c.py never counts it;
  * a row whose LEDGER status is `hand` is counted in the hand bucket whatever state_of says, so a proved gold
    there moves nothing;
  * `judge2.tier()` is for a PARSED result, not a stored record (records keep blocks as "a/t" and cov is None) -
    calling it on a record calls genuine gold "weak".

It also separates the two things that look alike: rows that mismatch (a model defect, mine to read) from rows
that pass but are short of coverage (states - the cycle's job).

Read-only: it reads cow/lift_proof_all.json and the ledger. It never runs the judge and never writes anything.

  python tools/cow/cow_why_class.py                      # every reason, priced
  python tools/cow/cow_why_class.py --why callee-saved    # rows matching a reason substring
  python tools/cow/cow_why_class.py --why memory --top 20
"""
import json
import os
import sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C                                       # noqa: E402

ARGS = [a for a in sys.argv[1:]]
WHY = ARGS[ARGS.index('--why') + 1] if '--why' in ARGS else None
TOP = int(ARGS[ARGS.index('--top') + 1]) if '--top' in ARGS else 12


def main():
    d = json.load(open(os.path.join('cow', 'lift_proof_all.json'), encoding='utf-8'))
    recs = d.get('records', d) or {}
    sizes, hand, done = {}, {}, {}
    for f in C.load_functions():
        e = f['entry'] if isinstance(f['entry'], str) else '%08x' % f['entry']
        e = e.lower().replace('0x', '')[-8:]
        sizes[e] = f['size'] or 0
        hand[e] = bool(f.get('hand'))
        done[e] = bool(f.get('done'))

    rows = []
    for e, r in recs.items():
        if not isinstance(r, dict) or r.get('tier') == 'gold':
            continue
        why = ' '.join((r.get('why') or '').split())
        if WHY and WHY.lower() not in why.lower():
            continue
        rows.append((sizes.get(e, 0), e, r, why))
    rows.sort(reverse=True)

    if WHY:
        print('rows matching why ~ %r : %d rows, %d B counted by the scoreboard' % (
            WHY, sum(1 for x in rows if x[0]), sum(x[0] for x in rows if x[0])))
        for sz, e, r, why in rows[:TOP]:
            flags = []
            if not sz:
                flags.append('NOT-IN-TABLE(scoreboard cannot count it)')
            if hand.get(e):
                flags.append('hand')
            if not done.get(e) and sz:
                flags.append('todo')
            print('  %-9s %6d B %-8s blocks=%-9s clean=%-5s %-26s %s' % (
                e, sz, r.get('tier'), r.get('blocks'), r.get('clean'), why[:26],
                ' '.join(flags)))
        return 0

    groups = {}
    for sz, e, r, why in rows:
        key = why or ('coverage-shortfall (PASSES)' if r.get('verdict') == 'pass' else '(no why)')
        g = groups.setdefault(key, [0, 0, 0, 0])
        g[0] += 1
        g[1] += sz
        if r.get('verdict') == 'pass':
            g[2] += 1
        else:
            g[3] += 1
    print('not-gold rows in the store, by the judge\'s own reason:')
    print('  %-34s %5s %9s %6s %6s' % ('reason', 'rows', 'bytes', 'pass', 'fail'))
    for key, (n, by, npass, nfail) in sorted(groups.items(), key=lambda kv: -kv[1][1]):
        print('  %-34s %5d %9d %6d %6d' % (key[:34], n, by, npass, nfail))
    print('\n"pass" rows need STATES (coverage - the cycle). "fail" rows are MODEL defects (readable now).')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
