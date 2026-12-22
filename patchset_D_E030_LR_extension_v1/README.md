# D E030 HDMI L/R extension candidate v1

Status: **development candidate only — NOT FLASHED, NOT AUTHORIZED**.

This branch extends the physically applied C-only helper to the user-confirmed D menu modes:

1. 4:3
2. 16:9 C
3. 16:9 L
4. 16:9 R
5. 5:4

## Intended behavior

- USB-C: 2560x1440 C and 1920x1080 C only.
- HDMI: 2560x1440 C/L/R and 1920x1080 C/L/R.
- 4:3 Full and 5:4 remain input pass-through; 5:4 output window is centered 1920x1536.
- No vertical crop, scaling, or vertical register changes.
- EDID sector 0x25000 remains untouched.
- No OSD reapply hook is included. Select a mode and refresh/reconnect the input timing to apply the input crop.

## Implementation layout

- B8:8000 Stage-A: exact timing/port/mode gating, 8 markers, persistent DDE0/DDE1 state.
- B5:FEF4 Stage-B: native A8E6 followed by signed HStart correction and DCF5/live VGIP synchronization.
- B8:7700 output hook: L output window only when D9D4=2 and DDE0=A5; 5:4 output window when D9D4=4; Full/C/R otherwise.
- B8:7800 wrappers + B8:7880 12-language labels.
- B8:7A00 bank8 text reader and B2:FFCE wrapper; B2 text ID redirects for IDs 0x5B..0x5F.
- No OSD reapply hook.

## Current baseline requirements

The builder regenerates C-only sectors 0x5F000 and 0x88000 and requires these exact hashes:
- 0x5F000: `cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2`
- 0x88000: `e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8`

Other sectors are extracted from pinned D full dump SHA256:
`99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`.

The expected write set is 0x2F000, 0x87000, 0x5F000, 0x88000, 0x28000, and 0x29000. The candidate builder must reject any unexpected baseline hash or byte change.

## Verification

- `python3 -m unittest discover -s tests -v`
- `python3 tools/build_D_E030_LR_extension_v1.py --output-dir /tmp/D_E030_LR_extension_v1`

The first CI attempt found one Stage-B relative branch 131 bytes away, outside the 8051 signed relative range. A local trampoline has been added; the corrected version is awaiting the next CI run.

This README does not authorize flash writing. Do not write the candidate until all tests, artifact hashes, sector preflight and rollback are reviewed and the user explicitly authorizes it.
