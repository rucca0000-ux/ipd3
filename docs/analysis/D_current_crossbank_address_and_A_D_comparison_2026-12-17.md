# D current cross-bank target address correction and A/D reference comparison

Date: 2026-12-17

## Scope and board identity

The active hardware in the 2026-12-17 readback session is **board D**. The current-readback directory and the branch-specific D analysis are the authority for that hardware. Board A firmware is used only as a historical comparative reference; no A bytes are to be copied into D, and no A readback is to be described as current D data.

Repository branch: `d-e030-native-a8ca-impl-v1`.

Historical comparison images:
- D: `D_before_WQHD_1.bin` (the historical D image; the previously recorded SHA256 for D_before_WQHD_1/2 is `200dcd602fdbc99a744faf42b4c2010d` followed by the remainder recorded with the original dump).
- A: `A_before_aspect_final_1.bin` and `A_before_aspect_1.bin` (A-board historical images; these are comparison references only).

## Correct physical address arithmetic

The 8051 bank window address must be translated relative to the bank's physical 64 KiB base, then relative to the 4 KiB sector:

- B5:C1AB -> physical `0x5C1AB`; sector `0x5C000`, offset `0x1AB`.
- B5:D64E -> physical `0x5D64E`; sector `0x5D000`, offset **`0x64E`**.
- B7:FEFA -> physical `0x7FEFA`; sector `0x7F000`, offset **`0xEFA`**.
- B7:FEFB -> physical `0x7FEFB`; sector `0x7F000`, offset **`0xEFB`**.

Two earlier exploratory dumps used the wrong offsets `0xD4E` for B5:D64E and `0xFFA` for B7:FEFA. Those byte ranges are not the corresponding functions. Any conclusions drawn from those ranges as if they were D64E/FEFA are invalid and must not be propagated.

## Historical D image: function bytes

Extracted directly from `D_before_WQHD_1.bin`:

- D B5:C1AB at physical `0x5C1AB` begins:
  `E4 90 D8 7C 12 AD 16 12 0B AC EF 24 FE 70 03 02 C2 7A 04 60 03 02 C2 7D`.
- D B5:D64E at physical `0x5D64E` begins:
  `12 0B A6 50 6C 90 DC EF E0 FE A3 E0 FF 90 DA 21 12 AD A6 9F EC 9E 50 59 C3 90 DC F0 E0 9D FF`.
- D B7:FEFA at physical `0x7FEFA` begins with `22` (RET); the next bytes at FEFB onward are also `22` in this historical D image.

These bytes agree with the D-specific Ghidra export naming B5:C1AB (211 bytes), B5:D64E (114 bytes), and B7:FEFA/FEFB (one-byte functions). The new physical D readbacks must still be checked at the corrected offsets before claiming live-byte identity.

## Historical A image: same physical offsets are different

Extracted from `A_before_aspect_final_1.bin` at the same physical offsets:

- A at `0x5C1AB` begins:
  `A3 74 7E F0 7B 01 7A D8 79 7C 12 0B 76 90 DA 35 E0 FE A3 E0 FF 90 D8 7C`.
- A at `0x5D64E` begins:
  `90 DC EF E0 12 AD 44 90 D8 7C EE F0 A3 EF F0 12 FE C0 90 D8 7D E0 2F FF`.
- A at `0x7FEFA` is `FF FF FF FF FF FF FF FF`.

This is direct evidence that the same nominal physical offsets do not contain the same code across these A and D images. A's bank-7 tail is erased where the historical D image has RET stubs; the B5 routines also differ. A's successful horizontal-window work remains useful for understanding the VGIP/register strategy and test ideas, but it is not a byte-level or address-level template for D.

## Current D readback observations from the user's 2026-12-17 session

The user confirmed:
- New `0x5C000` readback was repeated-identical to the earlier local file.
- New `0x5D000` readback was read twice and both copies had SHA256 `209a12a50cd382f77406b5ed3b011afbea3c15740ba4f5c7afd0700537660b69`.
- Earlier local `0x5D000` file differed from the new readback in 760 bytes, all differences beginning at sector offset `0xD00`; the earlier file contained `FF` in that range while the new readback contained data.
- New `0x7F000` readback SHA256 was `10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7`.

The user's displayed `xxd -s 0xD4E` for sector `0x5D000` was not B5:D64E; it displayed a different function. The user's displayed `xxd -s 0xFFA` for sector `0x7F000` likewise missed B7:FEFA/FEFB. Do not treat either display as target-function evidence.

## Next validation step (read-only)

Read the already-saved retry files at the corrected offsets; no new flash operation is required:

