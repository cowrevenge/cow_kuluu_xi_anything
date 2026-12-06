# Scoreboard

<!-- written by tools/cow/conveyor.py status - do not edit -->

Judge `bc154ee97832`. Universe: 21038 functions, 3140766 bytes of original code (non-thunk, at most 32768 bytes each).

| line | functions | % | code bytes | % |
| --- | ---: | ---: | ---: | ---: |
| **PROVEN C** (gold under judge v2) | 20946 | 99.56% | 3120213 | **99.35%** |
| of which CLEAN C (model-written, no machine residue) | 12978 | 61.69% | 2854427 | 90.88% |
| hand units and table rows not gold under this judge | 27 | 0.13% | 2954 | 0.09% |

Everything else, by what the judge last said:

| state | functions | code bytes | meaning |
| --- | ---: | ---: | --- |
| silver | 3 | 269 | passes; not enough clean states or coverage to call it proven |
| weak | 3 | 2037 | passes where it ran; it barely ran |
| fail | 15 | 530 | a real mismatch |
| hang | 2 | 854 | does not return |
| stale | 2 | 847 | has a unit, not yet judged by THIS judge (run the baseline) |
| parked (no unit) | 40 | 13062 | three attempts failed; waiting for a better prompt or judge |

## Day by day

| date | proven functions | proven bytes | % of bytes | change | judge |
| --- | ---: | ---: | ---: | ---: | --- |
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
| 2026-12-03 | 20860 | 3088079 | 98.322% | +98.322 | bc154ee97832 |
| 2026-12-04 | 20878 | 3094435 | 98.525% | +0.203 | bc154ee97832 |
| 2026-12-06 | 20946 | 3120213 | 99.346% | +0.821 | bc154ee97832 |

## Is the judge still a judge

Checked 2026-12-04 00:50:06 (a sample of gold re-proven; gold units broken on purpose - docs/cow/SYSTEM2.md, 8.4):

- RECHECK OK: 0 of 200 re-proven gold unit(s) changed verdict (0.0%)
- AUDIT OK: must-kill 30 of 30 died at once; logic 22 killed; 2 missed at the standard depth; 4 unresolved; logic kill rate 91.7% of 24 resolved; 30 unit(s) sampled
