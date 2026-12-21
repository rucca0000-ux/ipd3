# D E030 multi-resolution crop v2 — USB-C WQHD HStart -80 diagnostic probe

Status: **PREPARED_NOT_FLASHED_NOT_AUTHORIZED**. This is a review/build candidate only. No flash image is created and no write is authorized. The USB-C WQHD C HStart offset is intentionally set to +240 instead of the target +320 (−80 px) for one controlled physical diagnostic. This is NOT the final calibration.

## Physical baseline

The candidate is based on the D-board firmware written on 2026-12-20:
- EDID sector 0x25000 (HDMI and USB-C WQHD) remains unchanged.
- Existing E030 Stage-A/Stage-B path remains in sectors 0x30000, 0x3E000, 0x3F000, 0x5F000 and 0x88000.
- The 2026-12-21 temporary instrumentation was restored. The final four-sector verification passed for 0x5F000, 0x7D000, 0x7F000 and 0x88000.
- The current 0x5F000 and 0x88000 hashes equal the 2026-12-20 WQHD+320 post-write hashes.

The builder independently regenerates the five code-sector baseline images and checks the six 2026-12-20 post-write hashes before producing a candidate. It does not modify EDID sector 0x25000.

## Final input/mode matrix

| Fixed input | 2560x1440 | 1920x1080 |
|---|---|---|
| USB-C | C | C |
| HDMI | C / L / R | C / L / R |
| Auto | actual active input is resolved by the getter; USB-C/HDMI rules apply | actual active input is resolved by the getter; USB-C/HDMI rules apply |

This is eight crop cases. USB-C L/R, 1280x720 crop, and 5:4 input crop are intentionally excluded. Existing 5:4 output-window behavior is retained without changing input active width. 4:3 is also pass-through.

## Logical geometry

| Timing | Mode | Input X start | Input width | Output X start | Output width |
|---|---|---:|---:|---:|---:|
| 2560x1440 | C | 320 | 1920 | 0 | 2048 |
| 2560x1440 | L | 0 | 640 | 1364 | 684 |
| 2560x1440 | R | 640 | 1920 | 0 | 2048 |
| 1920x1080 | C | 240 | 1440 | 0 | 2048 |
| 1920x1080 | L | 0 | 480 | 1364 | 684 |
| 1920x1080 | R | 480 | 1440 | 0 | 2048 |

L/R retain the previously agreed asymmetric two-panel composition. These are logical source/output coordinates, not values to write directly to RTD registers.

## Input selection and marker

The D-specific common B1:0312 thunk dispatches to B2:F8C9 and returns the active input in R7: 3=USB-C, 4=HDMI. The final helpers use this actual active-input getter, so Auto mode is handled according to the currently active connector. Unsupported getter values pass through. D9D0 high nibble remains the menu-selection index and is not used as an active-port substitute. D9D4[2:0] remains the aspect-mode selector: 0=4:3, 1=C, 2=L, 3=R, 4=5:4.

IRAM 0x45 is the reset-cleared marker. Its values 1..8 encode the eight cases. It is below the reset SP=0x53 and has no current-D symbol or immediate R0/R1 pointer collision in the pinned full dump.

## HStart model

The D 2026-12-20 WQHD hardware result is the calibration anchor: the existing +320 path produces centered C on USB-C while HDMI is displaced to the right. The final helper therefore treats the HDMI native A8E6 baseline as shifted by W/8 relative to USB-C. The Stage-B correction is:

| Marker | Case | Signed Stage-B correction |
|---:|---|---:|
| 1 | WQHD USB-C C (diagnostic only) | +240 (−80 vs target) |
| 2 | WQHD HDMI C | 0 |
| 3 | WQHD HDMI L | -320 |
| 4 | WQHD HDMI R | +320 |
| 5 | 1080p USB-C C | +240 |
| 6 | 1080p HDMI C | 0 |
| 7 | 1080p HDMI L | -240 |
| 8 | 1080p HDMI R | +240 |

Native A8E6 baseline is modeled as max(0x0A, active_height - 0x03CD) - 2. The USB-C WQHD +240 value in this probe is deliberately 80 px below the target +320; all other marker offsets are unchanged. The 1080p HDMI W/8 correction (+240) is the proportional extension of the WQHD hardware calibration; it has not yet been independently measured on D and must be confirmed in final panel validation. Signed offsets are applied with 16-bit ADD/ADDC and the DCF5/live VGIP HStart shadow is synchronized afterward.

## Implementation layout

The candidate changes five sectors only:
- 0x00000: OSD reapply entry redirect.
- 0x28000: five existing OSD text lookup redirects.
- 0x5F000: Stage-B HStart helper at B5:FEF4.
- 0x87000: output-window handler, text wrappers/labels, OSD entry wrapper.
- 0x88000: Stage-A helper at B8:8000 and OSD reapply helper at B8:8600.

The existing WQHD EDID and E030 call sites are preserved. No vertical crop, vertical scaling, framebuffer, or full-flash image is introduced. The OSD helper uses the audited D7E0..D7EC scratch area; the persistent mode marker uses IRAM 0x45.

## Build and validation

Run:
`python3 tools/build_D_E030_multires_crop_v2_final.py`

The builder verifies the pinned D baseline, code caves, hook fingerprints, allowed byte ranges, forbidden XDATA literals, and helper size limits. Instruction-level tests cover all eight cases, signed HStart adjustments, source gating, OSD reapply transitions, and pass-through modes.

Do not flash this probe until the builder and all tests pass and the user explicitly authorizes the write. After the physical observation, restore marker 1 to the target +320 or adjust it based on the observed result. Final physical validation is still required for the combined HDMI/USB-C mode matrix, especially the inferred 1080p HDMI baseline correction.
