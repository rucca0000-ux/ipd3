# D WQHD crop — DA52 call-path correction

Date: 2026-12-16
Branch: `d-wqhd-v2-hardware-audit-v4.2`
Status: STATIC SOURCE AUDIT / NO FLASH AUTHORIZATION

## 1. Finding: common 0x0204 is a bank/state selector stub

The D bank-0 decompilation (`docs/analysis/c/D_b0.c`) shows:

```c
void FUN_CODE_0204(void)
{
    FUN_CODE_1f30();
    return;
}

undefined1 FUN_CODE_1f30(undefined1 param_1)
{
    DAT_INTMEM_4c = 3;
    uEXTMEMffff = 3;
    return param_1;
}
```

Therefore, the implementation at common address `0x0204` sets the selector/state values `DAT_INTMEM_4c` and `uEXTMEMffff` to 3. The decompiled body does not itself read DPTR, inspect R4-R7, or execute the B3 routine at `0xDA52`.

The v4.1 helper's sequence:

```asm
CALL_DA52:
    MOV DPTR,#0xDA52
    LJMP 0x0204
```

cannot be described as a proven direct DA52 geometry call based on the currently inspected source. At minimum, the banked-call convention and the post-selector control flow still need to be reconstructed from the actual instruction bytes. Do not treat the earlier test's immediate-RET stub at 0x0204 as evidence that DA52 ran.

## 2. The actual DA52 routine exists in D bank 3

The D bank-3 decompilation (`docs/analysis/c/D_b3.c`) contains:

- `FUN_CODE_e030` at B3:`E030`, caller `EFAF`.
- `FUN_CODE_a8ca` at B3:`A8CA`, caller `E030`.
- `FUN_CODE_da52` at B3:`DA52`, caller `A8CA`.

The native call chain is:

```
B3:E030
  -> B3:A8CA
       -> B3:DA52
            -> B3:1829(0xD8B8)
            -> B3:1829(0xD8BC)
            -> B3:E4B5(...)
            -> B3:181D(0xD8B8)  [non-returning]
```

B3:A8CA calls DA52 with the live input dimensions in this order:

```c
FUN_CODE_da52(DA21, DA22, DA15, DA16);
```

The decompiled DA52 body stores those arguments as:

```c
D8B4 = param_3;  // DA15 high byte: horizontal width high
D8B5 = param_4;  // DA16 low byte: horizontal width low
D8B6 = param_1;  // DA21 high byte: vertical active high
D8B7 = param_2;  // DA22 low byte: vertical active low
```

It then performs the D8B8/D8BC register programming and enters E4B5/181D. This confirms that DA52 is a real geometry-setup routine and that the native B3 caller supplies vertical dimensions first, then horizontal dimensions.

## 3. What is and is not established about v4.1

Established:
- The intended dimensions remain 1920x1440 for WQHD C.
- The native geometry routine is B3:DA52.
- The normal B3 path reaches it through B3:A8CA from B3:E030.
- The common 0x0204 entry sets selector/state 3; its own body is not DA52.

Not established:
- Whether the v4.1 `MOV DPTR,#DA52; LJMP 0204` sequence actually causes a banked indirect call after the selector is set.
- Whether R4-R7 are the correct calling convention for B3:DA52.
- Whether it is safe to invoke B3:A8CA or B3:DA52 directly from the bank-8 helper.
- Whether the helper's current ordering and output-window reapply are valid with the real banked-call mechanism.

The decompiler's C parameter list is useful evidence for the native call's data order, but it does not by itself prove the 8051 register/stack calling convention across banks.

## 4. Required next static work

1. Inspect raw D bank-0 and bank-3 instruction bytes around common `0x01CE–0x025E`, B3:`A8CA`, B3:`DA52`, and their call sites.
2. Reconstruct the exact bank-selection and cross-bank call/return trampoline, including whether DPTR is consumed and where the target PC is obtained.
3. Inspect the actual B3:E030 -> A8CA -> DA52 call instructions to derive the true argument convention and register preservation requirements.
4. Compare the banked call mechanism with other known cross-bank calls in the D firmware.
5. Only after the call contract is proven, revise the helper and its emulator. The test must instrument the actual bank-switch/call sequence rather than assume that entry through 0x0204 executes DA52.
6. Keep the current v2 hardware state as the rollback baseline. No patch-preparation script may assume v1.
7. No flash writes, EDID changes, or vertical-dimension changes are authorized by this audit.

## 5. Geometry invariant

The user-confirmed target remains unchanged:

- WQHD source active: 2560x1440.
- Retain all 1440 vertical active lines.
- Derive the 4:3 horizontal active width from vertical height: 1440 x 4 / 3 = 1920.
- Select horizontal range [320, 2240), width 1920.
- No vertical crop, scaling, letterbox, or framebuffer reconstruction.


