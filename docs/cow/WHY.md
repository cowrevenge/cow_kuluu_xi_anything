# Why not gold

<!-- written by tools/cow/why_table.py (cycle step 8) - do not edit -->

Judge `c7dd3964c3ff`. Every function on the scoreboard that is not proven, by reason; 19942 functions, 98.48% of the code bytes. One row per function: [WHY.csv](WHY.csv).

| state | reason | functions | % of code bytes |
| --- | --- | ---: | ---: |
| stale | not judged by this judge yet | 19790 | 96.92% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout): booked, and it will be asked again only when the lifter writes a different text | 12 | 0.33% |
| parked (no unit) | lifts; judge: memory | 17 | 0.25% |
| parked (no unit) | lifts; judge: no clean state | 40 | 0.13% |
| parked (no unit) | lifts; judge: hang | 4 | 0.10% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout, wall timeout): booked, and it will be asked again only when the lifter writes a different text | 1 | 0.09% |
| parked (no unit) | rise: esp differs at X from X | 1 | 0.08% |
| parked (no unit) | rise: stack probe of a variable size | 5 | 0.08% |
| parked (no unit) | rise: esp set to a non-frame value | 21 | 0.07% |
| parked (no unit) | rise: tail jump with esp off the return address at X | 12 | 0.06% |
| parked (no unit) | lifts; judge: callee-saved register | 3 | 0.05% |
| parked (no unit) | lifts; judge: compile_blocked | 4 | 0.04% |
| weak | states reach under 30% of its blocks; rise refuses: ret with esp off the return address at X | 1 | 0.04% |
| parked (no unit) | lifts; judge: edx | 2 | 0.04% |
| parked (no unit) | rise: switch target outside | 1 | 0.03% |
| parked (no unit) | lifts; judge: st0 | 2 | 0.03% |
| parked (no unit) | lifts; judge: fault | 2 | 0.03% |
| parked (no unit) | rise: ret with esp off the return address at X | 4 | 0.02% |
| parked (no unit) | lifts; judge: compile:X | 1 | 0.02% |
| parked (no unit) | rise: x87 stack differs at X | 3 | 0.02% |
| weak | states reach 30-70% of its blocks; rise refuses: ret with esp off the return address at X | 1 | 0.02% |
| parked (no unit) | rise: fnstsw without a compare in the block | 3 | 0.02% |
| silver | states reach 70-99% of its blocks; rise refuses: tail jump with esp off the return address at X | 1 | 0.01% |
| parked (no unit) | lifts; judge: compile_error | 1 | 0.01% |
| hand unit in progress | a hand unit, not finished | 6 | 0.01% |
| silver | states reach 70-99% of its blocks; rise refuses: ret with esp off the return address at X | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise's own lift: st0 | 1 | 0.00% |
| parked (no unit) | lifts; judge: not judged | 1 | 0.00% |
| parked (no unit) | lifts; judge: eax | 1 | 0.00% |

## The sites weak and silver units miss, by why

Every instruction site a weak or silver unit never reached in a clean state, grouped by why no state reaches it (seek's own words, from tools/cow/aim.py). One row per unit and reason, with the addresses: [SITES.csv](SITES.csv).

| why | sites | units |
| --- | ---: | ---: |
| the aim has not reported on it yet | 486 | 5 |