```bash
cd /tmp/pcb800869-D-E030-readback-20261217
xxd -g 1 -s 0x64E -l 114 readback_D_E030_retry_20261217/sector_5D000.bin
xxd -g 1 -s 0xEFA -l 8 readback_D_E030_retry_20261217/sector_7F000.bin
```

Compare these bytes with the historical D bytes above and the D Ghidra export. If they match, the live D targets are confirmed at the corrected offsets. If they differ, retain both images and analyze the difference; do not substitute A code.

## Safety and status

This note records static address mapping and historical image comparisons only. It does not create or authorize a flashable image. No flash write is requested or authorized. The E030 native-crop candidate remains review-only and hardware/scaler validation remains outstanding.


## Additional use of the A-board hardware-validated crop firmware

The repository also contains `patchset_A_input_crop_1920x1080_v1/`, explicitly documented as A-only and hardware-validated on 2026-12-15. Its manifest and README establish the following behavior:

- A-only hook at flash `0x03FCE7`: `LJMP 04A4` -> `LJMP FEFC`.
- A wrapper at B3:FEFC calls A's original B5:A8B0 setup path.
- It recognizes exactly DA15/16=1920 and DA21/22=1080.
- It advances HStart by 240 pixels, sets horizontal active width to 1440, and leaves vertical start/height unchanged.
- The user confirmed the A board displayed PC 1920x1080 with correct 4:3 geometry and confirmed an iPad Pro HDMI path negotiated to 1920x1080 and displayed without aspect distortion. Switch retained aspect but showed only the central image region.

This is valuable evidence for the **register-level principle**: narrowing only the horizontal input window and advancing its horizontal start can yield undistorted 4:3 panel output while preserving the vertical active area. It is not a source of D patch bytes. D's E030/A8CA path, hook locations, call ordering, and the exact target mode (2560x1440 -> 1920x1440, +320 pixels) are different. The D candidate must continue to be built only from D's current readbacks and D-specific native routines.

The A/D raw-image comparison above independently demonstrates why this restriction matters: the same bank-5 physical offsets contain different instruction streams in A and D, and A's bank-7 FEFA area is erased where historical D contains RET stubs.


## Current D readback checks and remaining bank-relative gaps

### Correct bank mapping

The controller selects a full 64 KiB firmware bank. Therefore the physical address is:

`physical = bank_number * 0x10000 + logical_address`

This applies to low logical addresses as well as high ones. For example:
- B5:D64E -> physical 0x5D64E -> sector 5D000 + offset 64E.
- B5:0BAC -> physical 0x50BAC -> sector 50000 + offset 0BAC.
- B5:1937 -> physical 0x51937 -> sector 51000 + offset 0937.
- B7:EB55 -> physical 0x7EB55 -> sector 7E000 + offset 0B55.
- B7:1580 -> physical 0x71580 -> sector 71000 + offset 0580.
- B8:7000 -> physical 0x87000 -> sector 87000 + offset 0000.

The prior pass incorrectly treated B5:0BA6/0BAC/0BB2/0BB8 and B5:1937 as if they were B0 common code. The corresponding B0 bytes are identical in the historical D image, but they are not proof of the current B5 physical copies. The regression test has been corrected and now distinguishes current-readback evidence from historical-only references.

### Current D ranges that are pinned

The checked-in current D readbacks were compared byte-for-byte with the same physical ranges in `D_before_WQHD_1.bin`:

- B5:C1AB: current sector 5C000 offset 1AB, 211 bytes — exact match.
- B5:D64E: current sector 5D000 offset 64E, 114 bytes — exact match.
- B7:FEFA/FEFB: current sector 7F000 offset EFA, `22 22` — exact match.
- B5 high-window callees AD16, AD7A, AD7B, AD9E, ADA6, ADEF, AE2E, AE39, AE4E in current 5A000 — exact matches.
- B5:FEC2 in current 5F000 — exact match.
- B7:F5E1, B7:FC32 and B7:FEF8 in current 7F000 — exact matches.
- B8:7000 and its in-sector helper code in current 87000 — the complete 4 KiB sector is byte-identical to historical D.

The user's new 5C000 readback has the same SHA256 as the prior local file. The user's new 5D000 readback was repeated twice with identical SHA256 `209a12a50cd382f77406b5ed3b011afbea3c15740ba4f5c7afd0700537660b69`; it differs from the prior local file in 760 bytes, with the first difference at sector offset 0xD00. Thus the correct B5:D64E range at offset 0x64E lies in the byte-identical prefix. The new 7F000 readback has the same SHA256 as the prior local file. The previous `xxd -s 0xD4E` and `xxd -s 0xFFA` commands did not show the target functions.

