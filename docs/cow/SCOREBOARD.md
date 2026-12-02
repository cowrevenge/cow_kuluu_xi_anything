# Scoreboard

<!-- written by tools/cow/conveyor.py status - do not edit -->

Judge `227c90b303ea`. Universe: 21038 functions, 3140766 bytes of original code (non-thunk, at most 32768 bytes each).

| line | functions | % | code bytes | % |
| --- | ---: | ---: | ---: | ---: |
| **PROVEN C** (gold under judge v2) | 20606 | 97.95% | 3025797 | **96.34%** |
| of which CLEAN C (model-written, no machine residue) | 12709 | 60.41% | 2763359 | 87.98% |
| hand units and table rows not gold under this judge | 21 | 0.10% | 1466 | 0.05% |

Everything else, by what the judge last said:

| state | functions | code bytes | meaning |
| --- | ---: | ---: | --- |
| silver | 23 | 17586 | passes; not enough clean states or coverage to call it proven |
| weak | 12 | 6876 | passes where it ran; it barely ran |
| fail | 34 | 1997 | a real mismatch |
| timeout | 4 | 1293 | ran out of its time budget |
| stale | 255 | 52655 | has a unit, not yet judged by THIS judge (run the baseline) |
| parked (no unit) | 79 | 30838 | three attempts failed; waiting for a better prompt or judge |
| no unit yet | 4 | 2258 | nothing written yet |

## Day by day

| date | proven functions | proven bytes | % of bytes | change | judge |
| --- | ---: | ---: | ---: | ---: | --- |
| 2026-11-13 | 5057 | 124456 | 3.963% | +3.963 | 7f9969cd916e |
| 2026-11-14 | 6467 | 177701 | 5.658% | +5.658 | dbb9909beca8 |
| 2026-11-15 | 5263 | 145278 | 4.626% | +4.626 | 4a432abd0d9d |
| 2026-11-16 | 11613 | 700959 | 22.318% | +22.318 | 1e76be48d1da |
| 2026-11-17 | 14122 | 1065478 | 33.924% | +33.924 | 6318f4f96b8d |
| 2026-11-18 | 15701 | 1394961 | 44.415% | +44.415 | e39543763510 |
| 2026-11-19 | 18273 | 2263033 | 72.054% | +72.054 | 5b10bdaae575 |
| 2026-11-20 | 18962 | 2510862 | 79.944% | +79.944 | 15c934038e44 |
| 2026-11-21 | 18957 | 2508665 | 79.874% | -0.070 | 15c934038e44 |
| 2026-11-22 | 19086 | 2598523 | 82.735% | +2.861 | 15c934038e44 |
| 2026-11-23 | 19080 | 2593161 | 82.565% | -0.170 | 15c934038e44 |
| 2026-11-24 | 19184 | 2670814 | 85.037% | +2.472 | 15c934038e44 |
| 2026-11-25 | 19465 | 2890099 | 92.019% | +92.019 | 401ff8958bf8 |
| 2026-11-26 | 19508 | 2906790 | 92.550% | +0.531 | 401ff8958bf8 |
| 2026-11-27 | 19627 | 2973855 | 94.686% | +2.136 | 401ff8958bf8 |
| 2026-11-28 | 19660 | 2985407 | 95.053% | +0.367 | 401ff8958bf8 |
| 2026-11-29 | 19667 | 2992092 | 95.266% | +0.213 | 401ff8958bf8 |
| 2026-11-30 | 19667 | 2992092 | 95.266% | +0.000 | 401ff8958bf8 |
| 2026-12-01 | 19489 | 2829493 | 90.089% | +90.089 | c7dd3964c3ff |
| 2026-12-02 | 20585 | 3019216 | 96.130% | +96.130 | 227c90b303ea |
| 2026-12-03 | 20606 | 3025797 | 96.339% | +0.209 | 227c90b303ea |

## Is the judge still a judge

Checked 2026-11-30 02:06:21 (a sample of gold re-proven; gold units broken on purpose - docs/cow/SYSTEM2.md, 8.4):

- RECHECK OK: 0 of 200 re-proven gold unit(s) changed verdict (0.0%)
- AUDIT OK: must-kill 30 of 30 died at once; logic 26 killed; 0 missed at the standard depth; 3 unresolved; logic kill rate 100.0% of 26 resolved; 30 unit(s) sampled
