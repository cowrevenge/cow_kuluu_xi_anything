# Why not gold

<!-- written by tools/cow/why_table.py (cycle step 8) - do not edit -->

Judge `227c90b303ea`. Every function on the scoreboard that is not proven, by reason; 169 functions, 2.18% of the code bytes. One row per function: [WHY.csv](WHY.csv).

| state | reason | functions | % of code bytes |
| --- | --- | ---: | ---: |
| silver | states reach 70-99% of its blocks; rise's own lift: silver | 10 | 0.39% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout): booked, and it will be asked again only when the lifter writes a different text | 7 | 0.33% |
| silver | states reach 70-99% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 8 | 0.27% |
| parked (no unit) | lifts; judge: memory | 9 | 0.16% |
| parked (no unit) | lifts; judge: compile_blocked | 21 | 0.12% |
| weak | states reach under 30% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 2 | 0.09% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout, wall timeout): booked, and it will be asked again only when the lifter writes a different text | 1 | 0.09% |
| parked (no unit) | lifts; judge: no clean state | 28 | 0.08% |
| fail | fail: crash | 3 | 0.08% |
| parked (no unit) | lifts; judge: hang | 2 | 0.07% |
| silver | states reach 70-99% of its blocks; rise's own lift: call args | 1 | 0.04% |
| parked (no unit) | lifts; judge: callee-saved register | 3 | 0.04% |
| weak | states reach under 30% of its blocks; rise's own lift: compile_blocked | 2 | 0.04% |
| fail | fail: memory | 3 | 0.04% |
| weak | states reach under 30% of its blocks; rise's own lift: weak | 1 | 0.03% |
| parked (no unit) | lifts; judge: edx | 1 | 0.03% |
| weak | states reach under 30% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 2 | 0.03% |
| parked (no unit) | lifts; judge: fault | 2 | 0.03% |
| fail | fail: no clean state | 23 | 0.02% |
| timeout | timeout: timeout | 2 | 0.02% |
| no unit yet | lifts; judge: call args | 2 | 0.02% |
| weak | states reach 30-70% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 1 | 0.02% |
| parked (no unit) | lifts; judge: esp | 1 | 0.02% |
| timeout | timeout: wall timeout | 2 | 0.02% |
| silver | states reach 70-99% of its blocks; rise's own lift: weak | 2 | 0.02% |
| weak | states reach 30-70% of its blocks; rise's own lift: weak | 3 | 0.01% |
| silver | states reach 70-99% of its blocks; rise's own lift: callee-saved register | 1 | 0.01% |
| fail | fail: call args | 1 | 0.01% |
| silver | states reach all of its blocks; rise's own lift: call args | 1 | 0.01% |
| parked (no unit) | lifts; judge: compile_error | 1 | 0.01% |
| hand unit in progress | a hand unit, not finished | 6 | 0.01% |
| no unit yet | lifts; judge: compile_blocked | 1 | 0.01% |
| silver | states reach 70-99% of its blocks; rise's own lift: compile_blocked | 1 | 0.00% |
| fail | fail: eax | 6 | 0.00% |
| parked (no unit) | lifts; the judge used up its budget on the lift (fail, no clean state): booked, and it will be asked again only when the lifter writes a different text | 2 | 0.00% |
| silver | states reach all of its blocks; rise's own lift: silver | 1 | 0.00% |
| fail | fail: callee-saved register | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushal | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 1 | 0.00% |
| fail | fail: edx | 2 | 0.00% |
| parked (no unit) | lifts; the lift has no verdict yet and waits in the unanswered queue | 1 | 0.00% |

## The sites weak and silver units miss, by why

Every instruction site a weak or silver unit never reached in a clean state, grouped by why no state reaches it (seek's own words, from tools/cow/aim.py). One row per unit and reason, with the addresses: [SITES.csv](SITES.csv).

| why | sites | units |
| --- | ---: | ---: |
| not aimed: stopped moving: 1 round(s) of 1 allowed, with these states and these tools | 1956 | 9 |
| not aimed: stopped moving: 3 round(s) of 3 allowed, with these states and these tools | 97 | 13 |
| new states never ran: row budget | 76 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 88/124 reached | 36 | 1 |
| aimed states FAILed at state 146: fault | 35 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 882/916 reached | 34 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 158/188 reached | 29 | 1 |
| aimed states ranked no higher: the try ranks no higher: weak, 8/36 reached | 28 | 1 |
| seek gave no states: seek gave no states | 19 | 2 |
| aimed states FAILed at state 239: fault | 18 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 102/106 reached | 4 | 1 |
| seek made a state for it; the judge's run went elsewhere | 4 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 273/275 reached | 2 | 1 |
| every site reached; too few clean states (the grind's) | 0 | 2 |
| no site list from this judge yet | 0 | 1 |
| no site list yet (judged before the aim) | 0 | 1 |
