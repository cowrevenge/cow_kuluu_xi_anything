"""One row's recompiler facts: the metadata's ranges for its entry, who else owns
the bytes its body falls through into, and its ledger record. Used to pin the
range-boundary fall-through class (103246d8 -> 0x10324970 owned by 0x10324742).
"""
import json
import os
import sys

REPO = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
os.chdir(REPO)
sys.path.insert(0, os.path.join(REPO, 'tools', 'cow'))
sys.path.insert(0, os.path.join(REPO, 'build'))
sys.stdout.reconfigure(encoding='utf-8', errors='replace')
import conveyor as C
import judge2
import rawread

meta_path = os.path.join('meta', 'FFXiMain.%s.meta.json' %
                         json.load(open(os.path.join('generated', 'build.json')))['build'])
meta = json.load(open(meta_path, encoding='utf-8'))
funcs = {int(f['entry']): f for f in meta['functions']}
size = {f['entry']: f['size'] for f in C.load_functions()}
proof = C.load_proof()

print('meta:', meta_path, 'sha256:', str(meta.get('sha256'))[:24], 'text:', meta.get('text'))

for e in sys.argv[1:]:
    va = int(e, 16)
    f = funcs.get(va)
    print('\n=== entry 0x%08x' % va)
    print('  meta ranges:', [[hex(a), hex(b), b - a] for a, b in (f['ranges'] if f else [])] or 'NOT IN META')
    print('  ledger size:', size.get(e), '  record:', {k: (proof.get(e) or {}).get(k)
                                                       for k in ('tier', 'verdict', 'why', 'blocks', 'clean')})
    # who owns the byte right after each range end (the fall-through the original cannot take)
    for a, b in (f['ranges'] if f else []):
        for other, of in funcs.items():
            for oa, ob in of['ranges']:
                if oa <= b < ob and other != va:
                    print('  range 0x%08x..0x%08x ends INSIDE entry 0x%08x range 0x%08x..0x%08x (%d B orphan)'
                          % (a, b, other, oa, ob, ob - b))
