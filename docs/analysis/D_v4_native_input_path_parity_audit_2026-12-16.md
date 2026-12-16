# D v4 native input-path parity audit

Date: 2026-12-16
Branch: `d-v4-native-input-path-audit`
Status: STATIC AUDIT — CURRENT 5:4-FIXED CANDIDATE IS NOT FLASH-READY

## Executive conclusion

The 5:4 aspect ratio is not itself the blocker. The latest candidate's main weakness is that it reconstructs only part of the native input-geometry path. The problem applies to the shared geometry rebuild used by 4:3, 16:9 C/L/R, and 5:4; it is not a 5:4-only defect.

The helper currently calls DA52 directly, then A8E6. The checked D firmware's normal B3:E030 path calls A8CA, which performs pre-DA52 setup, calls DA52, performs follow-on geometry handling, and then E030 performs additional state reconciliation. The helper has not been shown to reproduce all of those operations.

## Confirmed source findings

### 1. E030's post-A8CA reconciliation is omitted

D_b3.c, B3:E030:

- Calls A8CA.
- Calculates a candidate 16-bit range from DA1D:DA1E minus DA21:DA22.
- Compares that candidate against the existing DA23:DA24 range (with the one-unit boundary adjustment visible in the original byte arithmetic).
- When the candidate is within the existing bound, updates DA23:DA24.
- Aligns DA15:DA16 to an even value by incrementing it if DA16 is odd.

The current v4 helper does not perform this E030 tail. The alignment is a no-op for the supported crop widths currently generated (all are even), but may matter when restoring an unsupported/native source width. The DA23:DA24 update is more significant.

### 2. A8E6 consumes DA23:DA24

D_b5.c, B5:A8E6 reads DA23 and DA24 and uses them to calculate arguments passed to FC18. Therefore these fields are not dead metadata. They participate in the downstream geometry/window calculation. The current helper tests do not adequately model this dependency: they seed no meaningful DA23:DA24 values and use a simplified A8E6 stub.

DA21:DA22 remains the source vertical active size. DA23:DA24 is a separate auxiliary range used by the original geometry logic. Reproducing the native DA23:DA24 reconciliation does not mean cropping or scaling the source's vertical active area. The invariant remains: do not alter DA21:DA22 or the full-height output window.

### 3. The current D helper's claimed D87C..D887 initialization is not yet proven equivalent

The current assembly comment says the native A8CA path clears D87C..D887 through three four-byte inline-zero copies. However, the checked decompilation shows three calls:

- FUN_CODE_1829(0xD87C)
- FUN_CODE_1829(0xD880)
- FUN_CODE_1829(0xD884)

with four NOPs after each call. The implementation/semantics of FUN_CODE_1829 have not yet been established from its machine code. It is therefore premature to assert that these calls are equivalent to the helper's twelve direct zero stores. The emulator currently asserts the helper's direct zeroing, not equivalence to the native routine.

### 4. A8CA does more than call DA52

D_b3.c, B3:A8CA shows that after the three FUN_CODE_1829 calls and DA52, it invokes FUN_CODE_7C5B and conditionally FUN_CODE_7BAA / FUN_CODE_7C18 / FUN_CODE_7C19, then enters FUN_CODE_1937. The current helper bypasses this whole A8CA wrapper and invokes DA52 directly. The side effects and relevance of these follow-on calls to scaler geometry must be traced before selecting a replacement call path.

### 5. E030 has a pre-A8CA call too

B3:E030 calls FUN_CODE_13B4 with eight apparent arguments before A8CA. The corresponding common-code routine is a dispatch/table helper; its exact role in this E030 setup context must be established. Replacing direct DA52 with a call to E030 may be a promising way to reuse native behavior, but must not be assumed safe until its entry-register/PSW requirements and call context are traced. The 04AA hook is reached after the normal E030 processing, so re-entering E030 from the helper would execute that setup a second time.

## What this means for the 5:4 question

- The 5:4 width/offset calculations themselves are straightforward arithmetic:
  - WQHD 1440-line source: 1800 px, centered offset 380.
  - 1080-line source: 1350 px, centered offset 285.
  - 720-line source: 900 px, centered offset 190.
- All these widths are even, and all preserve DA21:DA22.
- These calculations are not the current blocker.
- The unresolved native-path parity affects every crop mode, not just 5:4.
- The prepared 5:4-fix patchsets must remain DO NOT FLASH.

## Required next static work

1. Locate and disassemble the actual FUN_CODE_1829 implementation and determine what each A8CA call does to D87C..D887.
2. Trace A8CA's 7C5B/7BAA/7C18/7C19/1937 follow-on path and determine which state/hardware effects must be reproduced after DA52.
3. Trace FUN_CODE_13B4 in E030's context and identify any register/PSW preconditions or hardware side effects.
4. Model the E030 DA23:DA24 reconciliation in tests with nontrivial initial values and verify the exact one-unit boundary behavior.
5. Verify the even-width alignment path for source widths with odd low bytes.
6. Only after the above, choose between invoking a verified native subroutine or reproducing its complete state transitions in the helper. Update the emulator so it tests the real operation rather than an assumed stub.
7. Rebuild preview sectors from a fresh readback and review rollback/preflight deltas. No hardware write is authorized.

## Safety and geometry invariants

- No firmware write authorization is implied by this audit.
- D remains the precious target board.
- EDID sector 0x25000 stays untouched.
- DA21:DA22 must remain unchanged by the crop helper.
- DA33:DA36 must continue to describe the full 1536-line panel output.
- Horizontal crop width and HStart are the only user-facing crop geometry changes.
