# Why not gold

<!-- written by tools/cow/why_table.py (cycle step 8) - do not edit -->

Judge `227c90b303ea`. Every function on the scoreboard that is not proven, by reason; 1087 functions, 6.67% of the code bytes. One row per function: [WHY.csv](WHY.csv).

| state | reason | functions | % of code bytes |
| --- | --- | ---: | ---: |
| stale | not judged by this judge yet | 920 | 4.83% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout): booked, and it will be asked again only when the lifter writes a different text | 6 | 0.28% |
| silver | states reach 70-99% of its blocks; rise's own lift: silver | 8 | 0.27% |
| parked (no unit) | lifts; judge: memory | 11 | 0.18% |
| parked (no unit) | lifts; judge: compile_blocked | 22 | 0.13% |
| parked (no unit) | lifts; judge: no clean state | 29 | 0.09% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout, wall timeout): booked, and it will be asked again only when the lifter writes a different text | 1 | 0.09% |
| weak | states reach under 30% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 1 | 0.08% |
| silver | states reach 70-99% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 2 | 0.07% |
| parked (no unit) | lifts; judge: hang | 2 | 0.07% |
| no unit yet | lifts; judge: call args | 3 | 0.07% |
| timeout | timeout: wall timeout | 6 | 0.05% |
| parked (no unit) | lifts; the lift has no verdict yet and waits in the unanswered queue | 4 | 0.05% |
| parked (no unit) | lifts; judge: callee-saved register | 3 | 0.04% |
| weak | states reach under 30% of its blocks; rise's own lift: compile_blocked | 2 | 0.04% |
| silver | states reach 70-99% of its blocks; rise's own lift: callee-saved register | 1 | 0.03% |
| weak | states reach under 30% of its blocks; rise's own lift: weak | 1 | 0.03% |
| parked (no unit) | lifts; judge: edx | 1 | 0.03% |
| timeout | timeout: timeout | 3 | 0.03% |
| weak | states reach under 30% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 2 | 0.03% |
| parked (no unit) | lifts; judge: fault | 2 | 0.03% |
| weak | states reach 30-70% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 1 | 0.02% |
| no unit yet | lifts; judge: compile_blocked | 6 | 0.02% |
| parked (no unit) | lifts; judge: esp | 1 | 0.02% |
| silver | states reach 70-99% of its blocks; rise's own lift: weak | 3 | 0.02% |
| weak | states reach 30-70% of its blocks; rise's own lift: weak | 3 | 0.01% |
| fail | fail: no clean state | 20 | 0.01% |
| fail | fail: call args | 1 | 0.01% |
| silver | states reach all of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 1 | 0.01% |
| fail | fail: memory | 1 | 0.01% |
| parked (no unit) | lifts; judge: compile_error | 1 | 0.01% |
| hand unit in progress | a hand unit, not finished | 6 | 0.01% |
| silver | states reach 70-99% of its blocks; rise's own lift: compile_blocked | 1 | 0.00% |
| fail | fail: fault | 1 | 0.00% |
| fail | fail: eax | 6 | 0.00% |
| silver | states reach all of its blocks; rise's own lift: silver | 1 | 0.00% |
| fail | fail: callee-saved register | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 1 | 0.00% |
| fail | fail: edx | 2 | 0.00% |

## The sites weak and silver units miss, by why

Every instruction site a weak or silver unit never reached in a clean state, grouped by why no state reaches it (seek's own words, from tools/cow/aim.py). One row per unit and reason, with the addresses: [SITES.csv](SITES.csv).

| why | sites | units |
| --- | ---: | ---: |
| aimed states ranked no higher: the try ranks no higher: weak, 240/945 reached | 705 | 1 |
| seek made a state for it; the judge's run went elsewhere | 386 | 5 |
| seek gave no states: seek gave no states | 247 | 6 |
| aimed states ranked no higher: the original faults in every new state : nothing new was judged | 234 | 1 |
| aimed states FAILed at state 915: fault (1 state(s) shed first) | 159 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 480/617 reached | 137 | 1 |
| aimed states FAILed at state 5: fault (8 state(s) shed first) | 109 | 1 |
| aimed states ranked no higher: the try ranks no higher: weak, 129/224 reached | 95 | 1 |
| aimed states FAILed at state 146: fault | 35 | 1 |
| aimed states FAILed at state 239: fault | 18 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 199/265 reached | 16 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 166/181 reached | 15 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 122/126 reached | 4 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 31/35 reached | 4 | 1 |
| aimed states ranked no higher: the try ranks no higher: weak, 8/12 reached | 4 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 44/47 reached | 3 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 76/79 reached | 3 | 1 |
| every site reached; too few clean states (the grind's) | 0 | 2 |
