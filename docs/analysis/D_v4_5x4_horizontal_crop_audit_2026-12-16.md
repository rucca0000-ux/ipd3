# D v4 5:4 horizontal crop correction and candidate audit

Date: 2026-12-16  
Branch: `d-v4-5x4-horizontal-crop-fix`  
Status: STATIC/EMULATOR PASS; UPDATED CANDIDATE BINARIES NOT YET REGENERATED; NO FLASH AUTHORIZATION

## 1. Why the correction was necessary

The first v4 helper treated OSD mode 4 (`5:4`) as a no-input-crop mode. The v3 output handler narrowed the output window to 1920×1536, but the helper left a 16:9 source's full horizontal input width unchanged. That would change aspect ratio rather than produce a genuine 5:4 image.

The corrected implementation preserves all source vertical active lines and crops only the horizontal input window. For a 5:4 target, required input width is:

`input_width = vertical_active_height × 5 / 4`

Centered offsets for the supported 16:9 timings:

| Source | Preserved vertical height | 5:4 input width | Center offset |
|---|---:|---:|---:|
| 2560×1440 | 1440 | 1800 | 380 |
| 1920×1080 | 1080 | 1350 | 285 |
| 1280×720 | 720 | 900 | 190 |

Output window remains x=64, width=1920, y=0, height=1536. The input vertical active range is never modified.

## 2. Helper changes

The 1140-byte helper at bank8:8000 now adds three marker codes:
- 10: WQHD 5:4 — crop width 1800, offset 380, restore width 2560.
- 11: 1080p 5:4 — crop width 1350, offset 285, restore width 1920.
- 12: 720p 5:4 — crop width 900, offset 190, restore width 1280.

Existing 16:9 C/L/R marker codes 1..9 are unchanged. The previous-crop marker logic recognizes 10..12 and restores the original source width before applying a different OSD mode or input timing. Vertical DA21/22 and panel output height remain unchanged.

Helper SHA256: `a74fe06545058edf1b6e672ab803df0a11761533460e234a697b60db2c5e7040`.

## 3. Regression tests

New/updated tests verify:
- WQHD C → 5:4 transition restores the original 2560-pixel source width, then crops to 1800.
- 5:4 → 4:3 restores the original full input width.
- WQHD, 1080p and 720p 5:4 crop widths and offsets.
- Source vertical active heights and full 1536-line output remain unchanged.
- DCF5/live VGIP HStart-width shadow values follow the selected cropped width.

GitHub Actions run 273 passed all 40 tests. This includes the existing common bank-dispatch contract tests, readback-pinned preparation tests, and the new 5:4 regression tests. DA52 and A8E6 remain stubbed in the helper emulator; this does not validate scaler hardware.

## 4. Prepared binary package status

The earlier package at `patchset_D_aspect_horizontal_v4/flashable_candidate_20261216/` contains the superseded 987-byte helper and has been explicitly marked:

`SUPERSEDED_NOT_FOR_FLASHING`

Its binary pairs are retained only as an audit record. They must not be flashed.

The five uploaded D readback sectors remain the pinned baseline:
- `0x00000`: `e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6`
- `0x5F000`: `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300`
- `0x28000`: `e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90`
- `0x87000`: `6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4`
- `0x88000`: `f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6`

The readback hashes have not changed. The updated preparation script applies only intended preview deltas, preserves all unrelated bytes, and compares the complete dynamically sized helper payload. A new package must be regenerated from these exact readback sectors after the helper correction.

## 5. Remaining static limitation: A8E6 HStart baseline

The actual D bank5 decompilation confirms:
- A8E6 (`FUN_CODE_a8e6`) derives D88A/B through EAD6 (`FUN_CODE_ead6`).
- EAD6 stores its two arguments to D88A/B, updates the HStart nibble in DCF5 via F7B2, and mirrors the low byte to live VGIP 0x0015.
- In A8E6's negative-PSW branch, the EAD6 arguments are derived from incoming A/B plus DA7E/DA7F and the DB9A result.
- DA7E/DA7F are written by D bank3 FUN_CODE_99ee at 0x99EE. That routine derives them from its input/measurement path (including FUN_CODE_b7fc and FUN_CODE_13da); they are not constants.

Therefore the helper correctly preserves the original caller context and adds the crop offset only after the real A8E6 path, but the commonly used emulator stub baseline of HStart=8 is not proven as a universal real-board value. The crop-offset delta is tested; the absolute baseline still needs either a bank-aware execution of the full D runtime path or a live register observation. Do not treat the test's absolute HStart values as hardware-established.

## 6. Safety

- No firmware write was performed on this branch.
- No new flash authorization exists.
- EDID sector `0x25000` remains excluded.
- Do not use the superseded 2026-12-16 prepared binaries.
- Before any hardware test, regenerate the updated candidate package from the exact audited readback and review its new sector hashes and rollback pairs.
