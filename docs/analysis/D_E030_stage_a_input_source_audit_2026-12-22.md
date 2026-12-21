# D Stage A input-source thunk audit — 2026-12-22

対象: 基板D / RTD2556VD
branch: `d-e030-text-xdata-fix-20261221`
CI: run 50855322768 — 292 tests PASS

## 1. B1:0312 is not a read-only active-input getter

D full dump raw:
- B1:0312: `90 F8 C9 02 02 04` (DPTR=F8C9; LJMP 0204)
- B2:F8C9 begins with a call to 083A, compares R7 with 2, and may return R7=1. Otherwise it calls EF9F, calls 083A again, compares R7 with 5, and otherwise returns R7=0.
- B2:EF9F raw bytes: `90 D8 9E 74 07 F0 E4 FB 7D 06 FF 22`.

EF9F therefore:
1. writes XDATA D89E=07;
2. clears A;
3. sets R3=00;
4. sets R5=06;
5. sets R7=00;
6. returns.

This is a stateful helper with caller-visible register and XDATA effects, not a safe read-only getter. The Stage-A helper saves/restores ACC and R7 around the call, but does not preserve R3 or R5. The outer FFDD wrapper saves ACC, PSW, R0, DPTR, but also does not preserve R3/R5.

## 2. Actual E030 pre-A8CA register context

The B3:E030 native sequence sets R0..R7, then calls B0:13B4 before the A8CA call site. Running the real B0:13B4 instructions in the emulator with the exact E030 entry values gives:

- A=01
- R0..R7 = `27 10 DA 01 DA 01 00 00`
- DPTR=DA8E
- PSW=80
- SP=53

Thus at the Stage-A hook entry, R3=01, R5=01, R7=00.

With this actual context, the Stage-A helper calls B1:0312 -> B2:F8C9. In the emulated bank2-local path, EF9F runs and changes R3=00, R5=06, R7=00, D89E=07. The helper then compares R7 against 03/04; neither matches. Marker 0 remains, and DA15 stays 2560. Consequently the intended source-specific input crop is not selected.

The test models B2:083A's bank2 target as the B2:6919 RET stub. The full dispatcher/bank-mapping path remains a separate audit item; EF9F's R3/R5/D89E effects are directly present in B2:F8C9's call sequence.

## 3. Why this matters

This is a high-confidence integration defect in the Stage-A source-detection design:
- It cannot produce the expected 3/4 source codes from the measured E030 context.
- It leaves the marker at zero, so Stage B does not receive the intended source/resolution/mode selection.
- It clobbers R3/R5 that were live at the native A8CA call boundary. This is a plausible cause of the black-screen / USB-C failure, though hardware causality is not yet proven.
- EF9F forces D89E=7. The B2:879C text renderer reads D89E into its character-count state, so this side effect may also contribute to OSD text corruption.

The old text wrapper's memory-space descriptor bug remains a separate issue. Both defects must be addressed before another hardware candidate is considered.

## 4. Test and package safety

`tests/test_D_E030_input_register_probe.py` now:
- measures the actual B0:13B4 post-call register state;
- executes actual B2:F8C9 and EF9F instructions;
- executes the Stage-A helper with the actual E030 context;
- verifies marker remains 0, DA15 remains unchanged, D89E becomes 07, and R3/R5 are clobbered.

GitHub Actions run 50855322768: 292 tests PASS (5.702s).

The v3 builder is marked `BLOCKED_NOT_FLASH_READY`; its warning file states the Stage-A blocker. No package from this branch is approved for flashing.

## 5. Next investigation

1. Remove B1:0312/F8C9 from the candidate's Stage-A design; do not treat it as a getter.
2. Identify a genuinely read-only active-input source from the D native call graph or hardware status registers.
3. Reconstruct the nested 083A dispatcher bank mapping and its actual target for the B2:F8C9 call.
4. Determine whether D89E=07 is intended only for a particular OSD path and how to preserve the renderer's original length state.
5. Rebuild Stage A with full caller-live register preservation, then re-run emulator and integration checks before any hardware action.

## 6. Physical safety state

D remains restored to pre-probe WQHD+320 baseline. No new flash read/write was performed in this audit. No flash authorization exists.
