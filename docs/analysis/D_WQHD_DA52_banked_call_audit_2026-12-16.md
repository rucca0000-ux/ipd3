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
