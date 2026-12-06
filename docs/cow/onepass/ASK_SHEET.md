# What is left between 99.274% and 100% - a decision sheet

`gold 19998 functions / 3,117,969 B / 99.274% of 3,140,766 B` (judge `bc154ee97832`, counted by
`build/proven_c.py`, re-verified in both directions this session: `build/gold_sample_audit.py` re-grades booked
gold and it reproduces; `build/recency_sweep.py` re-graded 24 non-gold records and none of them was a stale win;
`build/gold_stress.py` re-runs booked gold over the full corpus - 19 rows / 175,813 B, 19/19 hold).

**The gap is 22,797 B and none of it is un-investigated.** Every row below has been lifted, seeded, graded or
read, and has a named reason. What separates the remaining bytes from gold is a small number of decisions, not
effort. Each one lists the exact change, what it books, the evidence, and the risk.

## 1. Decisions only you can make

| # | the change | books | evidence | risk |
|---|---|---|---|---|
| **A** | **Start the cycle / relift.** The panel has read `NOTHING RUNNING \| LINE STOPPED: nothing left to pick` since 2026-12-04. The lifter stamp is due - four fixes have landed since (tail-call, FACT_DROP, `pushfd`/`popfd`, `cow_entry_fix` writing the unit's local), and `build/unit_refuse.py` says **24 rows / 3,223 B still carry a unit that current rise does not make** (e.g. 10306a9d tracked unit 368 lines vs 3,542 today; 100575a0 vs 92,244 B of fresh C). **AND - bigger than that 3,223 B: `build/parked_reasons.py` finds 11 rows / 10,448 B of parks that the p4 -> p5 prompt bump already re-opened** (`conveyor.park_holds()` does not hold them), i.e. 57% of the entire remaining gap is sitting in the park file waiting for a process that is not running. `nothing left to pick` is true only of the non-parked queue. Most of the 11 are the harness-blocked `hang`/`timeout` family, but 102cc6d0 (604 B, parked on a `badreply` the file itself calls not-ours-to-make) and 1031de3a (305 B) are genuinely the model's to win. | unknown until run; the relift station is non-gold-only and monotone, so gold cannot regress | worklog 119, 120, 126, 136 | low - supervised, monotone, and it is the pipeline's own station |
| **B** | **cowdiff.c: print side B's sites on the timeout path.** `cow_b_trace[]` is printed at `cowdiff.c:3917`; the side-B budget branch `break`s at **:3795**, before it. Side A's own site print is gated on `pin && COWDIFF_PINS`, so a *fuzz* state emits nothing at all. One `printf` of values the harness already computes. | **~4.1 KB**: 100575a0 1,423 B (`clean=183` demonstrated, and **the seed size is not the way round it** - 250/400/600 pinned block-start states all reach clean=183 and all die on the *same* offending corpus state, so nothing but seeing that state helps), 102480e0 2,110 B (proved a side-B lift bug: `recomp/x86c.py:822` emits the same `while (ecx)` loop, so the models are symmetric and our side computed different pointers), 1019fb10 565 B | worklog 123, 134, 136, 140 | low - a trace on a path that currently produces no output; no verdict semantics change |
| **C** | **cowdiff.c: persist `samecrash` / `crash==total_states` / `btrace` on the FAIL path.** They are computed and printed on the PASS line (`samecrash=257` for 100575a0) but not stored, so a failing row cannot show the agreement it reached. | **~1.5 KB** of never-returns rows currently stuck at `fail no clean state` | worklog 105, 107 | low |
| **C2** | **cowdiff.c: the missing symmetry rule.** `:3798` already has `if (a_capped && ob.faulted) ob.faulted = oa.faulted;` - "both cut short by the same cap: the same outcome". The **mirror** case is absent, and it is what books a row `timeout` for a speed problem it does not have: measured on state 767 of 100575a0, `A fault=c0000005` (the original took an access violation with **zero calls**) while `B fault=e000000e` (our side was still running when the state cap fired). A side-A fault already "proves nothing" by this file's own rules, so a state where A crashed and B was cut short proves nothing either - it should end the **state** and keep grading, not end the row. The instrument that saw it is `build/patch_cowdiff_btrace.py` (env-gated, applied, measured, reverted, judge re-verified). Read the evidence with the field rules from **worklog 145**: `bad=` is recorded only while side A runs (`g_rec_reads` is cleared before side B at `:3668`), so it is the original's own crash - and a faulted side's `esp/eax` are stale (the generated code keeps registers in C locals until `REGS_STORE`), so they must not be read as the faulting instruction's. | **100575a0 1,423 B**, which already produces **clean=183**, plus the rest of the `timeout` family | **worklog 143, 144, 145** | medium - it decides when a state may be discarded; the trace from **B** should land with it |
| **D** | **kobj.c: a handle the harness never handed out is already signalled.** `k_wait` (`runtime/portable/kobj.c:341-346`) answers an unknown handle with `K_WAIT_FAILED`, never 0, and the game waits in `while (WaitForSingleObject(h, INFINITE) != 0)` - so the ORIGINAL spins and the row is ungradeable. Candidate written and measured: `timeout` -> `no clean state`, `afault 97 -> 2000` (every state finally runs). | **~3.9 KB**: 101c4d80 2,689 B + 100d8520 1,256 B (+102cc6d0/102cea40 to be re-read afterwards) | worklog 102, 121; `build/patch_kobj_unknown_handle.py` | medium - changes a shim's answer to a fuzzed value; needs the full gate |
| **E** | **Route the guest's own divide/bad-jump faults as per-state faults.** `RT_DIVIDE`/`RT_BADJUMP` (`runtime/guest.h:184-185`) call `rt_fatal`, which **ends the row**, while `run_side`'s `__except` filter (`cowdiff.c:3030-3036`) already accepts `INT_DIVIDE_BY_ZERO` and `NO_TRANSLATION` as per-state faults. Two routes for one event and the wrong one wins. | **~2.3 KB**: 10247960 1,920 B + 102a2740 414 B | worklog 103; `build/patch_guest_faults.py` | medium - and note it **cannot be A/B tested against a warm cache**: the macros are baked into the 21,514 `build/all64/funcs_*.obj`, so it needs the same cold rebuild as any hashed change |
| **F** | **The EFLAGS ID bit.** The recompiler's `pushfd`/`popfd` (`recomp/x86c.py:461-466`) restore only `cf pf af zf sf df of` - bit 21 is discarded - so the textbook CPUID probe always concludes "no CPUID" on both sides. 1000d400 is **one site** from gold on it. | **504 B** | worklog 114, 115 | medium - it changes what guest code can observe |
| **G** | **Make the state budget reachable, not bigger.** The per-state budget already exists and does the right thing (`cowdiff.c:899-913`: *"Running out of time is not a disagreement"*; `state_abort()` raises `COW_EX_STATE_BUDGET`, "so the state ends where it is and the row goes on"). It is unreachable for the rows that need it: `cow_check_budget()` is called only from `cow_mem_check()` (`guest.h:73`, every 65536 **memory** touches), and the other checkpoint - the loop back edge - is dead because **`runtime/guest.h:181` reads `#define RT_SAFEPOINT do { if (rt_lock_contended) rt_safepoint(); } while (0)`**, and inside a row `rt_lock_contended` is always 0. So a register-only loop reaches no checkpoint at all. The fix: let `RT_SAFEPOINT` reach the checkpoint during a row, and **cold-rebuild `build/all64`** (the macro is baked into those 21,514 objects from 2026-12-04 - no chunk rebuild picks it up; the same rebuild ask **E** needs). The other half is already written and known to compile: `build/patch_gthread_state_budget.py` (a `cow_mem_check()` every 65536 back edges, in a file that is *not* hashed; no-op outside a row because `cow_check_budget` is gated on `g_in_side`). | **~1.2 KB directly**: 10306a9d 824 B + 10281850 388 B + 10109180 30 B (all measured side-A spins, verified controls) - and it is the mechanism under the `timeout` rows too (100575a0 1,423 B, 102480e0 2,110 B) | worklog 124, 130, 140, **142** | medium - `guest.h` is hashed and the rebuild is cold; state counts must stay identical for a booking to mean anything |
| **H** | **Hand rows: 975 rows / 6,213 B carry `hand=True`.** `proven_c.py` asks `f['hand']` *before* it looks at the record, so a gold unit on a hand row never reaches the scoreboard. I have not flipped the flag and will not. `build/hand_audit.py` splits the bucket by cause: all 975 have `status=done`, a `file` column, and **every one of those 975 files exists on disk** (`src/geom/`, `src/ui/`, `src/net/`) - 948 of them (3,259 B) also have a model-written gold unit in `src/lifted`, which is the "the model reproduced what a human wrote" case the definition excludes on purpose. That part is authorship policy. | 6,213 B if any are actually proved | worklog 119, **150** | yours alone - it is a claim about authorship |
| **H2** | **Two rows (15 B) are filed `status=failed` on an unreachability claim the tree's own tools contradict.** NOT the 184 B I claimed in section 150 - the other four are genuinely bodies nobody enters (see section 3). `0x10003700` (9 B): note says *"no owner: 0 callers and 0 data references"*, but `owner_index.py` answers **`1 reference(s) - owned: call/jmp from 0x10003643`** while `callers_of.py` prints 0 (a data-driven edge the note's tooling missed); it re-grades `gold blocks=5/5 clean=100`. `0x100c3dd0` (6 B): note says *"no vtable slot"*, but `refs_to.py` finds it **stored at `.rdata @ 0x10330aa0`** among function pointers and `owner_index.py` says owned - its real blocker is `GATE FAIL ... names not in cow/names.csv: cow_addr_unk_10330684`, i.e. it is waiting on a **name**, which is yours to give (it is in `docs/cow/NAMES_TODO.md`). Fix is a `setstatus` correction for the first and a name for the second - not a blanket flip. | **15 B**: `10003700` 9 B (status), `100c3dd0` 6 B (name `0x10330684`) → `gold 19998 / 3,117,969 B / 99.2742%` | **worklog 150, 151** | low - both are reachable and both already grade gold |
| **I** | **Make the compared world reproducible.** `judge2.py`: *"noisy - the harness disagrees with ITSELF on this unit (`--self` fails), so a failure says nothing about the unit."* **0x10321bf1 (306 B) is noisy, `self: "memory"`** - its own re-run does not reproduce, on a word at `0x5c0010` whose region class is **`other`** (not image/arena/stack, `cowdiff.c:2161-2168`): a host allocator bookkeeping word reached through the row's own `malloc`/`memcpy`/`free` callees, all of them gold and all below this unit. Neither a unit nor a seed can fix that; the fix is to normalize/exclude the `other` region from the `md.n_any` comparison, or take the world snapshot after the CRT settles. **Also: make the class visible** - `build/self_disagree.py` finds that **no stored record in the ledger carries a `self` field at all**, while `conveyor.py` parks noisy rows as "not the unit's fault" (:848, :1896) and their records stay whatever they last were (`error/no_row_output` here). | 306 B in this row; the class is unmeasurable until noisy rows are filed somewhere | worklog 139 | medium - it changes what the judge compares |
| **J** | **0x1031de3a's x87 stack DEPTH disagrees on 4 states and I do not know why - and the theory I published for it is now DISPROVED, so do not act on it.** Measured, still true: fresh rise unit, `clean=185`, `COWDIFF TRACESTATE 84 x87 in top=0, A top=7 st0=-2.8823037617122758e+17 / B top=0 st0=-2.8823037617122758e+17` - the two **st0 values are identical**, only `top` differs, so it is not the NaN class. What I claimed in worklog 146 (a booked-gold callee models the x87 stack as C locals and hands back the wrong depth, per `build/x87_balance.py`) is **wrong**: read directly, 0x1031f6a5's unit ends `fpush(g, loc_c_d); return;` exactly as its reference's `1031f75e: fld qword ptr [ebp-8]` requires, 0x1031fc0a calls it once and uses **`cow_take_float` once**, and `layout/cow_call.h:133-134` states the convention (*a function that returns float/double leaves the value on the x87 stack ... receiving one from a callee: cow_take_float right after the call*) - so the whole cited chain does the right thing. The count-based "MISMATCH" that seemed to prove otherwise was the exact instrument I had already condemned in worklog 147 (branch-blind counts; it accuses 637 gold units). A second theory, that rise drops `fldcw` and the unit then rounds with a stale control word, is also **false**: `rise.py:3250-3354` emits `g->fcw = ...` for fldcw and the unit of a reference-with-fldcw mentions fcw. **SOLVED for this row (worklog 160): the lift pairs a `pop` with a `push` where the original does them at two different instructions.** The failing state was not fuzz at all - with the 96-state bare seed, *state 84* is the pinned `entry=0x1031df5e` state, the block right after the call; from there the reference owes exactly one push (`1031df63: fld qword ptr [ebp-0x76]`) while our unit ran its exit `pop`+`fpush` pair and netted zero. Splitting the pair - pop at the `fstp` (1031df3b), push at the `fld` (1031df63), values still carried in the C double - took the row **`fail st0` -> PASS, silver, `blocks=81/95 clean=979`**. The last 14 sites are two separate walls: `1031de83`/`1031de8d` need the FPU status word's low byte, which `guest.h:222 fstsw_top` never sets (it composes only C3/C2/C1/C0 + TOP), so `and ax,0x20 / je` at 1031de81 can never fall through - that is a hashed ask; and the case-3/case-4 `fscale` blocks, which my laid-frame states (build/add_case3_states.py) did not manage to enter, mismatch on st0 as soon as they run because each block leaves its scaled value in the top slot (`1031dec3 fstp st(1)` / `1031dec5 fld st(0)`) and the lift writes no slot - patch #4 (build/patch_unit_1031de3a_fscale_slot.py) models that and needs the frame layout for the classifier at 1031de97 done correctly to be tested. **This is a lift-class bug, not a one-off: any unit that models x87 work in C doubles owes the slot write as well as the net depth.** | **305 B** for this row; `build/fpu_controlfp_family.py` finds the CRT float-control shape in **exactly 2 rows** (1031de3a 305 B, 1031b269 163 B) and **no gold member** to control against. 1031b269 additionally fails the `--states` test (worklog 148), so it is not bookable by more states. **468 B, not a wide x87 hazard** | **worklog 146, 147, 148, 157 (retraction)** | **do not edit gold units for this** - the theory that justified it is dead; investigation cost only |

