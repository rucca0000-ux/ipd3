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


## Current D readback byte-closure check (repository readbacks)

The checked-in current D readback sectors were compared byte-for-byte with the same physical ranges in `D_before_WQHD_1.bin`. The following current readback ranges all match the historical D image:

- Current `0x5C000[0x1AB:0x27E]` == historical physical `0x5C1AB:0x5C27E` (B5:C1AB, 211 bytes).
- Current `0x5D000[0x64E:0x6C0]` == historical physical `0x5D64E:0x5D6C0` (B5:D64E, 114 bytes).
- Current `0x7F000[0xEFA:0xEFC]` == `22 22` (B7:FEFA/FEFB).
- Current direct B5 dependencies in `0x5A000`: AD16, AD7A, AD7B, AD9E, ADA6, ADEF, AE2E, AE39, AE4E.
- Current B5:FEC2 in `0x5F000`.
- Current common dependencies 0BA6, 0BAC, 0BB2, 0BB8 in `0x00000`, and 1937 in `0x01000`.

All these ranges matched the historical D image exactly in the repository comparison. The new user-acquired 5C000 readback also has the same SHA256 as the prior local file. The new user-acquired 5D000 readback differs from the prior local file in 760 bytes, with the first difference at sector offset 0xD00; therefore its B5:D64E range at offset 0x64E lies wholly in the byte-identical prefix. The new 7F000 readback has the same SHA256 as the prior local file. Thus the corrected target ranges are supported by the current-D readback evidence without interpreting the previously mistyped 0xD4E/0xFFA dumps.

The selector chain is also present in current D readbacks: 04A4 -> common 01F2 -> bank-2 selector 1F20 -> B2:FE9E; B2:0DF2/0DF8 select bank 5 through 0228/1F50; B2:0DEC/0DFE select bank 7 through 024C/1F70. The current bytes for these entries and the helper dependencies are pinned by `tests/test_D_current_crossbank_targets.py`.

This closes the **static byte-availability and direct-dependency acquisition gate** for the B2:FE9E cross-bank path. It does not yet claim that the complete helper chain has been instruction-level emulated, nor that any hardware side effects have been validated. The next software step is a bank-aware emulator harness using the current D readbacks for the reached bank windows and explicitly marking any historical fallback bytes outside the proven call path.
