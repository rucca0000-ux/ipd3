# Superseding correction — 2026-12-19

**The A8E6 -> AA45 -> E94E reachability conclusion in the 2026-12-17 audit below was wrong.** It examined only the immediate A8F7 call site and missed the normal branch selected by JNC.

Current D raw path:
- FEE9 is `C3 22` (`CLR C; RET`), so A8F5's `JNC A94C` is taken.
- A94C begins `E4 90 D8 7C F0 A3 F0` (clear A and zero D87C/D87D), then executes `C2 07; LCALL AA45` at A953.
- Current Ghidra C for AA45 confirms it calls FCEA and then E94E with DA15/DA16.
- With the local flag cleared, FCEA clears bit 1 of XDATA `0x0010`. FCDB later observes that bit and clears carry, which is part of the reconstructed normal EAD6 HStart path.

Therefore native AA45/FCEA/E94E **is reachable** on the normal A8E6 path. The old statements below that AA45/E94E is skipped, that native A8E6 does not update DCF4/live 0016/0017, and that Stage B must call E94E because the native call is unreachable are superseded.

The Stage B explicit E94E call is currently retained as a post-A8E6 width-shadow resynchronization: native AA45/E94E runs earlier, before F9F2/EAD6 reuses R6/R7 for HStart calculation. The explicit call reloads R6/R7 from DA15/DA16 after A8E6. Whether this second sync is strictly necessary or simply idempotent remains a separate validation item; do not describe it as a replacement for an unreachable native call.

The corrected A8E6/F9F2/FCDB/EAD6 HStart baseline reconstruction is documented in
`docs/analysis/D_A8E6_HStart_baseline_20261219.md` and tested by
`tests/test_D_A8E6_HStart_baseline_20261219.py`.

The remainder of this 2026-12-17 document is retained as historical audit context only where it does not conflict with this correction. No firmware write is authorized.

---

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


## Corrected current cross-bank route from B2:FE9E / FEA4 (2026-12-17)

The new current physical readbacks at `0x20000`, `0x2A000` and the
previously acquired current common sectors establish that the earlier
"0x2A000 is needed for AF2E" conclusion was too broad. The current
dispatch stubs at B2:0DEC/0DF2/0DF8/0DFE are explicit DPTR-plus-common-
selector transfers:

| B2 stub | Current bytes | Common selector | Actual target bank:address |
|---|---|---|---|
| 0DEC | `90 FE FA 02 02 4C` | 024C -> 1F70 -> bank 7 | B7:FEFA |
| 0DF2 | `90 D6 4E 02 02 28` | 0228 -> 1F50 -> bank 5 | B5:D64E |
| 0DF8 | `90 C1 AB 02 02 28` | 0228 -> 1F50 -> bank 5 | B5:C1AB |
| 0DFE | `90 FE FB 02 02 4C` | 024C -> 1F70 -> bank 7 | B7:FEFB |

The current common selector bytes are pinned from
`readback_D_aspect_v4_20261216_095426/sector_00000.bin` (024C/0228)
and `readback_D_E030_preflight_20261217/sector_01000.bin` (1F50/1F70).
The selector return trampolines write bank 5 and bank 7 respectively.

Ghidra's D bank-7 export identifies B7:FEFA and B7:FEFB as one-byte
functions (RET in the historical disassembly). D bank-5 export identifies
B5:C1AB as 211 bytes and B5:D64E as 114 bytes. Their current physical
sectors are therefore:
- B7:FEFA / FEFB -> `0x7F000`
- B5:C1AB -> `0x5C000`
- B5:D64E -> `0x5D000`

The current readback of `0x2A000` matches the historical image through
offset `0xEFF`, but offsets `0xF00..0xFFF` are all `0xFF`. Thus the
historical B2:AF2E body at physical `0x2AF2E` is absent from the current
readback. Its Ghidra callers are B2:FEBF and B2:FEC3, not the FE9E/FEA4
entry stubs. Those callers have not been shown to lie on the E030/F15F
route, so AF2E must not be treated as a required target for this path.
The 2A000 readback remains useful evidence of a current-vs-historical
difference, but no additional 2A000 read is requested.

The next minimal current physical readback set for the actual FE9E/FEA4
dispatch targets is `0x5C000`, `0x5D000`, and `0x7F000`. Existing
current readbacks already cover the B5 helper dependencies in `0x5A000`
and `0x5F000`. A new regression,
`tests/test_D_E030_b2_fe9e_current_readback.py`, now asserts the exact
current B2 stub bytes and the real common bank-5/bank-7 selector bytes.

