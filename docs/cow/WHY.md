# Why not gold

<!-- written by tools/cow/why_table.py (cycle step 8) - do not edit -->

Judge `c7dd3964c3ff`. Every function on the scoreboard that is not proven, by reason; 1571 functions, 10.34% of the code bytes. One row per function: [WHY.csv](WHY.csv).

| state | reason | functions | % of code bytes |
| --- | --- | ---: | ---: |
| stale | not judged by this judge yet | 1340 | 7.25% |
| parked (no unit) | lifts; judge: compile_blocked | 36 | 0.58% |
| no unit yet | lifts; judge: compile_blocked | 12 | 0.51% |
| silver | states reach 70-99% of its blocks; rise's own lift: silver | 11 | 0.37% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout): booked, and it will be asked again only when the lifter writes a different text | 8 | 0.24% |
| silver | states reach 70-99% of its blocks; rise's own lift: weak | 5 | 0.22% |
| timeout | timeout: timeout | 7 | 0.20% |
| parked (no unit) | lifts; judge: no clean state | 51 | 0.17% |
| parked (no unit) | lifts; judge: memory | 12 | 0.15% |
| weak | states reach under 30% of its blocks; rise's own lift: weak | 4 | 0.14% |
| silver | states reach 70-99% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 2 | 0.10% |
| timeout | timeout: wall timeout | 7 | 0.07% |
| fail | fail: memory | 3 | 0.04% |
| silver | states reach 70-99% of its blocks; rise's own lift: compile_blocked | 3 | 0.03% |
| weak | states reach under 30% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 2 | 0.03% |
| fail | fail: no clean state | 25 | 0.03% |
| parked (no unit) | lifts; judge: fault | 2 | 0.03% |
| silver | states reach 70-99% of its blocks; rise's own lift: no clean state | 1 | 0.02% |
| parked (no unit) | lifts; judge: hang | 2 | 0.02% |
| parked (no unit) | lifts; the lift has no verdict yet and waits in the unanswered queue | 3 | 0.02% |
| parked (no unit) | lifts; judge: esp | 1 | 0.02% |
| parked (no unit) | lifts; judge: call args | 1 | 0.02% |
| parked (no unit) | lifts; judge: callee-saved register | 1 | 0.01% |
| fail | fail: call args | 1 | 0.01% |
| silver | states reach all of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 1 | 0.01% |
| fail | fail: callee-saved register | 2 | 0.01% |
| weak | states reach 30-70% of its blocks; rise's own lift: weak | 1 | 0.01% |
| parked (no unit) | lifts; judge: compile_error | 1 | 0.01% |
| silver | states reach all of its blocks; rise's own lift: compile_blocked | 2 | 0.01% |
| hand unit in progress | a hand unit, not finished | 6 | 0.01% |
| fail | fail: fault | 2 | 0.01% |
| weak | states reach 30-70% of its blocks; rise's own lift: compile_blocked | 2 | 0.01% |
| weak | too few clean states (the original faults in most); rise's own lift: weak | 1 | 0.01% |
| fail | fail: eax | 6 | 0.00% |
| parked (no unit) | lifts; judge: out-of-region write | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushal | 1 | 0.00% |
| parked (no unit) | lifts; judge: st0 | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 1 | 0.00% |
| fail | fail: edx | 2 | 0.00% |
| parked (no unit) | lifts; judge: eax | 1 | 0.00% |

## The sites weak and silver units miss, by why

Every instruction site a weak or silver unit never reached in a clean state, grouped by why no state reaches it (seek's own words, from tools/cow/aim.py). One row per unit and reason, with the addresses: [SITES.csv](SITES.csv).

| why | sites | units |
| --- | ---: | ---: |
| not aimed: stopped moving: 1 round(s) of 1 allowed, with these states and these tools | 1593 | 6 |
| aimed states FAILed at state 2380: fault (1 state(s) shed first) | 159 | 1 |
| aimed states FAILed at state 197: fault | 60 | 1 |
| seek made a state for it; the judge's run went elsewhere | 57 | 3 |
| seek gave no states: seek gave no states | 56 | 8 |
| aimed states ranked no higher: the try ranks no higher: silver, 879/916 reached | 37 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 88/124 reached | 36 | 1 |
| aimed states FAILed at state 146: fault | 35 | 1 |
| aimed states ranked no higher: the try ranks no higher: weak, 8/36 reached | 28 | 1 |
| aimed states FAILed at state 239: fault | 18 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 199/265 reached | 16 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 142/181 reached | 15 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 41/55 reached | 14 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 122/126 reached | 4 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 31/35 reached | 4 | 1 |
| aimed states ranked no higher: the try ranks no higher: weak, 8/12 reached | 4 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 44/47 reached | 3 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 76/79 reached | 3 | 1 |
| aimed states ranked no higher: the try ranks no higher: weak, 43/45 reached | 2 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 273/275 reached | 2 | 1 |
| every site reached; too few clean states (the grind's) | 0 | 3 |
