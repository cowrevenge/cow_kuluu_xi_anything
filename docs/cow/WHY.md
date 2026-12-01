# Why not gold

<!-- written by tools/cow/why_table.py (cycle step 8) - do not edit -->

Judge `227c90b303ea`. Every function on the scoreboard that is not proven, by reason; 20054 functions, 99.71% of the code bytes. One row per function: [WHY.csv](WHY.csv).

| state | reason | functions | % of code bytes |
| --- | --- | ---: | ---: |
| stale | not judged by this judge yet | 19948 | 98.15% |
| no unit yet | lifts; judge: compile_blocked | 12 | 0.51% |
| parked (no unit) | lifts; judge: compile_blocked | 23 | 0.50% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout): booked, and it will be asked again only when the lifter writes a different text | 4 | 0.20% |
| parked (no unit) | lifts; judge: memory | 11 | 0.14% |
| parked (no unit) | lifts; judge: no clean state | 38 | 0.10% |
| parked (no unit) | lifts; judge: fault | 2 | 0.03% |
| parked (no unit) | lifts; the lift has no verdict yet and waits in the unanswered queue | 3 | 0.02% |
| parked (no unit) | lifts; judge: esp | 1 | 0.02% |
| parked (no unit) | lifts; judge: hang | 1 | 0.01% |
| parked (no unit) | lifts; judge: callee-saved register | 1 | 0.01% |
| silver | states reach 70-99% of its blocks; rise's own lift: compile_blocked | 1 | 0.01% |
| parked (no unit) | lifts; judge: compile_error | 1 | 0.01% |
| hand unit in progress | a hand unit, not finished | 6 | 0.01% |
| parked (no unit) | lifts; judge: st0 | 1 | 0.00% |
| parked (no unit) | lifts; judge: eax | 1 | 0.00% |

## The sites weak and silver units miss, by why

Every instruction site a weak or silver unit never reached in a clean state, grouped by why no state reaches it (seek's own words, from tools/cow/aim.py). One row per unit and reason, with the addresses: [SITES.csv](SITES.csv).

| why | sites | units |
| --- | ---: | ---: |
| the aim has not reported on it yet | 3 | 1 |
