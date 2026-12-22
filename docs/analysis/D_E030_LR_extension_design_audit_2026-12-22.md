# D E030 L/R extension — design audit v1

日付: 2026-12-22
対象: 基板D / RTD2556VD / LP097QX1
設計branch: `d-e030-lr-extension-design-20261222`
基点: update83 status commit `45328c44991127abb84674b7f6feb088e5265372`

## 1. Goal

Extend the physically validated D C-only Stage-A/Stage-B implementation without regressing it:

- USB-C: C only at 2560x1440 and 1920x1080.
- HDMI: C/L/R at 2560x1440 and 1920x1080.
- No vertical crop or vertical geometry changes.
- Keep EDID sector 0x25000 unchanged in this feature stage.
- Preserve 4:3 Full and a 5:4 display mode; do not introduce 5:4 input crop.

This is a static design proposal, not a flashable package and not a write authorization.

## 2. Current physical baseline (must be used as ORIG)

The C-only write on 2026-12-22 passed writer VERIFY for both helper sectors. Current expected NEW sector hashes:
- 0x5F000: `cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2`
- 0x88000: `e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8`

Independent post-write readback hashes were not supplied. Before a future write, the candidate builder/preflight must use these C-only hashes as the expected current ORIG and fail closed on mismatch. Do not use the earlier pre-C-only WQHD+320 hashes.

## 3. Logical crop geometry

| Input | Mode | Input X | Input width | Output X | Output width |
|---|---|---:|---:|---:|---:|
| USB-C 2560x1440 | C | 320 | 1920 | 0 | 2048 |
| USB-C 1920x1080 | C | 240 | 1440 | 0 | 2048 |
| HDMI 2560x1440 | C | 320 | 1920 | 0 | 2048 |
| HDMI 2560x1440 | L | 0 | 640 | 1364 | 684 |
| HDMI 2560x1440 | R | 640 | 1920 | 0 | 2048 |
| HDMI 1920x1080 | C | 240 | 1440 | 0 | 2048 |
| HDMI 1920x1080 | L | 0 | 480 | 1364 | 684 |
| HDMI 1920x1080 | R | 480 | 1440 | 0 | 2048 |

These are logical source/output coordinates. They must be translated through D's actual native setup path and verified against the real registers; they are not direct register values.

## 4. Stage-A marker and Stage-B offset model

Proposed marker assignments, matching the earlier D final-scope design:

| Marker | Input/mode | Stage-A output width | Stage-B correction |
|---:|---|---:|---:|
| 1 | USB-C WQHD C | 1920 | +320 |
| 2 | HDMI WQHD C | 1920 | 0 |
| 3 | HDMI WQHD L | 640 | -320 |
| 4 | HDMI WQHD R | 1920 | +320 |
| 5 | USB-C 1080p C | 1440 | +240 |
| 6 | HDMI 1080p C | 1440 | 0 |
| 7 | HDMI 1080p L | 480 | -240 |
| 8 | HDMI 1080p R | 1440 | +240 |

The HDMI 1080p native HStart W/8 model remains an extrapolation and must be treated as a calibration risk, not a measured fact. Stage B must continue to synchronize D88A/B, DCF5, and live VGIP 0014/0015. All vertical registers and DA21/DA22 remain unchanged.

## 5. OSD mode mapping — proposed, not yet committed

Current user-observed labels are: いっぱい / auto / 16:9 / 5:4 / 1:1.

Upstream stock mapping in `aspect_modes.asm` is:
- 0 Full
- 1 Auto
- 2 16:9
- 3 5:4
- 4 1:1

The earlier D final-scope design assumed a custom semantic mapping:
- 0 Full
- 1 C
- 2 L
- 3 R
- 4 5:4

That mapping is not active in the current C-only firmware. The current C-only Stage-A helper checks value 1, so it currently applies C in Auto mode. The exact user-facing labels for L/R and 5:4 must be reconciled with the user's intended menu before changing OSD text. A provisional label arrangement could be Full / 16:9 C / L / R / 5:4, but this wording is not treated as user-approved.

Do not merely relabel text while leaving mode semantics inconsistent. Audit:
- D9D4 write path and OSD selection values;
- existing 5:4/1:1 behavior and menu navigation;
- text table language offsets and bank-aware reader path;
- output-window dispatch and its caller.

## 6. Output-window behavior

Earlier D design uses the existing output-window path (entry noted as common routine 0x7713) and logical L composition window x=1364,width=684. The current C-only candidate deliberately does not modify or reapply this output window.

Before reuse, inspect the exact D bytes/callers and establish:
- whether 0x7713 is the correct D native output-window dispatcher in the currently flashed baseline;
- which D9D4 values it accepts;
- whether it sets DA29..DA36 or a different shadow set;
- whether C/L/R mode change requires a new reapply hook or can safely rely on input refresh;
- how the 5:4 mode is preserved.

No direct call to 0x7713 should be added to Stage B until caller ABI and output-register semantics are proven.

## 7. Required implementation/test gates

1. Audit the D menu write path and D output-window call path against pinned D full dump and currently installed code.
2. Implement Stage-A exact timing/port/mode gating and all eight marker cases.
3. Implement Stage-B signed HStart corrections and verify every shadow plus full caller-context preservation.
4. Ensure L/R output-window changes are independent of input crop and do not modify vertical geometry.
5. Add OSD label/reader modifications only after exact strings, language offsets, and bank dispatch are verified. Keep OSD reapply isolated from video core until ABI is proven.
6. Add instruction-level tests for all eight cases, unsupported timings, USB-C L/R rejection, Full/5:4 pass-through, marker clearing, native context preservation, and output-window selection.
7. Builder must prove exact C-only ORIG hashes, allowlist changed sectors/ranges, and provide rollback sector images.
8. Full repository tests and CI candidate build must pass before any physical request.

## 8. Exclusions

- No PC 1080p EDID change in this feature. That issue remains separately unverified.
- No changes to vertical geometry, framebuffer, or vertical scaling.
- No reuse of old candidate artifacts as flash-ready images.
- No flash write until a separately reviewed candidate receives explicit user authorization.