## 2. Declined on stated risk (say the word and I'll do it)

- **The x87 NaN/depth class, ~1.4 KB** (102cc6d0 604 B, 102cea40 450 B, 1031de3a 305 B, 1031b269 163 B). The
  divergent dwords are **NaN payloads, not numbers**. `layout/x87.h` already carries three mutually opposite
  *measured* rules and says why: with two NaNs the reference returns "whichever operand the compiler happened to
  put in the destination register" - a per-site codegen fact. I built the safe version of the experiment (a
  per-entry opt-in `cow_faddp_src`, the tree's own `rise_x87_mul_m.json` pattern), verified it fired on 19
  sites, and **measured that it fixes neither row**; reverted so the lifter stamp would not move for free
  (worklog 129). A blanket re-route previously cost two proven gold units (`0x1001ebb0`, `0x1001ee60`).
- **0x102e74df, 56 B**: its six sites sit behind `cmp eax, 0x80000001` on the **extended CPUID leaf**, and
  `runtime/runtime.c:237-240` deliberately reports one fixed CPU on every non-x86 host - including the grading
  host and the arm64 target. That determinism is worth more than 56 B; if it is ever booked it should be by an
  explicit stated exemption for sites behind a CPUID feature gate (worklog 115).

## 3. Proved unreachable - do not spend another grade here

