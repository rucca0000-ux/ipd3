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

### 3. The D87C..D887 initialization is now confirmed

The raw D bank3 bytes resolve the FUN_CODE_1829 uncertainty:

- B3:1829 is a 23-byte inline-data copy trampoline.
- B3:1840 is a 26-byte helper used by that trampoline.
- The A8CA call sites each have four zero bytes immediately after the LCALL 1829 instruction. Those four bytes are inline data, not executable NOP padding.
- The trampoline copies those four inline bytes to the XDATA address supplied in DPTR, then resumes after the four data bytes.

Thus A8CA really does write four zero bytes at D87C, D880, and D884. The helper's twelve direct zero stores reproduce the resulting XDATA values. This part of the helper is not the current blocker.

### 4. A8CA does more than call DA52 — confirmed native follow-on path

The raw D bank3 A8CA body is 116 bytes. After the three inline-data zero copies and DA52 call, it executes:

- FUN_CODE_7C5B
- a conditional path through FUN_CODE_7C19 or FUN_CODE_7BAA / FUN_CODE_7C18
- saves/restores R4..R7 around the final calculation
- FUN_CODE_1937 with the unchanged DA21:DA22 values

The current helper bypasses this whole A8CA wrapper and invokes DA52 directly. These follow-on operations are part of the normal scaler-geometry path and cannot be silently omitted. Their exact hardware effects still need to be traced.

### 5. E030 is the full native geometry-update entry and a promising replacement

The raw D bank3 function table records E030 as a 79-byte function and A8CA as a 116-byte function; E030 is A8CA's caller. The E030 machine code confirms this order:

1. Loads its own R0..R7 arguments and calls B3:13B4.
2. Calls A8CA.
3. Reconciles DA23:DA24 against DA1D:DA1E minus DA21:DA22.
4. Aligns DA15:DA16 to an even value.
5. Returns.

The E030 pre-call is now under closer examination. For E030's fixed register arguments (R0=0x10, R1=0x77, R2=0xDA, R3=1, R4=0xDA, R5=1, R6=0, R7=0x17), the 13B4 dispatch selects the B3:1387 branch. Its machine code uses DPTR=DA77 as a sequential XDATA source, R4:R0=DA10 as the destination, and the R6:R7 count 0x0017, consistent with copying 24 bytes from DA77..DA8E into DA10..DA27. This range includes DA15:DA16. Therefore, re-running E030 after changing DA15 would likely copy the original timing block over the crop width and undo the intended modification. Calling E030 a second time is rejected unless the transfer is deliberately redirected and fully verified.

The better candidate architecture is now: after setting the cropped DA15:DA16, call native B3:A8CA directly through selector 0x0204. This preserves A8CA's exact three inline zero copies, DA52 call, and all post-DA52 follow-on calls (7C5B, conditional 7C19 / 7BAA / 7C18, and 1937), without re-running E030's pre-copy from DA77. Then reproduce only E030's post-A8CA reconciliation: update DA23:DA24 when the newly calculated DA1D:DA1E minus DA21:DA22 range is smaller, and align DA15:DA16 to an even value. Finally call A8E6. This sequence is the leading implementation plan; it still needs emulator verification of the A8CA dispatch/return and exact E030 tail behavior before any hardware test.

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
