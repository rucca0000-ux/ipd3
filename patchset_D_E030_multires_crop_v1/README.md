# D E030 multi-resolution C/L/R horizontal crop prototype

Status: source and instruction-level test implementation in progress; candidate is review-only, not flashed.

## Hardware baseline

The only accepted starting point is the D-board firmware written on 2026-12-20:
- WQHD HDMI + Type-C EDID update in sector 0x25000.
- E030 Stage-A / Stage-B code in sectors 0x30000, 0x3E000, 0x3F000, 0x5F000 and 0x88000.
- All six sectors passed write verification and independent double-readback.
- The user reports no subsequent firmware changes.

The builder regenerates the flashed code-sector images from the pinned 2026-12-19 full dump and refuses to continue unless their hashes match the independent 2026-12-20 post-write hashes. It does not rewrite EDID sector 0x25000.

## Geometry

All crop widths are active-pixel widths. Vertical active dimensions remain unchanged.

| Input timing | Mode | Input crop width | Input X start | Result |
|---|---|---:|---:|---|
| 2560x1440 | C | 1920 | 320 | centered 4:3 |
| 2560x1440 | L | 640 | 0 | left quarter for left panel |
| 2560x1440 | R | 1920 | 640 | right three quarters for right panel |
| 1920x1080 | C | 1440 | 240 | centered 4:3 |
| 1920x1080 | L | 480 | 0 | left quarter for left panel |
| 1920x1080 | R | 1440 | 480 | right three quarters for right panel |
| 1280x720 | C | 960 | 160 | centered 4:3 |
| 1280x720 | L | 320 | 0 | left quarter for left panel |
| 1280x720 | R | 960 | 320 | right three quarters for right panel |

L/R are a coordinated two-panel composition, not equal half-screen crops:
- L shows the left 1/4 of the source in the rightmost 684 pixels of the left panel.
- R shows the right 3/4 of the source across all 2048 pixels of the right panel.
- 640/684 and 1920/2048 are approximately equal scale factors; likewise 480/684 and 1440/2048.
- The two active display regions therefore reconstruct the original 16:9 picture across the two panels.

The five OSD modes remain ordered: 4:3, 16:9 C, 16:9 L, 16:9 R, 5:4. Existing mode codes are 0=4:3, 1=C, 2=L, 3=R, 4=5:4.

## Runtime architecture

1. **Stage A, B8:8000, before native A8CA**
   - Called through the already-flashed B3:FFDD wrapper.
   - Detects exact active dimensions for 2560x1440, 1920x1080 and 1280x720.
   - Reads the OSD mode and writes only DA15/DA16 active width.
   - Does not change DA21/DA22.
   - Sets IRAM 0x45 to a persistent mode/timing marker code 1..12. A new input refresh clears and replaces this marker; Stage B leaves it intact for OSD reapply.
   - Uses ACC/DPTR and IRAM 0x45; the FFDD caller wrapper restores the saved PSW and caller context.

2. **Stage B, B5:FEF4, after native A8E6**
   - Called through the already-flashed B3:04AA dispatch hook.
   - Calls native A8E6 exactly once.
   - For nonzero IRAM 0x45, runs native E94E to synchronize width shadows, decodes the mode/timing offset, and applies that offset to the HStart actually produced by A8E6.
   - Rebuilds D88A/D88B, DCF5 and live VGIP 0x0014/0x0015.
   - Leaves IRAM 0x45 intact so an OSD selection change can restore the original input width. The next Stage-A input refresh clears/replaces it.

3. **OSD reapply helper, B8:8600**
   - Replaces the B7:FEFB return path through B0:0DFE and the B8:79F0 wrapper.
   - Uses IRAM 0x45 to identify the prior crop and restore the uncropped source width before applying a newly selected OSD mode.
   - Rebuilds geometry through native DA52 and A8E6 paths, reapplies the horizontal offset, and calls the output-window handler.
   - Saves/restores the 13-byte caller context in XDATA D7E0..D7EC. This range has no direct XDATA symbols or literal DPTR loads in the pinned D image and is outside the audited runtime writer ranges. It is reset-cleared at boot and used only after startup.
- Does not use DDE0..DDF3 or XDATA DDF8; the CDD9 circular fill from D87C with count D801 can overwrite that upper XDATA region.

4. **Output window and labels, B8:7700..79F5**
   - Reuses the previously tested v3 output-window handler and text wrappers.
   - L uses output HStart=1364 and HWidth=684.
   - C/R use the full 2048-pixel output window.
   - 5:4 uses HStart=64 and HWidth=1920.
   - Five OSD labels are 4:3, 16:9 C, 16:9 L, 16:9 R and 5:4.

## Marker codes

| Code | Input | Mode | DA15/16 width | HStart offset |
|---:|---|---|---:|---:|
| 1 | 2560x1440 | C | 1920 | 320 |
| 2 | 2560x1440 | L | 640 | 0 |
| 3 | 2560x1440 | R | 1920 | 640 |
| 4 | 1920x1080 | C | 1440 | 240 |
| 5 | 1920x1080 | L | 480 | 0 |
| 6 | 1920x1080 | R | 1440 | 480 |
| 7 | 1280x720 | C | 960 | 160 |
| 8 | 1280x720 | L | 320 | 0 |
| 9 | 1280x720 | R | 960 | 320 |
| 10 | 2560x1440 | 5:4 | 1800 | 380 |
| 11 | 1920x1080 | 5:4 | 1350 | 285 |
| 12 | 1280x720 | 5:4 | 900 | 190 |

## Candidate generation

Run:
`python3 tools/build_D_E030_multires_crop_candidate.py --output-dir /tmp/D_E030_multires_candidate`

The builder:
- regenerates and hash-checks the 2026-12-20 flashed WQHD baseline;
- pins unchanged sectors 0x00000 and 0x87000 to the current full readback;
- pins sector 0x28000 to the 2026-12-16 physical readback file (it was not touched by the WQHD write);
- checks all insertion sites and erased code caves;
- assembles and bounds-checks Stage A, Stage B, OSD helper and output/text code;
- creates five orig/new sector pairs: 0x00000, 0x28000, 0x5F000, 0x87000 and 0x88000;
- creates no combined flash image and grants no write authorization.

## Validation boundaries

The instruction-level tests exercise the helper machine code, native E94E, caller-context preservation, OSD reapply and HStart arithmetic. They do not emulate the full scaler silicon or prove the resulting image on a physical panel. Hardware validation is still required before treating the implementation as complete.

No flash operation is performed by this package.

## CI artifact

The branch workflow `.github/workflows/d-e030-multires-candidate.yml` builds the five-sector review package and uploads it as `D-E030-multires-C-L-R-candidate-NOT-FLASHED`. The artifact is a review aid only; it is not a write instruction or authorization.
