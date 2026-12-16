# A-board crop result cross-check for D v4.1 — 2026-12-16

This note records the implications of the A-board physical result for the D-board horizontal-crop design.

## A-board evidence

Repository artifacts:
- `patchset_A_input_crop_1920x1080_v1/README.md`
- `patchset_A_input_crop_1920x1080_v1/manifest.json`

A's single-mode test detects 1920x1080, advances horizontal active start by 240 pixels, reduces horizontal active width to 1440, and leaves vertical input start/height unchanged. It updates the horizontal width shadow and DA15/16 for subsequent scaler calculations. The patch is A-specific and must not be applied to D.

The user physically validated the A result: a 1920x1080 PC source displayed without aspect distortion and filled the 2048x1536 panel. This is direct hardware evidence that the board's scaler fills the panel vertically from the unchanged source vertical active area while the horizontal input window is narrowed to 4:3.

## What this means for D

The D v4 helper follows the same high-level register strategy:
- reduce only DA15/16 (horizontal active width);
- shift the horizontal active start through D88A/B and synchronize DCF5 / VGIP 0x14-0x15;
- leave DA21/22 (vertical input active height) untouched;
- call the D geometry rebuild path.

The D output-window handler separately sets DA33/34=0 and DA35/36=1536 in every aspect mode. Therefore the intended path is not vertical input cropping: it is full vertical source active area scaled to the panel's 1536-line output window.

The existing D output-hook emulator tests already check full vertical output for 4:3, 16:9 C/L/R, fallback, and 5:4. The v4.1 input-helper test was strengthened to assert, for 1080p and 720p C/L/R cases, that:
- DA21/22 remains equal to the source height;
- DA33/34 remains zero;
- DA35/36 remains 1536.

This does not make A's code transferable to D. A's hook address, wrapper, and geometry call sequence differ. It does make A's observed hardware behavior a strong validation target for the shared register-level design.

## Remaining hardware questions

1. Does D's DA52 -> A8E6 geometry rebuild sequence produce the same scaler response as A's A8B0 setup path?
2. Does the D HStart/width shadow synchronization remain correct for all supported source timings and crop modes?
3. Does the D panel output match the A behavior for 1920x1080, then for WQHD and 720p?

No D firmware has been flashed for this candidate. The A result does not authorize applying A's sector or helper to D.