| row(s) | B | why no state can reach it |
|---|---|---|
| **100dc0a0, 100dc0e0, 102d9ec4, 100dc050** | **169** | **bodies nobody enters** - `callers_of.py` 0, `refs_to.py` 0 and `owner_index.py` *"0 reference(s) - NO OWNER"* on all four (re-verified this turn). They read and grade gold, and the ledger keeps them `failed` on purpose: *"the loop may not book a body nobody enters"*, the same principle that keeps `dead` rows out of the denominator. Booking them would inflate the proof with code no execution reaches (worklog **151**, which retracts 150) |
| 100e5fc0 | 44 | the block's first instruction is `mov byte ptr [0x2cf48], al`, and `regions_from_committed()` scans only from **0x00100000** (`cowdiff.c:2132`) - nothing below 1 MB is ever committed (worklog 125) |
| 10311570, and the data-as-code family | 14+ | `adc al,[eax] / add [ecx+0x10456a2c],ah / jmp [eax+0x12d0]` - metadata reading data as a function (worklog 126) |
| 10316dae | 12 | the original ends in **`int3`**; a census over all 20,465 rows found **exactly one** such row and 0 gold rows containing one, so there is no class and no ask (worklog 133) |
| 10315da2, 10315136, 1032179f, 10321738 | 38 | `mov esp,[ebp-0x18]` VC **`__except` tails** - `ebp` belongs to another frame; needs `cow_entry_fix` cases, and they are 38 bytes |
| 102d902c, 102d8f9b, the `1026xxxx`/`10265xxx` adjustors | ~90 | `jmp dword ptr [IAT slot]` thunks: `pin_stub_list` empty, `callee_purge(target)` None |
| 102dc580 | 11 | `push 1; push [esp+8]; call 103161a8` - its entire behaviour is the CRT allocator's answer to a fabricated block |
| ~193 B of zero-startable rows | 193 | the original jumps to **address 0** (worklog 122) |

