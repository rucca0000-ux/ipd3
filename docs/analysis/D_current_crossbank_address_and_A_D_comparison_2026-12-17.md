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
- B5:0BA6/0BAC/0BB2/0BB8 are in sector 50000 and are now pinned by the current D readback.
- The physical B5:1937 copy is in sector 51000, but 0x1937 lies in the fixed selector window. The active helper is B0:1937 from sector 01000; the B5 physical copy is not fetched in the working mapping model.
- B7:EB55 and E75C/E768/E76E are in sector 7E000; B7:1580 is in sector 71000. These remain unpinned, but the full F15F WQHD and 1920x1080 test cases do not execute them.
- The 1F20/1F30/1F50/1F70/1F80 selector/return code is in the fixed 0x1000..0x1FFF window and is sourced from B0 sector 01000. Physical copies in sectors 21000/31000 match; the B5 copy in 51000 differs and is not active.
- The 0228/024C/025E dispatch stubs are in the bank-selected low 4 KiB. Current B2/B3/B5 copies used by the FE9E path are pinned; unrelated B7 low-page copies remain unpinned.

### Development consequence

The optional bank-aware emulator now models the fixed selector window and bank-selected code elsewhere. The full current F15F root has executed successfully through Stage A, the FE9E/D64E/F5E1 helper path, Stage B and the native post-refresh helpers. A new executed-PC coverage test is being added so that every instruction fetched by these test cases must come from a current readback sector or an explicitly declared test/candidate stub. Do not describe historical fallback bytes as current hardware evidence.

The A-board firmware remains comparison material only. Its code at matching offsets differs from D and must not be copied. A's successful crop remains relevant only as register-level hardware evidence.

This audit does not authorize a flash write. The D E030 native-crop candidate remains review-only and unflashed.


## B3:04A4 bank-selector resolution correction (2026-12-17)

The current physical B3 sector readback supersedes the earlier interpretation that B3:01F2 jumps to B3:3A90. The bytes at B3:01F2 are the generic banked-call trampoline `E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 20`; it jumps to B3:1F20. The current B3:1F20 selector bytes are `F8 74 02 90 FF FF F5 4C F0 E8 22`, which select bank 2. Thus B3:04A4's DPTR=FE9E dispatches to **B2:FE9E**, pinned by current sector 0x2F000 at offset 0xE9E (`12 0D EC 02 0D F2 12 0D F8 02 0D FE`).

The other dispatch is distinct: B3:04AA loads A8E6 and reaches B5:A8E6 through B3:0228 -> B3:1F50 (bank-5 selector). The review-only candidate redirects only B3:04AA to B5:FEF4.

The test and candidate builder now pin the full B3:04A4 -> bank-2 selector -> B2:FE9E chain. The earlier B3:3A90 assertion is superseded. No flash write or authorization exists.

## Current D code-fetch mapping model: banked low page + fixed selector window (2026-12-17)

The 2026-12-17 current readbacks support a split mapping rather than either
"all low addresses are common" or "the whole 64 KiB bank is switched":

- Logical 0x0000..0x0FFF: bank-selected low page.
- Logical 0x1000..0x1FFF: fixed selector/return window, fetched from the
  current B0 sector 0x01000.
- Logical 0x2000..0xFFFF: bank-selected code.

This is a working model inferred from current bytes and validated by the
bank-aware F15F emulator test. It is not an authoritative RTD2556 memory-map
specification or a direct hardware trace.

### Evidence for the split

- B0:04AA in current sector 00000 is `90 FE F4 02 02 28`, while B3:04AA
  in current sector 30000 is `90 A8 E6 02 02 28`. These are distinct
  bank-selected low-page copies. The B3:FCEA path runs with bank 3, so its
  04AA call uses B3:04AA; the candidate redirect in sector 30000 is active.
  B0:04AA is a separate bank-0 entry and is not the caller used by B3:FCEA.
- The selector/return code at 1F20/1F30/1F50/1F70/1F80 lies in the fixed
  0x1000..0x1FFF window. Current B0 sector 01000 contains the active selector
  bodies. Current B2 sector 21000 and B3 sector 31000 copies match it.
- The physical B5 copy at 51000:0F70 contains
  `42 DD 05 00 32 C1 31 C1 32 C1 36`, not the bank-7 selector. The fixed
  window therefore must not fetch that physical B5 copy; it uses B0:1F70.
- The 45-byte B0:1937 helper at 01000:0937 matches the historical D image.
  The physical B5 copy at 51000:0937 is different and is not fetched from
  the fixed window.
- B5:0BA6 and B5:024C are in the bank-selected lower 4 KiB. Their current
  bytes happen to duplicate B0 copies; that duplication does not make them
  common code.
