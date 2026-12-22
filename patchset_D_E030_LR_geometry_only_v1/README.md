# D E030 HDMI L/R geometry-only candidate v1 (Stage-A synchronized output window)

Status: DEVELOPMENT / NOT FLASHED / NOT AUTHORIZED. Do not write to board.

The current candidate still contains exactly three writable sectors:
- 0x5F000: Stage-B horizontal HStart correction at B5:FEF4.
- 0x87000: callable horizontal output-window helper at B8:7700. B8:741A and B8:75C3 remain stock.
- 0x88000: Stage-A horizontal crop helper at B8:8000; after setting DA15 and DDE0/DDE1 it calls B8:7700 to apply the output window.

Not included or modified:
- 0x2F000, 0x28000, 0x29000 (OSD lookup/reader paths)
- OSD label strings and language tables
- B8:7880 label area and B8:7A00 reader area
- EDID sector 0x25000
- Any vertical geometry or vertical scaling
- The original B8:741A / B8:75C3 output-hook sites

Existing OSD menu strings are preserved byte-for-byte. Firmware mode values are 0=Full, 1=C, 2=L, 3=R, 4=5:4. Existing wording for values 2-4 may not describe the remapped behavior. This remains a geometry validation candidate, not a final menu-label solution.

USB-C: C only at 2560x1440 and 1920x1080.
HDMI: C/L/R at 2560x1440 and 1920x1080.
Horizontal only. The new helper writes only DA29/DA2B (horizontal output window); vertical geometry is left untouched.

## Why output-window application moved into Stage A

The physical v3 trial was rolled back successfully after black screen and OSD-mode-change restart symptoms. Bank-aware analysis found that the OSD menu callback reaches B8:7000 -> B8:7400 before the separate Stage-A crop helper runs. The previous B8:741A/B8:75C3 hooks could therefore apply an output window using an old or not-yet-valid DDE0 marker.

The current design leaves those OSD callback sites stock. Stage A first calculates the new input crop and sets DDE0/DDE1, then calls the B8:7700 helper. The helper applies:
- L: HStart=1364, HWidth=684, only when DDE0=A5 and DDE1 is the Stage-A L marker (3 for WQHD or 7 for 1080p).
- 5:4: HStart=64, HWidth=1920.
- Full/C/R/unsupported L: HStart=0, HWidth=2048.

This ordering is an emulator-tested design hypothesis, not yet physical validation. The Stage-A hook is pre-A8CA: it writes the horizontal window after calculating the crop, before the native scaler stage consumes the geometry.

## Historical output-hook revisions

- v3: 178-byte output helper, physically applied to D and rolled back after user-observed black screen and restart-like behavior. Root cause not established.
- v4: 122-byte stack-reduced helper with B8:741A/B8:75C3 hooks. It improved stack high-water in a deep test context but was superseded after the menu-callback ordering issue was found. It was not flashed.
- Current Stage-A helper: no B8:741A/B8:75C3 hooks; output window is applied from Stage A after the input crop marker is refreshed.

Stack measurements are context-dependent. In the actual B5:C1AB menu handler harness from SP=0x53, historical v3 peak SP was 0x76 and v4 was 0x6F. In a deliberately deeper SP=0x64 output-dispatch stress context, v3 reached 0x83 and v4 0x7E. This weakens stack overflow as a standalone explanation of the physical failure; the real event-dispatch caller depth and hardware stack boundary remain unconfirmed.

HDMI 1080p native HStart W/8 remains extrapolated and needs physical calibration.

Build:
```bash
python3 -m unittest discover -s tests -v
python3 tools/build_D_E030_LR_geometry_only_v1.py --output-dir /tmp/D_E030_LR_geometry_only_v1
```

The builder checks the pinned D dump, current C-only helper-sector hashes, strict byte allowlists, and emits three ORIG/NEW sector pairs plus a writer-compatible manifest. It never writes flash. The Stage-A output-window helper is 105 bytes, SHA256 `710842fbd9e3de24570cc91a5b7f214fa5e47d6108e3ee521d0648216bbcbee2`. The builder pins this hash and emits it in the manifest.

No new flashable artifact is authorized. Any physical write requires a new explicit approval after reviewing the final sector manifest, hashes, byte diffs, and test results.
