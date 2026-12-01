# Why not gold

<!-- written by tools/cow/why_table.py (cycle step 8) - do not edit -->

Judge `c7dd3964c3ff`. Every function on the scoreboard that is not proven, by reason; 1526 functions, 9.88% of the code bytes. One row per function: [WHY.csv](WHY.csv).

| state | reason | functions | % of code bytes |
| --- | --- | ---: | ---: |
| stale | not judged by this judge yet | 1333 | 7.18% |
| parked (no unit) | lifts; judge: compile_blocked | 27 | 0.52% |
| no unit yet | lifts; judge: compile_blocked | 12 | 0.51% |
| silver | states reach 70-99% of its blocks; rise's own lift: silver | 10 | 0.37% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout): booked, and it will be asked again only when the lifter writes a different text | 4 | 0.20% |
| timeout | timeout: timeout | 4 | 0.15% |
| parked (no unit) | lifts; judge: memory | 11 | 0.14% |
| weak | states reach under 30% of its blocks; rise's own lift: weak | 4 | 0.14% |
| parked (no unit) | lifts; judge: no clean state | 40 | 0.12% |
| silver | states reach 70-99% of its blocks; rise's own lift: weak | 4 | 0.10% |
| silver | states reach 70-99% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 1 | 0.07% |
| timeout | timeout: wall timeout | 7 | 0.07% |
| silver | states reach 70-99% of its blocks; rise's own lift: compile_blocked | 3 | 0.03% |
| silver | states reach 70-99% of its blocks; rise's own lift: no clean state | 2 | 0.03% |
| fail | fail: memory | 2 | 0.03% |
| weak | states reach under 30% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 2 | 0.03% |
| parked (no unit) | lifts; judge: fault | 2 | 0.03% |
| fail | fail: no clean state | 23 | 0.02% |
| parked (no unit) | lifts; the lift has no verdict yet and waits in the unanswered queue | 3 | 0.02% |
| parked (no unit) | lifts; judge: esp | 1 | 0.02% |
| parked (no unit) | lifts; judge: call args | 1 | 0.02% |
| parked (no unit) | lifts; judge: hang | 1 | 0.01% |
| parked (no unit) | lifts; judge: callee-saved register | 1 | 0.01% |
| fail | fail: call args | 1 | 0.01% |
| silver | states reach all of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 1 | 0.01% |
| weak | states reach 30-70% of its blocks; rise's own lift: weak | 1 | 0.01% |
| parked (no unit) | lifts; judge: compile_error | 1 | 0.01% |
| silver | states reach all of its blocks; rise's own lift: compile_blocked | 2 | 0.01% |
| hand unit in progress | a hand unit, not finished | 6 | 0.01% |
| weak | states reach 30-70% of its blocks; rise's own lift: compile_blocked | 2 | 0.01% |
| fail | fail: fault | 1 | 0.00% |
| fail | fail: eax | 6 | 0.00% |
| fail | fail: callee-saved register | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushal | 1 | 0.00% |
| parked (no unit) | lifts; judge: st0 | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 1 | 0.00% |
| fail | fail: edx | 2 | 0.00% |
| parked (no unit) | lifts; judge: eax | 1 | 0.00% |

## The sites weak and silver units miss, by why

Every instruction site a weak or silver unit never reached in a clean state, grouped by why no state reaches it (seek's own words, from tools/cow/aim.py). One row per unit and reason, with the addresses: [SITES.csv](SITES.csv).

| why | sites | units |
| --- | ---: | ---: |
| not aimed: stopped moving: 1 round(s) of 1 allowed, with these states and these tools | 1755 | 8 |
| not aimed: stopped moving: 3 round(s) of 3 allowed, with these states and these tools | 300 | 20 |
| seek made a state for it; the judge's run went elsewhere | 113 | 3 |
| every site reached; too few clean states (the grind's) | 0 | 3 |
