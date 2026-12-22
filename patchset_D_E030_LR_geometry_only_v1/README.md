# D E030 HDMI L/R geometry-only candidate v1 (stack-safe hook revision)

Status: PREPARED_NOT_FLASHED_NOT_AUTHORIZED. Do not write to board.

Only three sectors are included:
- 0x5F000: Stage-B horizontal HStart correction at B5:FEF4.
- 0x87000: output-window hooks B8:741A/B8:75C3 and stack-reduced helper B8:7700 (v4).
- 0x88000: Stage-A horizontal crop helper at B8:8000.

Not included or modified:
- 0x2F000, 0x28000, 0x29000 (OSD lookup/reader paths)
- OSD label strings and language tables
- B8:7880 label area and B8:7A00 reader area
- EDID sector 0x25000
- Any vertical geometry or vertical scaling

Existing OSD menu strings are preserved byte-for-byte. Firmware mode values are 0=Full, 1=C, 2=L, 3=R, 4=5:4. Existing wording for values 2-4 may not describe the remapped behavior. This is a geometry validation candidate, not a final menu-label solution.

USB-C: C only at 2560x1440 and 1920x1080.
HDMI: C/L/R at 2560x1440 and 1920x1080.
Horizontal only; VStart=0 and VHeight=1536 remain fixed.
After changing the menu mode, refresh/reconnect the input timing; this candidate adds no OSD reapply hook.
HDMI 1080p native HStart W/8 remains extrapolated and needs physical calibration.

Build:
python3 -m unittest discover -s tests -v
python3 tools/build_D_E030_LR_geometry_only_v1.py --output-dir /tmp/D_E030_LR_geometry_only_v1

The builder checks the pinned D dump, current C-only helper-sector hashes, strict byte allowlists, and emits three ORIG/NEW sector pairs plus a writer-compatible manifest. It never writes flash.

Candidate generation is CI-only and does not authorize physical flash writes.