- B8:743B is above 0x2000 and is bank-selected. Its current 171-byte body
  in physical sector 87000 matches the historical B8 function and its
  explicit XDATA writes are DDF4..DDF7.

### Current B3:FCEA -> FE9E path under this mapping

1. B3:FCEA calls bank-3 low-page B3:04A4.
2. B3:04A4 dispatches through bank-3 low-page B3:01F2.
3. The fixed B0:1F20 selector selects bank 2 and enters B2:FE9E.
4. B2:FE9E calls bank-2 low-page B2:0DEC, which dispatches through
   B2:024C and fixed B0:1F70 to B7:FEFA; that helper returns.
5. B2:FE9E tail-dispatches through bank-2 B2:0DF2/B2:0228 and fixed
   B0:1F50 to B5:D64E.
6. B5:D64E calls bank-5 B5:0BA6/B5:024C; fixed B0:1F70 selects bank 7
   and enters B7:F5E1. The helper returns through fixed B0:1F50 to bank 5.
7. The banked-call return restores bank 3; B3:FCEA then jumps to the
   bank-3 low-page B3:04AA hook, which the candidate redirects to B5:FEF4.

The bytes after B2:FE9E's tail dispatch (including the separate 0DF8/0DFE
entries) are not executed on this path. They must not be listed as callees
of the current FE9E route.

### Full bank-aware F15F validation

The emulator now fetches code from the bank selected by SFR 0x4C except for
the fixed 0x1000..0x1FFF selector window. It loads current physical low-page
and high-window sectors into per-bank images, so B3:04AA, B2:0DEC and
B5:0BA6 are fetched from their respective banks while 1Fxx selectors are
fetched from B0's fixed window. This also resolves the logical overlap
between B7:FEFA and candidate B5:FEF4.

The full bank-aware B3:F15F root executes EFAF/E030, Stage A, FCEA/04A4,
B2:FE9E, B5:D64E, B7:F5E1, B3:04AA, Stage B, and the F15F post-refresh
helpers F8C0/ECB7. CI run #528 passed the geometry cases; run #552 passed
94 tests with explicit current-readback coverage-gap assertions. The
2560x1440 case reaches width 1920, preserves height 1440, consumes the DDF8
marker, and applies the +320 HStart adjustment. The 1920x1080 case keeps
the marker clear and preserves native HStart/width behavior.

However, the bank-aware emulator still uses historical D fallback bytes for
executed code in three sectors:
- WQHD 2560x1440: B3 sector 0x3D000.
- 1920x1080: B3 sector 0x3D000, B4 sector 0x4F000, and B7 sector 0x70000.

Ghidra identifies B3:DBF3 (99 bytes, called by B3:F8C0) in 0x3D000,
B4:FF00 (26 bytes, called by B4:FF30) in 0x4F000, and B7:025E (18-byte
low-page dispatcher) in 0x70000. These sectors must be read from current
physical board D before the full path can be described as current-readback
verified. B3:DBF3 runs after Stage B in the F15F post-refresh sequence, so
its DDF8 effects still need to be checked even though Stage B has already
consumed the marker.

After the native F15F post-refresh helpers, the full root returns in bank 4.
The direct test harness enters F15F without its real caller B3:921E, so it
leaves a 12-byte caller frame (SP=0x6C). The crop/helper/Stage-B subpath
itself returns balanced at SP=0x60 before those post-refresh calls. The
921E caller frame is a separate context and remains to be pinned against a
current sector 39000 readback if exact caller-side stack cleanup is needed.

The current FE9E path does not require sectors 7E000 or 71000 in either
tested timing case. Other unrelated helper paths may still use them; they
are not prerequisites for this candidate path.

The bank-aware model is stronger than the previous flat overlay test, but
it remains an emulator model. Keep the mapping assumption explicit until
hardware or controller documentation confirms it.
 
## Banked-call return-stack semantics confirmed by current FE9E integration test

The bank-selected low-page dispatch trampoline at 0228/024C pushes the old bank nibble,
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

These selector/return routines are present in the fixed B0 sector 01000; current
sectors 21000 and 31000 are byte-identical physical copies. The FE9E helper
subpath executes the nested bank-7 and bank-5 calls, returns to bank 3, and
restores the original stack pointer before Stage B returns to FCEA. The full
F15F root then executes its native F8C0/ECB7 post-refresh helpers and finishes
in bank 4; the direct harness does not include the real 921E caller frame.

The integration test now uses bank-aware code fetch: addresses in
0x1000..0x1FFF come from the fixed B0 selector window, while other addresses
come from the bank selected by SFR 0x4C. This resolves the simultaneous
logical overlap between B7:FEFA and B5:FEF4 and ensures B3:04AA is fetched
from bank 3. It is a firmware-informed emulator model, not a hardware
measurement or a universal proof of every controller mapping edge case.