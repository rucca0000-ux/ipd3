# D E030 L/R v2 — static assembly and release-gate review

Date: 2026-12-24  
Target: D board only  
Branch: `d-e030-lr-postmenu-output-v2-20261224`  
Reviewed source base: `7af2a6ea259ef0956286005aefe08c67ce7599f1`  
Runner addition: `e89ba158e8d8be44df657100b45c4bd657922c96`

## 1. Scope rechecked against governing guideline v1.1

The only active implementation objective remains D-board menu value 2 (16:9 L) and value 3 (16:9 R). Existing 4:3 and Auto/C behavior are baseline behavior. USB-C remains C-only; HDMI supports C/L/R. No EDID, OSD text/lookup/reader, vertical geometry, or unrelated feature work is included.

## 2. Actual assembly layout calculation

The four active assembly sources were read from the branch and independently size-checked using the instruction-size rules in the checked-in `tools/asm8051_subset.py`. Every instruction mnemonic/operand form in these four sources was recognized by the same supported subset; every relative branch target resolved and remained in the signed 8-bit range.

| Helper | Base | Calculated length | Reserved limit | Remaining |
|---|---:|---:|---:|---:|
| Stage A / `pre_a8ca_lr_helper_v2.asm` | B8:8000 | 235 bytes | 0x200 (512) | 277 bytes |
| Stage B / `post_a8e6_lr_helper_v2.asm` | B5:FEF4 | 225 bytes | 0xF8 (248) | 23 bytes |
| Output / `aspect_output_hooks_v2_horizontal_only.asm` | B8:7700 | 148 bytes | 0x100 (256) | 108 bytes |
| Post-menu / `post_menu_lr_reapply_v2.asm` | B8:8200 | 151 bytes | 0x200 (512) | 361 bytes |

Additional layout checks:
- `APPLY_WINDOW` resolves to B8:7713, matching the post-menu helper call and builder expectation.
- All relative branches in the four sources are in range. Largest forward displacement: Stage A +69, Stage B +56, Output +72, Post-menu +41.
- Output helper ends at B8:7794, within the B8:7700 0x100-byte cave.
- Stage B ends at B5:FFD5, within the reserved B5:FEF4..FFEB span.
- No executable assembly statement references DA33, DA34, DA35, or DA36. The builder independently enforces this source gate.
- The B8:741A clear-carry continuation remains B8:741E, not the operand byte at 741D.

This is an independent static instruction-layout calculation, not execution of the Python builder or an assembler test. The builder's own assembly, cave, original-byte, and byte-allowlist checks remain to be executed by the full validation suite.

## 3. Source-level behavior review

- Stage A clears the transient IRAM[0x45] marker and persistent DDE0/DDE1 state before classifying the current port, mode, and timing.
- USB-C port 3 creates only C markers 1 (2560x1440) and 5 (1920x1080). Modes 2/3 do not create an L/R marker on USB-C.
- HDMI port 4 creates C/L/R markers 2/3/4 at 2560x1440 and 6/7/8 at 1920x1080.
- Stage B applies the existing inline HStart correction table for markers 1..8 and clears the transient IRAM marker.
- The output helper writes only DA29/DA2B for HDMI L/R markers: L markers 3/7 select (1364,684), R markers 4/8 select (0,2048). It does not write DA33..DA36. For D9D4 values 2/3 it takes the native early exit to bypass the stock vertical-aspect path; with no USB-C L/R marker, no custom output-window write occurs.
- The post-menu helper restores the prior full input width from DDE1 timing markers before rerunning Stage A, DA52, Stage B, and the output helper. This prevents repeated menu changes from applying a new crop to an already-cropped width.

The above is source inspection and emulator-test intent, not hardware validation.

## 4. DDE0/DDE1 safety remains a separate mandatory gate

The existing marker audit records establish that:
- reset clears DDE0/DDE1 as part of the broad XDATA startup clear;
- the B202 fixed-structure writer addresses D8C3..D8EF, but the descriptor values later consumed by CDD9 still require the associated runtime and pointer-bound checks;
- D976/E28A CDD9 paths have corrected explicit destination-base provenance;
- generic pointer writers, inline-literal writers, and other indirect writer paths have dedicated static/runtime tests.

The six-module L/R runner is not the complete global writer audit. The existing global audit runner contains 29 modules, including the 1829 inline-literal writer bounds test and the generic 181D/1420/1B0E/14F1/159F/C2ED/22D6 pointer-path checks. The global audit is still OPEN until the complete suite has an actual successful execution and its output is reviewed.

## 5. Non-destructive consolidated validation runner

Added `tools/run_D_E030_LR_full_validation_20261224.sh`.

Properties:
- Runs the 29 modules in the current DDE0/DDE1 global audit suite, including the D L/R runtime test and builder regression.
- Includes `test_DDF8_1829_inline_literal_writer_bounds_20261224.py`.
- Requires the intended D L/R branch.
- Does not fetch, checkout, detach, reset, clean, or otherwise move HEAD.
- Writes a complete log to `$HOME/D_E030_LR_full_validation_20261224.log` by default (override with `D_LR_FULL_VALIDATION_LOG`).
- Continues through all test modules and reports pass/fail/missing counts.

