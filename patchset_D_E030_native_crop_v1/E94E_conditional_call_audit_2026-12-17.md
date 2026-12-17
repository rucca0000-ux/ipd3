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
`LCALL FEE9`. The FEE9 RET therefore preserves the carry that entered
A8E6. The preceding FCBD helper is `MOVX @DPTR,A; RET`, which also does
not modify CY. The intervening MOV/INC/MOVX instructions do not modify CY.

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

Current sector `0x5F000`, offset `0xCEA` (FCEA) contains
`C3 22` (CLR C; RET). Current sector `0x5E000`, offset `0x94E`
contains the E94E routine entry. E94E copies the current live 0014/0016
values into DCF5/DCF4 and rebuilds the packed width fields from R6/R7,
then writes the results back to live VGIP registers.

Thus E94E is a real current-image routine and a real current-image call
target, but it is conditional on CY at A8E6 entry.

## Upstream carry path

The current B0 hook at 04AA is:

```text
04AA  90 FE F4          MOV DPTR,#FEF4
04AD  02 02 28          LJMP 0228
```

0228 jumps to 1F40. The 1F40 bank selector writes bank value 04 to the
bank register and returns; its instructions do not modify CY. The
current 04A4 selector similarly routes to B5:FE9E, whose target is RET.
The current B3 stub at FCE8 is:

```text
FCE8  12 04 A4          LCALL 04A4
FCEB  02 04 AA          LJMP 04AA
```

These selector/stub instructions preserve the incoming carry. Consequently
the carry seen by A8E6 is inherited from the caller that enters the FCE8
stub through the firmware's dispatch path.

The available physical readbacks confirm the stub and both selectors, but
do not yet identify the exact upstream indirect-dispatch caller or prove
whether it enters with CY always set, always clear, or variable. The older
full image contains the same FCE8 stub, but it is not a substitute for
current-image runtime proof.

## Impact on Stage B

The current Stage-B helper correctly avoids changing CY before calling
A8E6, but its existing emulator stub replaces the real A8E6 body and does
not exercise the conditional AA45/E94E branch. Existing tests initialize
PSW with CY=0 in one harness; that is not evidence of the real upstream
carry state.

Do not conclude that native A8E6 always updates DCF4 and live 0016/0017.
Before generating flashable candidates, one of these must be completed:

1. Trace the real dispatch caller of B3:FCE8 and establish its CY value at
   the 04AA/A8E6 entry, then emulate both possible paths; or
2. If the native path can legitimately skip E94E, design and test an
   idempotent Stage-B synchronization for every affected width shadow,
   preserving the native HStart fields and the A8E6 caller context.

No firmware bytes have been written as part of this audit. No flashable
candidate is authorized.
