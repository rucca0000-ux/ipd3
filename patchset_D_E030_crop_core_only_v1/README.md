# D E030 C-only core isolation candidate v1

Status: **PREPARED_NOT_FLASHED_NOT_AUTHORIZED**.

This is the next diagnostic firmware candidate after the 2026-12-22 restoration and OSD-only comparison. It deliberately isolates the existing input-geometry Stage-A/Stage-B path.

## Scope

- USB-C: 2560x1440 C and 1920x1080 C.
- HDMI: 2560x1440 C and 1920x1080 C.
- Horizontal active width only; DA21/DA22 and all vertical geometry remain unchanged.
- 4:3, non-C aspect modes, unsupported timings, and unknown input getter values pass through.
- No L/R modes in this candidate.
- No OSD text lookup patch, no OSD reapply hook/helper, no output-window hook, no EDID change, no vertical crop or scaling.

The OSD menu mode must be set to 16:9 C before the input timing refresh used for the test. This isolated build intentionally does not reapply geometry on an OSD-only mode change. If the menu mode is changed while a source remains active, reconnect/refresh the input after selecting C before evaluating the crop.

## Why only two sectors

The 2026-12-20 WQHD+320 baseline already contains the native Stage-A/Stage-B callsites and their wrappers:
- B3:04AA dispatches to B5:FEF4.
- E030 calls the FFDD pre-A8CA wrapper.
- B3:FFDD and the common selector are already installed.

This candidate replaces only the two helper bodies:
- 0x5F000: B5:FEF4 Stage-B helper.
- 0x88000: B8:8000 Stage-A helper.

It does not touch 0x00000, 0x28000, 0x30000, 0x3E000, 0x3F000, 0x87000, or EDID sector 0x25000. Therefore the known-good OSD text path and existing output-window code remain byte-for-byte unchanged.

## HStart model

- WQHD USB-C C: +320 from native A8E6 baseline.
- WQHD HDMI C: +0 additional correction; the D WQHD hardware observation indicates the HDMI native path already carries the corresponding W/8 displacement.
- 1080p USB-C C: +240 from native baseline.
- 1080p HDMI C: +0 additional correction; proportional native HDMI displacement is modeled as 240 and requires final physical confirmation.

The 1080p W/8 extension is a hypothesis based on the WQHD hardware result, not a direct measurement. The Stage-B tests validate arithmetic and register synchronization, not the physical 1080p calibration.

## Build and test

`python3 -m unittest tests/test_D_E030_crop_core_only_v1.py -v`

`python3 tools/build_D_E030_crop_core_only_v1.py --output-dir /tmp/D_E030_crop_core_only_v1`

The builder regenerates the known-good WQHD baseline, checks its 0x5F000/0x88000 hashes against the restored D baseline, assembles the two helpers, and creates two ORIG/NEW sector pairs plus a writer-compatible patch-set manifest. It never writes flash or creates a combined full-flash image.

## Safety

- This is a review candidate only. No flash is performed or authorized.
- The candidate must be reviewed against the exact physical board D state before any later write.
- The prior five-sector probe is not reused; only the two helper sectors are included.