### Remaining bank-relative code not pinned by current readbacks

The Ghidra D call graph and historical D bytes show the following next-level paths:

- B5:0BA6 -> B7:F5E1.
- B5:0BAC -> B7:FC32 -> B8:7000.
- B5:0BB2 -> B7:EB55 -> B7:E75C / E768 / E76E and B7:1580.
- B5:0BB8 -> B7:FEF8.
- B5:1937 is a direct B5 helper used by B5:C1AB.

Current physical readback gaps:
- B5:0BA6/0BAC/0BB2/0BB8 are in sector 50000; B5:1937 is in sector 51000. These bank-5 copies are not readback-pinned.
- B7:EB55 and E75C/E768/E76E are in sector 7E000; B7:1580 is in sector 71000. These are not readback-pinned.
- Bank-specific selector/return copies also need care: B2's 1F50/1F70 are in sector 21000; B7's 024C/025E and 1F70/1F80 are in sectors 70000/71000; B8's 1F80 return trampoline is in sector 81000. These sectors are not in the current readback set.

The historical D image contains identical selector bodies at 0228/024C/025E and 1F20/1F30/1F50/1F70/1F80 across banks 0, 2, 3, 5, 7 and 8. Current B0 selector sectors and B2's current 0228/024C entries match that historical pattern. This is useful historical evidence, but it does not prove the un-read bank-specific copies are identical in the current flash.

### Development consequence

The direct target code and several upper-bank callees are now pinned to current D readbacks. The complete B2:FE9E -> B5 -> B7 -> B8 helper chain is **not yet fully current-readback-pinned**. The next software step is a bank-aware emulator that overlays current D readbacks on the historical D image and explicitly labels the remaining historical fallback ranges. Do not describe that mixed-source emulation as a complete live-firmware proof.

The A-board firmware remains comparison material only. Its code at matching offsets differs from D and must not be copied. A's successful crop remains relevant only as register-level hardware evidence.

This audit does not authorize a flash write. The D E030 native-crop candidate remains review-only and unflashed.


## B3:04A4 bank-selector resolution correction (2026-12-17)

The current physical B3 sector readback supersedes the earlier interpretation that B3:01F2 jumps to B3:3A90. The bytes at B3:01F2 are the generic banked-call trampoline `E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 20`; it jumps to B3:1F20. The current B3:1F20 selector bytes are `F8 74 02 90 FF FF F5 4C F0 E8 22`, which select bank 2. Thus B3:04A4's DPTR=FE9E dispatches to **B2:FE9E**, pinned by current sector 0x2F000 at offset 0xE9E (`12 0D EC 02 0D F2 12 0D F8 02 0D FE`).

The other dispatch is distinct: B3:04AA loads A8E6 and reaches B5:A8E6 through B3:0228 -> B3:1F50 (bank-5 selector). The review-only candidate redirects only B3:04AA to B5:FEF4.

The test and candidate builder now pin the full B3:04A4 -> bank-2 selector -> B2:FE9E chain. The earlier B3:3A90 assertion is superseded. No flash write or authorization exists.

## Correction: current low-window copies at 0x50000/0x51000 (2026-12-17)

The user has now committed current D sectors 0x50000 and 0x51000 in
readback_D_B3_FE9E_chain_20261217/. Their current SHA256 values are:

- 0x50000: aacc62e7e3ae442ec176c33f648d09caeb99c617f7427440513edb73f2c71390
- 0x51000: 14fafac92af149baf240a0439437c2c86e0bc161d2cb6b6848c8303954b08656

These readbacks expose an important limitation in the earlier blanket address formula.
The formula physical = bank * 0x10000 + logical is verified for high-window
targets (for example B5:D64E and B7:F5E1), but it must not be applied blindly
to every low logical address below 0x8000:

- Current B0:0BA6 at 00000:0BA6 and the physical copy at 50000:0BA6 both
  contain 90 F5 E1 02 02 4C.
- Current B0:1937 at 01000:0937 contains the 45-byte helper exported by
  Ghidra as CODE:1937 and matches the historical D bytes exactly.
- The physical B5 copy at 51000:0937 is a different 45-byte sequence:
  40 12 18 40 12 18 40 E4 73 E4 93 A3 C5 83 C5 F0 C5 83 C8 C5 82 C8 F0
  A3 C5 83 C5 F0 C5 83 C8 C5 82 C8 22 BB 01 07 89 82 8A 83 02 18 29.
