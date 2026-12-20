# D E030 multi-resolution C/L/R candidate report (2026-12-21)

## Status

`PREPARED_NOT_FLASHED_NOT_AUTHORIZED`

This candidate is a software/patch preparation artifact only. No firmware was written to the D board. The artifact must not be flashed until the remaining HStart/input-path position issue is resolved and the user explicitly authorizes the write.

## Candidate provenance

- Branch: `d-e030-multires-crop-design-20261221`
- Candidate workflow run: `50646846094`
- Candidate source commit: `3b87c6d950e1f38671aae96ada27d9ef3aab2be6`
- Artifact ID: `17374920182`
- Artifact: `D-E030-multires-C-L-R-candidate-NOT-FLASHED`
- ZIP SHA-256: `f3669a5d302766e348af41e7d6d2600b8904c9a7f12793809f2de49d9921d7cd`
- Workflow URL: https://github.com/rucca0000-ux/ipd3/actions/runs/50646846094

## Assembled code lengths

| Component | Bank/address | Bytes | Available | Reserve |
|---|---|---:|---:|---:|
| Stage A | B8:8000 | 404 | 1536 | 1132 |
| OSD reapply helper | B8:8600 | 1054 | 2560 | 1506 |
| Stage B | B5:FEF4 | 248 | 268 | 20 |
| OSD wrapper | B8:79F0 | 6 | 16 | 10 |
| Output handler | B8:7700 | 175 | 256 | 81 |
| Text wrappers | B8:7800 | 100 | 128 | 28 |
| Text labels | B8:7880 | 348 | 368 | 20 |

Stage B was reduced from 260 to 248 bytes by changing the twelve jumps to the common offset path to range-checked SJMP instructions. The builder now enforces a 248-byte maximum, preserving 20 bytes of the 268-byte physical region.

## Sector pairs

| Flash sector | Original SHA-256 | Candidate SHA-256 | Changed bytes |
|---|---|---|---:|
| 0x00000 | `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6` | `1e18fdba167f449a607fb2d0e8a89f1236e23b70acd5b17856d348c16ca35c2c` | 3 |
| 0x28000 | `e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90` | `c7f2180a5fcee038d4a077e3ef11f23e43793293fb64b27f17d094a88b1dbfb5` | 30 |
| 0x5F000 | `c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855` | `3a5a213b9a1b431929a4b4a4803f6948d9738e586886f4f6cb1025f413e3f3ad` | 202 |
| 0x87000 | `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4` | `a16977166e1620e957b843bf65727947602cae4e77a839869979603517cda8bc` | 573 |
| 0x88000 | `33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0` | `b21bdef6018fa35049669010641a230293b11c3efb61e7a07b743b6de98d788b` | 1448 |

Total changed bytes: 2256 across five 4 KiB sectors. EDID sector 0x25000 is not modified. Current flashed Stage-A callsite/wrapper sectors 0x3E000/0x3F000 and common dispatch sector 0x30000 are not modified.

## Validation

- Full repository CI: 231 tests passed.
- Candidate builder workflow: success; artifact uploaded.
- Stage A execution: all 12 supported timing/mode combinations; 4:3 and unsupported 16:10 pass-through.
- Stage B execution: all 12 marker codes; native E94E body executed; HStart and packed/live shadows checked.
- OSD reapply execution: WQHD C→L, WQHD C→R, 1080p C→R and crop→4:3 restoration.
- FFDD wrapper caller-context preservation tested.
- Scratch audit: D7E0..D7EC has no direct XDATA symbols or literal DPTR loads in the pinned full dump and lies outside the audited CDD9 D87C/D801 circular fill and other documented dynamic writer ranges. DDE0..DDF3 is deliberately not used.
- No hardware display test of this new candidate has been performed.

## Remaining issue before hardware validation

The 2026-12-20 display report records a position difference for the same iPad at 2560x1440: HDMI appeared approximately at source x=4/16..16/16, while USB-C appeared at x=2/16..14/16. Both had the expected 12/16 horizontal coverage, but only the USB-C result appeared centered.

The new candidate currently applies the same resolution/mode HStart offset to both input paths. Before considering it ready for flashing, capture the runtime XDATA timing/geometry registers on the current flashed firmware for HDMI and USB-C at the same 2560x1440 mode. Compare DA11/12, DA15/16, DA17/18, DA1D/1E, DA21/22, DA27/28, DA29..2C, D87C..D887, D88A..D88D, DCF4/5, live VGIP 0x0014..0x0017, D9D4 and DD02/DD03/DD5D. Use the read-only `tools/rtd_dbg.py` debug-I2C path.

This capture is the next user-side requirement. It is read-only and does not alter firmware.


## 2026-12-21 correction: direct runtime XDATA capture is not currently available

This section supersedes the earlier sentence above that called for a read-only rtd_dbg.py capture as the next user-side requirement.

The stock configuration does not expose the debug endpoint:
- 0x35 is selected only when DDC/CI is disabled; the documented OSD configuration keeps DDC/CI enabled.
- MCU DDC slaves are routed only to the currently selected input. With USB-C selected, the PC's HDMI DDC bus cannot read live XDATA.
- The user's observed 0x35 NACK and EIO are consistent with these firmware rules; do not repeat the 0x35 scan/read or interpret it as proof of a bus-number error.

The two reference debug-enable patch sites were checked directly against the pinned current-D 1 MiB readback and match byte-for-byte:
- 0x7D8B1 currently contains EF (reference patch EF -> E4).
- 0x7FDCF currently contains 12 E7 82 (reference patch 12 E7 82 -> 7F 00 00).

These two patches disable normal DDC/CI and must be treated as a coordinated temporary pair. They have not been flashed or authorized. Even after enabling debug, the PC on HDMI cannot read USB-C-active XDATA through HDMI DDC. A firmware-side RAM snapshot must first capture the USB-C state and retain it across an input switch; then the board can return to HDMI and the PC can read the snapshot.

The assistant is developing and statically auditing that snapshot approach. No user-side capture or flash operation is requested yet. When validated, the snapshot should include DA11/12, DA15/16, DA17/18, DA1D/1E, DA21/22, DA27/28, DA29..2C, D87C..D887, D88A..D88D, DCF4/5, live VGIP 0x0014..0x0017, D9D4 and DD02/DD03/DD5D.
