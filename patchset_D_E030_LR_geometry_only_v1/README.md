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

## Stack-safe output hook revision

The current source uses `aspect_output_hooks_v4_stack_safe.asm`: 122 bytes, SHA256 `d58bf567100822c1993edcf1466b49fd022c2819e4ce93e9024114715cf84524`. It preserves ACC, DPTR and PSW; it does not modify R0-R7 or B, so those registers are not pushed. The WRITE_WINDOW body is inlined to avoid a nested call frame.

The previous physically tested archive used the v3 178-byte helper and failed on board D. The v4 source has not been flashed. In the bank-aware integrated emulator path, v4 measured peak SP=0x7C from test entry SP=0x64 and restored SP to 0x64. Firmware boot code initializes SP=0x53, but the full event/caller stack depth is still under investigation; the measurement is not proof of the hardware stack limit or of the v3 failure cause.

The Stage-A port-getter test executes the real common 0312 -> 0204 -> 1F30 -> B3:F8C9 path. Its DAF2/DAF3 values are explicitly seeded as a test fixture; the runtime writer/initialization source for those XDATA values remains unresolved.

Current CI: 303 tests PASS; candidate builder PASS. This is static/emulator validation only. No new flashable artifact is committed and no physical write is authorized.

Candidate generation is CI-only and does not authorize physical flash writes.
