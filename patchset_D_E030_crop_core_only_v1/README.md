# D E030 C-only core isolation candidate v1

Status: **PHYSICALLY_APPLIED — writer VERIFY PASS (2026-12-22)**.

The artifact was originally generated as a review-only candidate. The user subsequently authorized and applied its two-sector patch-set to board D. See `docs/development_log/PCB800869_RTD2556VD_継続記録_update82_2026-12-22.md`.

## Scope

- USB-C: 2560x1440 Auto/C and 1920x1080 Auto/C.
- HDMI: 2560x1440 Auto/C and 1920x1080 Auto/C.
- Horizontal active width only; DA21/DA22 and all vertical geometry remain unchanged.
- 4:3 Full, 16:9, 5:4, 1:1, unsupported timings, and unknown input getter values pass through.
- No L/R modes in this candidate.
- No OSD text lookup patch, no OSD reapply hook/helper, no output-window hook, no EDID change, no vertical crop or scaling.

Important mode mapping correction: D9D4[2:0] value 1 is **Auto** in the stock menu mapping, not the menu item labelled 16:9. The C-only helper checks value 1. This matches the user's report that Auto produces C-equivalent output. The source comment was corrected accordingly.

## Why only two sectors

The 2026-12-20 WQHD+320 baseline already contains the native Stage-A/Stage-B callsites and their wrappers:
- B3:04AA dispatches to B5:FEF4.
- E030 calls the FFDD pre-A8CA wrapper.
- B3:FFDD and the common selector are already installed.

This candidate replaces only the two helper bodies:
- 0x5F000: B5:FEF4 Stage-B helper.
- 0x88000: B8:8000 Stage-A helper.

It does not touch 0x00000, 0x28000, 0x30000, 0x3E000, 0x3F000, 0x87000, or EDID sector 0x25000. The known-good OSD text path and existing output-window code remain byte-for-byte unchanged.

## HStart model

- WQHD USB-C C: +320 from native A8E6 baseline.
- WQHD HDMI C: +0 additional correction; the D WQHD hardware observation indicates the HDMI native path already carries the corresponding W/8 displacement.
- 1080p USB-C C: +240 from native baseline.
- 1080p HDMI C: +0 additional correction; proportional native displacement is modeled as 240 and requires physical confirmation.

The 1080p W/8 extension is a modeled value, not a direct D-board measurement. Stage-B tests validate arithmetic and register synchronization, not physical calibration.

## Physical write result

User-run writer output on 2026-12-22:
- JEDEC ID 5e 60 14.
- Sector 0x5F000: VERIFY PASS.
- Sector 0x88000: VERIFY PASS.
- ALL 2 SECTORS VERIFIED.
- Protection restored: SR1 FC / SR2 18; WP 00.

User-reported display results are in update82. Independent post-write readback hashes were not supplied.

## Current expected sector hashes for follow-on work

- 0x5F000 NEW: `cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2`
- 0x88000 NEW: `e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8`

Any subsequent patch-set must use these as its expected ORIG hashes, subject to fresh preflight/readback verification.

## Build and test

`python3 -m unittest tests/test_D_E030_crop_core_only_v1.py -v`

`python3 tools/build_D_E030_crop_core_only_v1.py --output-dir /tmp/D_E030_crop_core_only_v1`

The builder regenerates the known-good WQHD baseline, checks the baseline sector hashes, assembles the two helpers, and creates two ORIG/NEW sector pairs plus a writer-compatible patch-set manifest. It never writes flash or creates a combined full-flash image.
