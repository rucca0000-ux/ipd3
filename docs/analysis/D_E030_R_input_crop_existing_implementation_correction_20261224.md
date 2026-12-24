# D E030 L/R — existing R input-crop implementation correction (2026-12-24)

Branch: `d-e030-lr-postmenu-output-v2-20261224`
Reviewed source commit: `a8e28ac69c3cb40252da1976b270848494059564`
Related scope record: `docs/analysis/D_E030_LR_scope_correction_20261224.md`
Historical specification: Library `PCB800869_RTD2556VD_統合継続記録_update47_2026-12-15.md`

## Purpose

Correct the preceding scope record's statement that D9D4 value 3's upstream input crop/offset still needed to be established. The R-side right-aligned input crop is already implemented in the Stage-A/Stage-B helper pair reused by the current v2 builder. Do not restart its design or treat it as a new open problem.

## Verified in current branch source

The current v2 builder assembles these existing sources:

- `patchset_D_E030_LR_geometry_only_v1/source/pre_a8ca_lr_helper.asm` at B8:8000 (Stage A)
- `patchset_D_E030_LR_geometry_only_v1/source/post_a8e6_lr_helper.asm` at B5:FEF4 (Stage B)

### Stage A: D9D4=3 selects R and the right-side input region

For HDMI, Stage A maps D9D4 value 3 to marker 4 for WQHD and marker 8 for 1080p.

- WQHD 2560x1440: DA15/16 becomes 0x0780 (1920 pixels).
- 1080p 1920x1080: DA15/16 becomes 0x05A0 (1440 pixels).

The input width is therefore the 3/4-width region, not the central crop. The selection is HDMI-only, as in the existing helper.

### Stage B: apply the R-side horizontal start correction

- Marker 4 (WQHD R): adds +0x0140 (320) to the native A8E6 HStart.
- Marker 8 (1080p R): adds +0x00F0 (240) to the native A8E6 HStart.

Stage B then rebuilds the DCF5 packed HStart/HWidth shadow from DA15 and D88A, and mirrors it to live VGIP 0x0014/0x0015.

The existing design specification in update47 records the intended total input HStart additions as +640 for WQHD R and +480 for 1080p R. The helper's additional +320/+240 is relative to the native A8E6 baseline modeled as W/8. Therefore:
- [Source fact] crop widths 1920/1440 and Stage-B corrections +320/+240 are explicit in the current helper source.
- [Historical specification] total offsets +640/+480 are documented in update47.
- [Qualification] the helper comment describes the HDMI native baseline as modeled W/8 and says 1080p remains uncalibrated. Do not relabel the total offsets as newly proven real-hardware measurements.

## Correction to the preceding scope record

The statement in `D_E030_LR_scope_correction_20261224.md` that value-3 upstream input crop/offset behavior remained to be checked is superseded by this source inspection. The existing Stage-A/Stage-B code already contains the R crop path.

The remaining work is not to invent R clipping. It is to ensure the current D9D4=3 menu transition reaches and correctly reuses this existing path, while preserving values 0/1 and leaving OSD text and vertical geometry untouched.

## Work constraints

- D9D4=2: implement/use existing L path.
- D9D4=3: reuse the already implemented R input crop and horizontal correction described above, plus the required full-width output window.
- D9D4=0/1: preserve current behavior.
- Do not modify OSD strings, lookup tables, menu rendering, EDID sector 0x25000, or vertical geometry.
- Do not conduct another broad search for an R crop algorithm.
- Do not generate a flashable image or perform flash operations without passing the existing safety gates and receiving explicit authorization.

## Evidence status

[File inspection] Current v2 builder assembles the Stage-A and Stage-B source files listed above.
[Source fact] Stage A maps D9D4=3 to HDMI R markers 4/8 and sets widths 1920/1440.
[Source fact] Stage B applies +320/+240 relative corrections and updates DCF5/live VGIP horizontal shadow.
[Historical specification] update47 documents R total HStart additions +640/+480.
[Qualification] Native A8E6 baseline is modeled; 1080p remains uncalibrated in the source comment.
[Not claimed] No new real-hardware test was performed by this record.
[Safety] No source code changed, no flashable artifact generated, no flash read/write performed.