## 4. Also true, so nobody re-does it

- **The no-unit pile is fully worked** - but the sentence needs its number: the scoreboard's `parked (no unit)`
  bucket is **40 rows / 13,062 B**, and every one of them has now been lifted, seeded and graded, or read
  (worklog 131, 134, 141, 146). The older "20 rows / 11,381 B" was one slice of it, not the total.
- **The gold number is stress-tested on 19 rows / 175,813 B (5.6% of the denominator), 19/19 hold - and know what
  "gold" is resting on.** `build/gold_margin.py`: **89.7% of booked gold rows (17,944 of 19,998) and 72.6% of gold
  bytes agree on exactly `GOLD_CLEAN = 100` inputs**, because `judge2.py:53` + `cowdiff.c:4179` let a row that has
  covered every site **stop early at 100**. So one word covers 100 inputs or 3,000; quote the percentage knowing
  that. The eight biggest thin rows were then re-run with the stop removed - `10222bf0`, booked on 100 states,
  agreed on **all 4005** (worklog 155). Two traps `build/gold_stress.py` documents: **a stress run must pass
  `--clean 0`** (otherwise a covered row stops at the same state and prints *identical* numbers, which looks
  reassuring and proves nothing), and **`judge2.parse_line()` returns no `tier`** - call `judge2.tier(res)`, or you
  will "discover" that the three biggest conversions in the repo fell out of gold (worklog 154).