## 6. Refinement: 0x0204 is the banked-call selector half, not a standalone call body

The initial observation that 0x0204 only writes selector 3 must be interpreted together with the established native call idiom.

The original D common stub at 0x04AA contains the sequence:

```asm
MOV DPTR,#0xA8E6
LJMP 0x0228
```

The common 0x0228 entry sets selector 5 (`DAT_INTMEM_4c=5`, `uEXTMEMffff=5`). This is the original firmware's established way to dispatch the DPTR target into bank 5. The v4 helper's `MOV DPTR,#0xA8E6; LJMP 0x0228` therefore follows the original native convention.

By the same convention, `MOV DPTR,#0xDA52; LJMP 0x0204` is consistent with a bank-3 call to B3:DA52. The common selector body does not contain DA52's implementation, but the DPTR-plus-bank-selector pair is the relevant call operation. The previous section's warning should therefore not be read as proof that the candidate cannot call DA52; the cross-bank dispatch convention is now strongly supported by the untouched original 04AA -> 0228 path.

The four-register argument placement is also internally consistent with the decompiled B3:DA52 signature:
- R4/R5 = param1/param2 = DA21/DA22 (vertical active height).
- R6/R7 = param3/param4 = DA15/DA16 (horizontal active width).

This is consistent with the helper's SET_GEOMETRY preparation. The decompiled signature and native caller order support the mapping, though the final instruction-level confirmation should still be taken from the raw B3 call site.

### Test-harness implication

The current emulator's 0x0204 stub that immediately RETs is not an adequate model of this banked-call convention. It must:
1. record the selected bank ID (3);
2. capture DPTR as the target address (0xDA52);
3. capture R4-R7 as the four argument bytes;
4. dispatch execution to a modeled B3:DA52 entry (or a clearly labeled DA52 stub);
5. return through the original call frame with the correct bank/selector restoration semantics.

The 0x0228/A8E6 stub should use the same dispatch abstraction with bank ID 5 and target A8E6. Tests should distinguish the verified bank-call convention from the still-simplified DA52/A8E6 function bodies. They must not claim full scaler emulation.

### Updated conclusion

- The selector function alone is not the target routine.
- The pair DPTR=target + common selector entry is the native cross-bank dispatch pattern, evidenced by the original 04AA -> 0228 -> bank5:A8E6 path.
- The v4.1 DA52 call syntax is consistent with that pattern and its R4-R7 argument arrangement matches the decompiled DA52 signature.
- The next task is to reproduce and test the banked dispatch/return semantics, not to discard the DA52 call architecture.


## 7. DA52 return-path clarification

The decompiler annotated the final `FUN_CODE_181D(0xD8B8)` call in B3:DA52 as non-returning. The common B0:181D body is present in `docs/analysis/c/D_b0.c` and is an ordinary four-byte store helper:

```c
void FUN_CODE_181d(undefined1 *param_1, undefined1 param_2,
                   undefined1 param_3, undefined1 param_4,
                   undefined1 param_5)
{
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
    param_1[3] = param_5;
    return;
}
```

This is consistent with DA52's final write of four bytes at D8B8 and does not itself terminate execution. Independently, B3:A8CA's decompiled control flow continues after its call to B3:DA52 (it next calls 7C5B and branches), so the normal native DA52 path is expected to return to A8CA. The non-returning annotation is therefore not a reason to reject the v4 helper's DA52-then-A8E6 ordering; it is a decompiler/cross-bank annotation that must be interpreted against the common helper body and caller continuation.

This remains static call-graph evidence. The test harness models DA52 as a returning stub and does not emulate the complete hardware programming performed by 1829/E4B5/181D.


## 8. Raw common-dispatch bytes and emulator confirmation

The checked-in raw D bank-0 image `docs/analysis/banks/dev_b0.bin` confirms the common dispatch wrappers directly. The relevant byte sequences are:

```text
B0:0204  E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 30
B0:0228  E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50
B0:1F30  F8 74 03 90 FF FF F5 4C F0 E8 22
B0:1F50  F8 74 05 90 FF FF F5 4C F0 E8 22
B0:1F80  F8 74 08 90 FF FF F5 4C F0 E8 22
```

Interpretation:
- 0x0204 saves the prior bank selector and DPTR target on the stack, then enters 0x1F30.
- 0x1F30 selects bank 3 in direct selector 0x4C and XDATA 0xFFFF; its RET transfers control to the DPTR target.
- When the target returns, the stacked 0x1Fxx return address enters the prior-bank restore trampoline. For the helper running in bank 8, that is 0x1F80, which restores selector 8 and returns to the helper.
- 0x0228 follows the same sequence through 0x1F50, selecting bank 5 for A8E6.

