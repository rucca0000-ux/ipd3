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

The call target FEE9 is `C3 22` (CLR C; RET) at sector-5F offset
`0xEE9`. Thus, regardless of the carry state produced by the earlier
FCBD call, FEE9 clears CY immediately before the JNC. The intervening
instructions after FEE9 do not set CY.

Therefore the JNC at A8F5 is always taken to A94C in the current physical
firmware, and AA45/E94E is skipped on this A8E6 path. The AA45/E94E code
exists in the image, but this call site cannot reach it.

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
`90 00 10 E0 54 FD 30 07 04 44 02 F0 22 F0 22`. Current sector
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
path remains only partially audited against current physical data. The
historical full image suggests B2:FE9E calls B2:0DEC and then tail-dispatches
through B2:0DF2 to bank-7 code at FEFA/D64E. Those historical targets
involve physical sectors `0x20000`, `0x7F000` and `0x7D000`; none has
been confirmed against current physical readbacks. This remains a separate
call-context audit, but it is no longer a gate for the E94E width-shadow
fix: the current A8E6 body clears CY at FEE9 immediately before JNC.

## Impact on Stage B

The current Stage-B helper correctly avoids changing CY before calling
A8E6, but its existing emulator stub replaces the real A8E6 body and does
not exercise the conditional AA45/E94E branch. Existing tests initialize
PSW with CY=0 in one harness; that is not evidence of the real upstream
carry state.

Native A8E6 does not update DCF4 and live 0016/0017 through AA45/E94E on
this path. Stage B must call the real E94E routine explicitly for the crop
case, using the same calling convention as AA45 (R6/R7 = DA15/DA16), then
apply the +320 HStart adjustment. The emulator must execute the actual
physical E94E body and assert DCF4/DCF5 plus live 0014/0015/0016/0017.
The B2:FE9E upstream helper audit can continue separately for complete
context preservation, but it does not change the unconditional CLR C at
FEE9.

No firmware bytes have been written as part of this audit. No flashable
candidate is authorized.


## Current B2:FE9E physical readback acquired (2026-12-17)

The missing current-D sector `0x2F000` was read from the board and
committed as `readback_D_E030_preflight_20261217/sector_2F000.bin`.
The user-reported SHA256 is
`ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87`;
the repository file is 4096 bytes.

The current physical bytes at B2:FE9E are:

```text
FE9E  12 0D EC          LCALL 0DEC
FEA1  02 0D F2          LJMP 0DF2
FEA4  12 0D F8          LCALL 0DF8
FEA7  02 0D FE          LJMP 0DFE
FEAA  90 00 6C          MOV DPTR,#006C
FEAD  E0                MOVX A,@DPTR
FEAE  13                RRC A
FEAF  22                RET
```

The Ghidra B2 function export independently records 0DEC and 0DF2 as
called by FE9E, and 0DF8 and 0DFE as called by FEA4. A new regression
`tests/test_D_E030_b2_fe9e_current_readback.py` pins these exact current
readback bytes and the corresponding exported call relationships.

This closes the **missing-sector/static-entry** portion of the 04A4 audit:
the B2:FE9E target is no longer inferred solely from the historical image.
It does not yet constitute a full runtime emulation of the 04A4 helper.
The helper's downstream bank-switch/dispatch targets include historical
addresses in sectors 0x20000, 0x7F000 and 0x7D000, which are not part of the
current readback set. Their current contents and exact runtime effects
remain unverified. In particular, do not infer that the entire 04A4
prelude is carry-neutral merely because the common selector is.

No candidate bytes changed. No flashable image was created. No flash write
was performed or authorized.