- **26 booked gold rows (1,129 B) have `clean == 0` and are legitimate - and the ledger cannot show why.** They
  enter through `judge2.py:1223`'s `noret` door (a function the original never returns from), whose proof fields
  `samecrash`/`noret` are **not stored on the record** (`samecrash=None` on all 26; the `noret` bucket reads 0
  rows) - the same invisibility as `self` (worklog 139), so the gold is only justifiable by re-grading. Re-graded
  at `--clean 0`, 4005 states: `10069500` **samecrash 4005/4005**, `10315084` 4006/4006, `1031e531` 4005/4005, zero
  mismatches, full coverage - 40x that rule's bar. Quote the percentage knowing 1,129 B of it means *crashes
  identically everywhere*, not *computes identically*, and 217,477 B more (976 rows) sits in the 80-95% crash band
  (`build/gold_crashshare.py`, worklog 156).
- **The `dead` and thunk classes hold nothing back.** `build/dead_gold.py`: **thunk** (313 rows / 1,606 B) has
  **zero** gold records; **dead** (701 rows / 3,101 B) has **388 gold records / 1,495 B** sitting outside the
  denominator - and they are correctly excluded. Their note claims a full-image scan of *rel32 call **and jmp**
  targets, data words at any offset, vtable slots and instruction immediates*, which is precisely the blind spot
  that cost 15 B in the `failed` class (worklog 152), and 20 of the 388 re-checked through `owner_index.py` came
  back NO OWNER, 20/20. Counting them is worth **0.0003 pp**; putting all 701 back in the population makes the
  number *drop* to 99.2238%. Do not mine this again (worklog 153).