- Current B0:1F70 at 01000:0F70 contains the bank-7 selector
  F8 74 07 90 FF FF F5 4C F0 E8 22. The same bytes are present at the
  current B2 and B3 physical copies (21000:0F70 and 31000:0F70), while
  the physical B5 copy at 51000:0F70 is 42 DD 05 00 32 C1 31 C1 32 C1 36.

The common low-address dispatch stubs at 0BA6, 0228 and 024C are duplicated
in current sectors 00000, 20000, 30000 and 50000. The B0/B2/B3 copies of
the 1F70 selector are also identical. This pattern is consistent with a
shared/common low-address execution window plus a bank-selected high window,
but the exact low-window aliasing rule has not yet been independently
proven from a controller memory-map specification or a dynamic bank-fetch
emulator. Therefore:

1. Treat current B0 low-window readbacks (00000/01000) as the working
   source for common low-address code used by the dispatcher.
2. Treat high-window code at addresses >= 0x8000 as bank-relative and
   map it to the corresponding current physical bank sectors.
3. Do not use physical 50000/51000 low-offset bytes as substitutes for
   common low-window routines merely because Ghidra labels a function B5:xxxx.
4. Keep this as a working mapping model until bank-switch behavior is
   confirmed by a bank-aware emulator or authoritative memory-map evidence.

This correction supersedes the earlier statement in this document that all
low logical addresses should be translated with the full 64 KiB bank base.
The new regression coverage is in tests/test_D_current_crossbank_targets.py.

### Consequence for the B2:FE9E helper chain

The current path is now interpreted as:

- B3:04A4 -> current B0:01F2 trampoline -> current B0:1F20 selects bank 2
  -> bank-2 high-window target B2:FE9E (current sector 2F000).
- B2:0DEC -> common low-window B0:024C -> current B0:1F70 selects bank 7
  -> B7:FEFA (current sector 7F000; RET).
- B2:0DF2 -> common low-window B0:0228 -> current B0:1F50 selects bank 5
  -> B5:D64E (current sector 5D000, offset 64E).
- B5:D64E -> common low-window B0:0BA6 -> B0:024C/B0:1F70 selects bank 7
  -> B7:F5E1 (current sector 7F000, offset 5E1).
- B2:0DF8 -> common low-window B0:0228/B0:1F50 selects bank 5
  -> B5:C1AB (current sector 5C000, offset 1AB).
- B2:0DFE -> common low-window B0:024C/B0:1F70 selects bank 7
  -> B7:FEFB (current sector 7F000; RET).

The current B7:F5E1, FC32, FEF8, FEFA and FEFB bytes are pinned. The
B5:C1AB routine also uses common low-window helpers 0BAC/0BB2/0BB8 and
B5:1937. The active B0:1937 helper is pinned by current sector 01000 and
matches the historical D helper. Its physical B5 duplicate in 51000 is
different and must not be used in the common-low-window model.

The remaining high-window gaps on this chain are B7:EB55 and B7:1580,
which require current sectors 7E000 and 71000 if static branch analysis
shows those paths are reachable under the relevant refresh state. These
are the next candidate readbacks only after the branch conditions are
analyzed. No new board operation is requested at this point.

This is static address/call-path analysis, not complete dynamic execution.
The E030 candidate remains unflashed, review-only and not authorized.
## Banked-call return-stack semantics confirmed by current FE9E integration test

The common dispatch trampoline at 0228/024C pushes the old bank nibble,
the byte 1F, and the target DPTR before jumping to the corresponding 1Fxx
selector. The selector writes the requested bank to SFR 4C and returns;
8051 RET consumes the target DPTR bytes and enters the high-window target.
When that target RETs, the next return address is 1Fxx (high byte 1F,
low byte equal to the saved bank nibble after SWAP), not xxxx:1F and not
the previously suspected 0x201F/0x301F.

Examples:
- A call made while bank 2 is active returns through current common 1F20.
- A call made while bank 3 is active returns through current common 1F30.
- A call made while bank 5 is active returns through current common 1F50.
- A call made while bank 7 is active returns through current common 1F70.

These selector/return routines are present in current sector 01000; current
sector 31000 is byte-identical to it. The full FE9E test executes the nested
bank-7 and bank-5 calls, returns to bank 3, and asserts both SFR 4C=3 and
the original stack pointer. This is why no additional 02000/03000 sector
readback is required for these return trampolines.

The integration test is a flat logical-code overlay for this one call path:
it places the simultaneously used high-window target functions at their
logical addresses because they do not collide during this path. It exercises
the real current selector bytes and 8051 stack/RET sequence, but it is not a
general dynamic bank-fetch model for arbitrary bank collisions. Hardware
bank mapping remains unmeasured; this limitation must remain explicit.