A new test, `tests/test_D_aspect_real_bank_dispatch.py`, copies the real common region from `dev_b0.bin` into the 8051 test memory and executes these actual dispatch and restore instructions. It uses stub target bodies at B3:DA52 and B5:A8E6, so it validates the common software dispatch/return path and the expected DA52 argument registers, but it does not emulate banked code-memory mapping or the complete scaler routines.

GitHub Actions run 243 passed all 38 tests. This strengthens the static call/return evidence; it is still not physical display validation and does not authorize flashing.


## 8. Caller-context preservation required around DA52 and A8E6

A separate audit of B5:A8E6 found that it consumes caller-provided parameters and BANK0_R4/R5. The old v4.1 helper overwrote R4-R7 to call DA52 and then dispatched A8E6 without restoring the original caller context. That was a substantive flaw: a correct DA52 geometry call could still leave A8E6 with damaged input registers/flags.

The helper source has now been revised:

- At entry, `SAVE_ENTRY_CONTEXT` copies the original ACC, R0-R7, B, DPL/DPH, and PSW into XDATA `DDE2..DDEE`, using a temporary balanced stack frame.
- The raw XDATA cross-reference tables `D_b0.tsv` through `D_b8.tsv` contain no references to any byte in `DDE2..DDEE`. The preview builder now checks this range on every build. DDF4..DDF7 are not used.
- Before DA52, `RESTORE_ENTRY_CONTEXT` restores the original context; SET_GEOMETRY then loads only the four DA52 arguments: R4/R5=DA21/22 and R6/R7=DA15/16. It restores the original ACC after loading the arguments. Thus R0-R3, B, ACC, and PSW remain caller values at DA52 entry.
- After DA52 returns, `CALL_A8E6` restores the original ACC, PSW, B, R0-R7, and DPTR before loading DPTR=A8E6 and dispatching bank 5.
- The final return reapplies the output window, restores the original caller context from DDE2..DDEE, and returns through the original stack frame.

The DA52 test stub now deliberately clobbers R0-R7, ACC, B, and PSW after its modeled D8B4..D8B7 stores. The test then verifies that A8E6 receives the original R0-R7, ACC, PSW, and B, and that the helper's final return restores R0-R7, ACC, PSW, B, DPTR, and SP. The tests also verify the bank-3 DA52 target/arguments and the bank-5 A8E6 target. This remains an abstract dispatch/body stub, not a complete hardware bank-switch or scaler emulator.

The revised helper is 987 bytes at bank8:8000, SHA256 `9544cdc09adbd6779871198e265c222c3a33d8587368df76ad87a8c02d26bb26`. GitHub Actions run 247 passed all 38 tests. No hardware write has been performed after v2.


The suite also includes `tests/test_D_aspect_real_bank_dispatch.py`, which copies the actual common bank-0 dispatch/restore bytes from `dev_b0.bin` at 0x0204/0x0228 and 0x1F30..0x1F80 into the flat emulator. It verifies bank-3 DA52 and bank-5 A8E6 dispatch and return to bank 8. Only the DA52 and A8E6 target bodies are stubs; banked code-memory mapping and hardware scaler behavior remain outside this emulator.


## 6. Follow-up: exact D-dump instruction confirmation

A later pass checked the actual `dumps/board_D/D_before_WQHD_1.bin`, rather than relying only on the decompiler and the separate `dev_b*.bin` files.

The D dump confirms the native B3 call sequence:

- B3:E030 loads DA15/16 into R6/R7 and DA21/22 into R4/R5, then calls B3:A8CA.
- B3:A8CA performs its preceding setup calls, then executes `LCALL 0xDA52`.
- B3:DA52 stores R6/R7 into D8B4/D8B5 and R4/R5 into D8B6/D8B7 before continuing with its register-programming sequence.

Thus the DA52 argument register assignment and ordering used by the v4 helper are confirmed by the actual D firmware bytes:
- R4/R5 = vertical active size DA21/22.
- R6/R7 = horizontal active size DA15/16.

The common bank-0 dispatch sequences at 0204, 0228, 1F30, 1F50, and 1F80 were also compared byte-for-byte between the D dump and the previously used `dev_b0.bin`; all tested instruction sequences match. The dispatch regression test was then changed to read the exact D dump directly, eliminating that external-image dependency.

This resolves the earlier uncertainty about the DA52 argument register convention and the common dispatch bytes. It does not validate the full DA52 target body or scaler hardware. The DA52 body remains a stub in the flat CPU test, so its downstream register programming and real banked memory mapping are not emulated end-to-end.


## 7. DA52 test now executes its actual argument-store prologue

The dispatch test now copies the first 14 bytes of B3:DA52 from the exact D dump and executes those instructions, then appends a synthetic RET to test the common 1F80 bank-restore path. It verifies the actual D firmware stores R6/R7/R4/R5 into D8B4..D8B7. The remainder of DA52 and its hardware-facing calls remain outside the flat-emulator test. Run 286 passed all 41 tests.
