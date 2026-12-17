# D E94E conditional-call audit (2026-12-17)

## Scope

This audit uses current physical D readbacks committed under
`readback_D_E030_preflight_20261217/` plus the previously committed current
`sector_00000.bin` and `sector_5F000.bin` readbacks. It is a static code
audit only; it does not establish runtime register values or scaler behavior.

## Physical code findings

### A8E6 branch

Current bank-5 sector `0x5A000`, code address A8E6:

```text
A8E6  D2 07             SETB 07
A8E8  12 FC BD          LCALL FCBD
A8EB  E4                CLR A
A8EC  90 DC F1          MOV DPTR,#DCF1
A8EF  F0                MOVX @DPTR,A
A8F0  A3                INC DPTR
A8F1  F0                MOVX @DPTR,A
A8F2  12 FE E9          LCALL FEE9
A8F5  50 55             JNC A94C
A8F7  D2 07             SETB 07
A8F9  12 AA 45          LCALL AA45
```

The call target FEE9 is the RET byte at sector-5F offset `0xEE9`.
The preceding byte FEE8 is `C3` (CLR C), but it is *not* executed by
`LCALL FEE9`. The FEE9 RET therefore preserves the carry that reached
the FEE9 call. The current FCBD helper at sector-5F offset `0xCBD` is
`MOVX @DPTR,A; RET`, which also does not modify CY. The intervening
MOV/INC/MOVX instructions do not modify CY.

Therefore:
- CY=0 at A8E6 entry: JNC is taken to A94C; AA45/E94E is skipped.
- CY=1 at A8E6 entry: JNC is not taken; AA45 executes.

### AA45 -> E94E

Current sector `0x5A000`, offset `0xA45` (code AA45):

```text
AA45  12 FC EA          LCALL FCEA
AA48  90 DA 15          MOV DPTR,#DA15
AA4B  E0                MOVX A,@DPTR
AA4C  FE                MOV R6,A
AA4D  A3                INC DPTR
AA4E  E0                MOVX A,@DPTR
AA4F  FF                MOV R7,A
AA50  12 E9 4E          LCALL E94E
```

Current sector `0x5F000`, offset `0xCEA` (FCEA) begins
`90 00 10 E0 54 FD 30 07 04 44 02 F0 22 F0 22`. This current routine
uses MOVX, ANL, JNB, ORL and RET operations; it does **not** execute
`CLR C`. (The `C3 22` sequence seen at this address in the historical
full image is not the current physical readback.) Current sector
`0x5E000`, offset `0x94E` contains the E94E routine entry. E94E copies
the current live 0014/0016 values into DCF5/DCF4 and rebuilds packed
width fields from R6/R7, then writes the results back to live VGIP
registers.

Thus E94E is a real current-image routine and a real current-image call
target, but it is conditional on CY at A8E6 entry.

## Upstream carry path

The current B0 hook at 04AA is:

```text
04AA  90 FE F4          MOV DPTR,#FEF4
04AD  02 02 28          LJMP 0228
```

The current 0228 selector prologue jumps to 1F50, which selects bank 5
before entering B5:FEF4. These selector instructions do not modify CY.

The current 04A4 helper is different:

```text
04A4  90 FE 9E          MOV DPTR,#FE9E
04A7  02 01 F2          LJMP 01F2
```

The 01F2 selector jumps to 1F20, selecting bank 2; therefore the target is
B2:FE9E, in physical sector `0x2F000`, **not** B5:FE9E. That target sector
is not in the current physical readback set.

The current B3 stub is at FCEA (sector `0x3F000`, offset `0xCEA`):

```text
FCEA  12 04 A4          LCALL 04A4
FCED  02 04 AA          LJMP 04AA
```

The bank-selector prologues themselves preserve CY, but the B2:FE9E helper
and its nested calls must be checked before concluding that CY reaches
A8E6 unchanged. The historical full image suggests B2:FE9E calls B2:0DEC
and then tail-dispatches through B2:0DF2 to bank-7 code at FEFA/D64E.
Those historical targets involve physical sectors `0x20000`, `0x7F000`
and `0x7D000`; none has been confirmed against current physical
readbacks. The bank-7 D64E path also appears to rely on a PSW save/restore
frame, so the real caller stack context must be established rather than
assuming its carry effect from isolated bytes.

The upstream indirect-dispatch caller of FCEA and the complete current
04A4 helper path have therefore not yet been verified. It is not proven
whether A8E6 receives CY always set, always clear, or variable.

## Impact on Stage B

The current Stage-B helper correctly avoids changing CY before calling
A8E6, but its existing emulator stub replaces the real A8E6 body and does
not exercise the conditional AA45/E94E branch. Existing tests initialize
PSW with CY=0 in one harness; that is not evidence of the real upstream
carry state.

Do not conclude that native A8E6 always updates DCF4 and live 0016/0017.
Before generating flashable candidates, one of these must be completed:

1. Trace the current B2:FE9E helper path and the indirect caller of FCEA,
   establishing the CY value at A8E6 entry, then emulate both paths; or
2. If the native path can legitimately skip E94E, design and test an
   idempotent Stage-B synchronization for every affected width shadow,
   preserving the native HStart fields and A8E6 caller context.

No firmware bytes have been written as part of this audit. No flashable
candidate is authorized.