This script has been added but has not yet been executed.

## 6. CI and hardware state

GitHub Actions run 2477 for branch HEAD `7af2a6ea259ef0956286005aefe08c67ce7599f1` failed with a job record whose `steps` field is null and no logs URL. This is not a test-suite result. Earlier runs 2471/2472/2475 likewise failed before job steps were allocated.

- No local execution of the full validation suite is recorded.
- No builder execution or candidate generation is recorded.
- No flashable candidate is claimed.
- No flash read/write or physical hardware test occurred.
- No flash authorization exists.
- DDE0/DDE1 global writer audit remains OPEN.

## 7. Next step

After assistant-side static review and documentation are complete, one consolidated local execution of `tools/run_D_E030_LR_full_validation_20261224.sh` is required. The user need only run the command and provide the resulting log; interpreting or debugging the output remains the assistant's responsibility. No flash operation is requested or authorized.


## 8. L/R composition semantics — provenance clarification (2026-12-24)

The initial static review described L/R as horizontal input cropping without spelling out the user's exact two-panel composition semantics. That shorthand could be misread as simple left-edge/right-edge alignment of equal-width 4:3 crops.

[USER DECISION — earlier explicit user description, 2026-12-15] The intended pseudo-wide composition is 24:9, built from two 12:9 panels. L displays segment 9–12 while segments 1–8 are black; R displays segments 13–24. The user later confirmed the assistant's two-panel L/R interpretation and clarified that the implementation target remains D9D4 value 2=L and value 3=R.

[SOURCE FACT — current v2 source] The asymmetric geometry is consistent with that composition model, not inherently a defect:
- WQHD 2560×1440: L input width 640 (one quarter); R input width 1920 (three quarters).
- 1080p 1920×1080: L input width 480 (one quarter); R input width 1440 (three quarters).
- L output window: HStart=1364, HWidth=684.
- R output window: HStart=0, HWidth=2048.
- Stage B applies the corresponding signed horizontal corrections; 1080p offsets remain extrapolated and require physical calibration.

The test helper `expected_crop()` and `output_window_for()` encode the same mapping. This consistency is not independent hardware proof. Full suite execution and physical validation remain mandatory. No source geometry was changed by this clarification.


## 9. Follow-up source-size correction and emulator-path progress (2026-12-25)

The output helper was recalculated from the exact current branch source using the checked-in subset assembler's instruction-size rules after the native-window reset path was added. The earlier 148-byte figure in section 2 predates that source change and is superseded here:

| Helper | Base | Current length | Reserved limit | Remaining |
|---|---:|---:|---:|---:|
| Output / `aspect_output_hooks_v2_horizontal_only.asm` | B8:7700 | 168 bytes | 0x100 (256) | 88 bytes |

- Current output helper ends at B8:77A8.
- Its relative branch targets resolve and remain within signed 8-bit range.
- The helper's current invalid-marker L/R fallback restores native HStart=0x0030 and HWidth=0x0800, preventing a stale HDMI L/R window from carrying into USB-C L/R.
- This correction is an assembly-layout/source review only; no firmware candidate has been generated.

### Runtime emulator instruction coverage

The F15F audit execution previously stopped at D:DC38 because the local 8051 emulator lacked opcode 0x59. The pinned D dump confirms the instruction sequence there. The emulator now implements and has focused semantic tests for:
- 0x59: ANL direct,R1 (and the full 0x58..0x5F register range).
- 0x95: SUBB A,direct.
- 0x53: ANL direct,#immediate.

These are emulator-only changes; the firmware assembly and flash image are unchanged. The expanded 29-module validation run completed successfully at HEAD `a4bf733de731bfb37537b7ededbf495d4171c003` (run `51618338612`, artifact `17782275049`): 29 passed, 0 failed, 0 missing.

The F15F path now advances past the previous DC38 stop and captures B202's descriptor-writer branch at B3:E38D. In that captured branch, the four descriptor bytes written to D8CF..D8D2 are `00 69 04 92`; no DDE0/DDE1 marker write was observed in the captured B202 body.

Important limitation: this F15F execution still does **not** reach the separately identified B5:A1FA callsite. The test's pass status does not establish B5:A1FA reachability or its production caller state. The global DDE0/DDE1 writer audit therefore remains **OPEN**. Continue with the B5:A1FA dispatch/caller provenance and a runtime scenario based on its real entry context; do not infer completion from the 29-module pass count.


## 10. B5:A1FA callsite-body audit and remaining outer-path limitation (2026-12-25)

### Raw callsite and isolated execution

The B5:A1FA bytes are an interior callsite in the B5:A8E6 routine, not an independent function entry. The immediately preceding block at B5:A1D0 performs two real `LCALL B5:181D` descriptor stores:

- D8C7..D8CA receives `00 00 DA1D DA1E`.
- D8CB..D8CE receives `00 00 DA31 DA32`.
- The saved R4..R7 frame is restored, then B5:A1FA executes `LCALL 06DE` to the B4:B202 descriptor routine.