- **Callee units are not in the call path, so they can never explain a caller's mismatch.** Every call in a unit
  goes `layout/cow_call.h:60` -> the generated `lifted_bridges.c`, whose per-site bridge calls **`f_<hex>(g)` - the
  recompiled original** - and `cow_bridge_indirect` calls `rt_call_indirect`, *"the same helper side A's body
  calls"*. Only the entry under proof is our C. So any theory of the form "a gold callee unit is modelled wrong
  and breaks its callers" is dead on arrival, and comparing a callee's reference to its `src/lifted` file measures
  code that is not used when that function is called from another row (worklog 158).
- **A held `no clean state` row has now been tested against a laid world, and it stays held.** 10128507 (285 B)
  with `--states 0` and 321 seeded states gives `clean=0 afault=321` - every laid state ran and the *original*
  faulted on all of them, frame and callee-saved registers pinned, and again with the incoming argument register
  pinned (`eax=1` so `lea ecx,[eax-1]` / `test` / `jbe <exit>` takes the exit). So `park_holds` is right about
  that family; do not spend another seed on it (worklog 149).
- **Two seed rules**: `afault == pinned + fuzz` is how you tell a seed was honoured at all (smaller means the
  chunk predates the seed edit - pinned states are compiled into the chunk, so `grade_only` must follow any seed
  change), and **never hand-write a state shape** - one off entry makes the exe print `its pinned states do not
  parse` and silently drop *every* state, which fakes a `no clean state`. Clone a parsing state and change only
  `regs`/`note` (`build/argpin.py` does this) (worklog 149).
- **A static x87-stack proxy cannot size ask J** (I built `build/st0_class.py` and it is a dead end as a
  class-finder): counting `X87_PUSH`/`X87_POP` per function against `fpush`/`fpop` in the unit flags **637 gold
  units**, because a unit that models the x87 stack in C locals *should* disagree on counts. Use it to read one
  named chain, never to accuse a population. The only trustworthy reading is `COWDIFF TRACESTATE` on the row
  (worklog 147).
- **The provenance and drift axes are exhausted**: 13 non-rise rows promoted with the full recipe, none gold;
  0 stale records exist (worklog 119, 120, 126).
- **10321bf1 (306 B) is NOT "one store from gold" - I said that in three worklogs and it was wrong.** Its
  record carries `self: "memory"`, and by `judge2.py`'s own definition that means **the harness disagrees with
  itself**, so no failure on it says anything about the unit. `clean=2205` with one mismatch at a
  region-`other` host-allocator word (`0x5c0010`) reached through its own gold `malloc`/`memcpy`/`free` callees:
  not fixable by a unit or a seed. That is ask **I**, and the class is currently invisible because not one
  stored record carries `self` (worklog 139 supersedes 125/131/138 on this row).
- **A row's tier depends on `--states` and on who runs the exe**: 1031b269 is `silver 45/58` under the prover's
  flags and `FAIL ... state 1808 (st0)` under `rawfail`'s. Judge any tier through `cow_row_state.cmd_grade`
  (worklog 134, 135).
- **Two of my best levers are not universal**: `--stub-callees` made 100575a0 *worse* on both axes, and
  collapsing a seed to one state per block collapsed `clean` from 183 to 11 (worklog 136).