This closes only the dispatch-target identification. It does not yet
emulate the B5 helper bodies or prove their complete runtime side effects.
No candidate sectors changed; no flashable image was created; no flash
write was performed or authorized.


### Readback provenance

The user-reported SHA256 values for the two newly committed current sectors are:
- `sector_20000.bin`: `75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2`
- `sector_2A000.bin`: `eeac2ebaac0281bee82c49083c0811adea1dc5361883a4c9f09ca4af1a948482`

Both files are 4096 bytes and are committed in the E030 preflight readback directory.


## Bank-specific 04AA identity correction (2026-12-17)

The earlier text above treated the B0:04AA bytes as if they necessarily represented the B3:04AA target. That is not established. The caller is explicitly B3:FCEA (current sector 0x3F000), and its sequence is `LCALL 04A4; LJMP 04AA`. The selected bank context must be respected when resolving these low logical addresses.

Observed bytes:
- Current B0:04AA in `readback_D_aspect_v4_20261216_095426/sector_00000.bin`: `90 FE F4 02 02 28` (DPTR=FEF4, dispatch toward B5:FEF4).
- Current B2:04AA in `readback_D_E030_preflight_20261217/sector_20000.bin`: `90 A8 E6 02 02 28` (historical native A8E6 target).
- Historical D B3:04AA in `D_before_WQHD_1.bin`: `90 A8 E6 02 02 28`.
- Current B3:FCEA in `sector_3F000.bin`: `12 04 A4 02 04 AA`.

The current physical sector `0x30000` (B3 low-address region containing 04A4/04AA) has not been read back in this session. Therefore, the actual current B3:04AA target is unknown. It may be the FEF4 hook or the historical A8E6 path. The current B0:04AA hook and the synthetic B0:04AA entry used by the continuous Stage-A/Stage-B emulator test do not resolve this bank-specific question.

**Required next read-only check:** acquire current D sector `0x30000` and inspect offset `0x4A4` through `0x4AF`. Until that is done, do not claim that the real B3:FCEA route reaches B5:FEF4, and do not treat the continuous synthetic B0 test as end-to-end proof of the actual B3 caller path. No flash write is authorized.


## Superseding B3 caller-path correction (2026-12-17)

The current physical B3 sector 0x30000 has now been read. Its B3:04A4/04AA bytes are `90 FE 9E 02 01 F2 90 A8 E6 02 02 28`. B3:01F2 begins with `LJMP 3A90`, and current B3:3A90 is in sector 0x3A000. Therefore B3:04A4 is a helper/I/O path using DPTR=FE9E, not a direct bank switch to B2:FE9E. The earlier B2:FE9E analysis applies to a different bank-relative entry and is not the route from this B3 caller.

B3:04AA's `MOV DPTR,#A8E6; LJMP 0228` uses the B3:0228 -> B3:1F50 selector to enter B5:A8E6. It does not reach B5:FEF4. The B5:FEF4 wrapper therefore needs an explicit B3:04AA redirection. The revised candidate builder now adds sector 0x30000 and changes B3:04AA to `MOV DPTR,#FEF4; LJMP 0228`, preserving the preceding 04A4 helper.

This corrects the caller identity only. The A8E6 -> FEE9 CLR C -> JNC analysis and the need for an explicit marker-gated E94E call remain as previously documented. No flash write is authorized.


## Current B3 caller-path integration update (2026-12-17)

The current B3:04A4 path has now been resolved through its bank selector: B3:01F2 -> B3:1F20 selects bank 2, then DPTR=FE9E enters B2:FE9E. The current B2:FE9E stub calls B2:0DEC and tail-dispatches through B2:0DF2. These reach B7:FEFA (RET) and B5:D64E respectively. B5:D64E calls B5:0BA6 -> B7:F5E1 and other B5 helpers already represented in current 5A000/5F000 readbacks.

The current continuous Stage-A/Stage-B emulator still bypasses this B2 helper chain by entering B3:04AA directly. It therefore does not yet prove DDF8 survives the actual pre-Stage-B helper execution. The remaining current physical sectors needed to pin and execute the chain are 0x21000 (B2 selectors), 0x50000 (B5:024C and 0BA6), and 0x51000 (B5:1F70). The old `out_D_test` sector copies are historical baseline evidence only.

A byte scan of the currently available relevant B2/B5/B7 code sectors found no direct `MOV DPTR,#0xDDF8` immediate. Computed or indirect writes are not excluded. Do not treat the marker-preservation gate as closed until the three current sectors are read, the real B2 helper path is included in the same-state emulator, and DDF8 is asserted across that path.

No flash write or authorization exists.