A dedicated isolated harness now reproduces the saved-register frame at SP=0x56 and executes the actual D-dump bytes from B5:A1D0 through the B5:A1FA -> B4:B202 call and back to A1FD. Under the pinned descriptor input, the captured B202 descriptor exit is `00 D8 AA 00`, so the 16-bit base is `0xD8AA`; no DDE0/DDE1 writes occur. The B202 writer branch is not taken in this A1FA callsite state. Separately, the F15F runtime path exercises B202's writer branch and produces `00 69 04 92`, also with no DDE0/DDE1 writes.

This is evidence for the A1FA callsite body and B202 descriptor behavior, but it is **not** proof that the outer production path reaches A1FA under normal runtime conditions.

### Outer dispatch probes

- The B5:B304 mode-3 probe reaches the B5:B3FD callsite in the pinned code. With the current seeded state, the runtime state machine changes DD17 to `0x22` and returns without an observed B5:A1FA call. This probe does not establish production reachability.
- A separate bank-5 dispatch probe executes B0:04AA -> B5:FEF4 -> B5:A8E6. It ends with D87D=`0x01`, so A8E6's conditional A1FA block is not taken.
- The B5:A1FA production caller state and the conditions that select its outer A8E6 branch remain unresolved.

### Direct-address scan limitation

A raw full-D-dump scan found no literal `MOV DPTR,#0xDDE0` or `MOV DPTR,#0xDDE1` sequences. This excludes those direct immediate forms only; it does not exclude indirect pointer-based writes, so it is not a global marker-writer proof.

### Validation

At branch HEAD `b699d77b7ac314aa28bc20235766b03776e9f214`, GitHub Actions run `51623555379` and artifact `17783572728` report 29 passed, 0 failed, 0 missing. The new A1FA callsite-body test is included in the B202 runtime module.

The global DDE0/DDE1 writer audit remains **OPEN**. Do not generate or flash a firmware candidate until the remaining outer-path and downstream-writer bounds are resolved.


## 11. 2026-12-25 A8E6 downstream path audit and candidate preparation

### 11.1 Native A8E6 path observations

- The B5:FEF4 -> B5:A8E6 probe was run with both WQHD (2560x1440) and 1080p (1920x1080) timing seeds.
- Under the current diagnostic seeds, WQHD does not naturally take the A9FB conditional branch to AA17. 1080p does take that branch, but at AA26 the computed R7 value is 1, so the JNZ skips the A12B path.
- Therefore natural reachability of B5:A1FA is still OPEN. The emulator seeds are not a substitute for live runtime XDATA captured from the physical D board.

### 11.2 Forced downstream execution (diagnostic only)

- A dedicated emulator probe forces only the branch guards needed to traverse the existing code:
  - WQHD: force CY=1 at B5:A9FB to take the AA17 continuation.
  - Both timings: force R7=0 at B5:AA26 to take A12B, then force CY=0 at B5:A1A0 to enter the A1D0/A1FA block.
- The remaining code is executed from the pinned D full dump. Both timing seeds reach B5:A1FA -> common B4:B202.
- In both runs, B202 reports gate state A=0, R6=0, R7=1; writer_branch=false; descriptor_entry and descriptor_exit are all zero; descriptor_writes=[]; marker_writes=[].
- The isolated B5:A1FA callsite-body test also retains its non-marker descriptor result and no DDE0/DDE1 writes.
- The probe intentionally stops at return PC B5:A1FD. Its observed SP change (0x5D to 0x59) is only the state at this stop point; it is not a full A1FA function-return stack-balance result.

### 11.3 Safety conclusion and candidate state

- The A1FA downstream B202 body has now been executed for both WQHD and 1080p diagnostic paths without any DDE0/DDE1 writes.
- This narrows the remaining uncertainty to natural outer-path reachability and the live values of the AA26/A1A0 guards. It does not prove those guards' normal hardware values.
- The global DDE0/DDE1 writer audit therefore remains OPEN. No flash authorization is granted.
- Offline candidate generation is now permitted solely as a prepared review artifact. The builder manifest must continue to say PREPARED_NOT_FLASHED_NOT_AUTHORIZED, DDE0_DDE1_global_writer_audit=OPEN, flash_authorized=false, flash_performed=false, and combined_full_flash_image_created=false.
- The candidate is four 4-KiB sector pairs only: 0x20000, 0x5F000, 0x87000, 0x88000. All eight sector files match their manifest SHA-256 values; every changed byte is covered by the per-sector changed_ranges allowlist.
- The candidate artifact is produced by workflow run 51646876101, artifact 17792389986, name D_E030_LR_candidate_NOT_FLASHED. It is not a flash instruction and must not be written while the audit is OPEN.
- The latest curated full validation on commit 06ffd0ab11301c12d5eba59bdde0ee947cf7c535 passed 29/29 modules. Candidate build and artifact upload also succeeded in that run.
- The D-branch validation workflow is now workflow_dispatch-only. Automatic push runs are disabled to avoid unnecessary public logs and notifications while the repository is being returned to private visibility.
