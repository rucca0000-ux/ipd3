# EDID

## Where it lives

Two 256-byte EDIDs sit in code bank 2 of this board's firmware:

| flash offset | name descriptor | used for |
|---|---|---|
| `0x25959` | `HDMI` | the HDMI input (byte-identical to what the Pi reads at 0x50) |
| `0x25859` | `TYPEC` | the Type-C input |

Both are copied to the EDID SRAM at boot by code at bank 2 `0xF540` / `0xF555` (`R3 = FF` code space, `R2:R1 =
5859 / 5959`, length 0x100). The firmware has no code checksum (only the NVRAM setting items carry one), so changing
these bytes does not break boot. Both are in the 4 KB sector `0x25000–0x25FFF`, which also holds code.

## Current D-board readback (2026-12-19; source of truth)

The pinned 1 MiB full readback has SHA-256
`99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`.
It shows that the two current 256-byte EDIDs are no longer identical:

| Field | Type-C at `0x25859` | HDMI at `0x25959` |
|---|---:|---:|
| Preferred timing | 2560×1440 @ 59.951 Hz | 2048×1536 @ 60.001 Hz |
| Pixel clock | 241.50 MHz | 197.27 MHz |
| Range max pixel clock | 250 MHz | 200 MHz |
| HDMI VSDB max TMDS | 225 MHz | 225 MHz |
| CTA extension | minimal Type-C block | HDMI fallback VICs/DTD retained |

Both base blocks and CTA extensions have valid checksums and declare no
 audio. The old statement that both current copies use the 2048×1536
preferred timing is historical; the current Type-C block already prefers
WQHD. The exact offsets and decoded values come from the pinned full dump,
not from the earlier EDID patchset.

## Historical stock content (before the EDID corrections)

- **ID:** manufacturer `TYT`, product 0x6410, week 25 / 2023, EDID 1.3.
- **Preferred timing:** 2048×1536 @ 60.37 Hz, 205 MHz, H total 2198 (48/32/70), V total 1545 (3/5/1).
- **Range limits:** V 56–86 Hz, H 30–113 kHz, 300 MHz.
- **Established timings:** 720×400@70, 640×480@60/75, 800×600@60/75, 1024×768@60/75, 1280×1024@75.
- **Standard timings:** 2048×1536@60, 1920×1200@60, 1152×864@75, 1600×1200@60, 1280×1024@60, 1200×960@60.
- **CTA-861 extension:** 1080p60/50/24/25/30, 1080i60/50, 720p60/50, 576p, 480p, 480i/576i; LPCM audio (removed, see below); HDMI VSDB
  with 305 MHz max TMDS.
- **Physical size: 60×34 cm.** That is a 16:9 value; the real panel is 19.7×14.8 cm (4:3).

Several of these timings fall outside what the scaler accepts (see
[refresh-and-native-mode.md](refresh-and-native-mode.md)): all 70/75 Hz modes, and with the stock firmware also
1080p24/25/30/50 (they work after the clock-floor patch).

## Comparison

| firmware | range descriptor | listed modes, V rate | frame buffer |
|---|---|---|---|
| this board (RL6492) | V 56–86 Hz, H 30–113 kHz, 300 MHz | 24–75 Hz | none |
| Laser Bear `DM320QD` (RL6432) | none (dummy descriptor) | 24–75 Hz, plus HDMI Forum VSDB, no AMD VSDB | DDR1 + FRC |
| Laser Bear tool temp dump `QHD-Display` | none | 24–70 Hz | – |
| vendor iPad 5 file, HDMI | V 56–86 Hz | – | – |
| PCB800869 1366×768 build | V 55–76 Hz, 140 MHz | – | – |
| JBM55P9 | V 50–76 / 56–76 Hz | – | – |

The Laser Bear EDID is not "wider"; it just omits the range descriptor. The Laser Bear board has DDR1 and FRC code,
but users report that it frame-syncs like this board: FreeSync 40–60 Hz, not 70–75 Hz, and 1–2 ms input lag, which
rules out a buffered fixed-rate panel. Its advantage is a firmware that accepts that range (and VRR).

## Audio removed (flashed)

This board drives a panel without speakers, so both EDIDs (HDMI and TYPEC) were changed to declare no audio: the CTA
Audio Data Block (LPCM) and Speaker Allocation block were removed, the "basic audio" flag cleared (CTA flags
`F1` → `B1`), the DTDs moved up and the checksum recomputed. The HDMI VSDB (max TMDS 305 MHz) stays: without it a
source treats the sink as DVI, and the Raspberry Pi then limits the pixel clock to 165 MHz, which rules out the native
180 MHz mode. Sources now send no audio. The EDID read back from the bus (0x50) matched the new EDID byte for byte.

## Historical corrected EDID profile (before the 2026-12-19 Type-C WQHD change)

Built with `tools/edid_patch.py` from the no-audio EDID above and flashed into both copies (HDMI and TYPEC) at an
intermediate stage. This table is historical and is superseded for D by the pinned 2026-12-19 full readback below.

| item | stock | now |
|---|---|---|
| preferred timing | 2048×1536 @ 60.37 Hz, 205 MHz, H total 2198 | 2048×1536 @ 60.00 Hz, 197.27 MHz, H total 2128, V total 1545 (tested) |
| range limits | V 56–86 Hz, H 30–113 kHz, 300 MHz | V 23–60 Hz, H 15–95 kHz, 200 MHz |
| established | 720×400@70, 640×480@60/75, 800×600@60/75, 1024×768@60/75, 1280×1024@75 | 640×480@60, 800×600@60, 1024×768@60 |
| standard | 2048×1536, 1920×1200, 1152×864@75, 1600×1200, 1280×1024, "1200×960 5:4" | 2048×1536, 1920×1200, 1600×1200, 1280×1024, 1280×960 (all @60) |
| first CTA DTD | 1080p60 (V total 1125) | 1080p60 with V total 1500, 198 MHz (VIC 16 still lists plain 1080p60) |
| HDMI VSDB max TMDS | 305 MHz | 225 MHz |
| HDMI VSDB deep colour (byte 6) | `0x38`: 30-bit, 36-bit, Y444 | `0x00`: none (the panel is 8-bit, datasheet: "Color Depth 8-bit") |
| size | 60×34 cm, DTD 597×336 mm | 20×15 cm, DTD 197×147 mm |
| name | `HDMI` / `TYPEC` | `LP097QX1` (the serial descriptor still says `HDMI` / `TYPEC`) |

Why: the measured upper limit is the firmware's 220 MHz panel-clock maximum
([refresh-and-native-mode.md](refresh-and-native-mode.md)). Only the native mode reaches 61–65 Hz; scaled 1080p,
1600×1200 and 1024×768 stop at about 63 Hz, so a 60 Hz maximum keeps sources on modes that all work. The 4:3 modes
fill the panel without stretching. The tall-blank 1080p60 DTD lets the Auto aspect setting letterbox 16:9
([aspect-ratio.md](aspect-ratio.md)); a source that picks VIC 16 instead gets the full-screen picture. The feature
byte has no GTF / continuous-frequency bit, so sources do not generate their own timings from the range.

## Patch generator

`tools/edid_patch.py --dump FLASH.bin` builds a corrected EDID **as files only**: `edid_*_orig/new.bin`, the
whole 4 KB sector, a full patched image, and `edid_compare.txt` (decoded before/after, hex diff, sha256). Defaults:

- size 20×15 cm and DTD image size 197×147 mm (LP097QX1 datasheet active area 196.608×147.456 mm, 96 µm pixel pitch)
- name `LP097QX1` (`--name`)
- range V 23–60 Hz, H 15–95 kHz, 200 MHz (`--vmin`, `--vmax`, `--hmin`, `--hmax`, `--pclk`)
- timings outside that range removed (established @70/@75, standard 1152×864@75); the CTA block is rebuilt and
  both checksums recomputed
- preferred DTD, 1280×960 standard timing, tall-blank 1080p60 CTA DTD (`--no-tall` keeps the plain one) and VSDB
  max TMDS (`--tmds`) as in the table above

It refuses to run if the offsets do not hold a valid EDID (a different firmware build). With the measured limits a
tighter set (only timings whose panel line rate lands in 82–101 kHz) would be more exact. `edid_decode.py` decodes
any 256-byte EDID.
## D E030 WQHD on both inputs (candidate prepared 2026-12-20; not flashed)

A separate six-sector candidate now aligns the preferred timing and clock
limits on both interfaces:

- Both EDIDs prefer 2560×1440 @ 59.951 Hz, 241.50 MHz.
- Both range descriptors allow 250 MHz; both HDMI VSDBs advertise 250 MHz
  max TMDS.
- HDMI's existing CTA fallback VICs and DTDs are preserved. The two EDID
  blocks are therefore intentionally not byte-identical; replacing the
  HDMI CTA extension with the smaller Type-C extension could remove console
  fallback modes.
- Exactly 14 bytes change in sector `0x25000`. The five E030 code sectors
  are included unchanged from the code-only candidate, for six sector pairs
  total: `25000, 30000, 3E000, 3F000, 5F000, 88000`.
- No combined flash image is created. No flash write has been performed or
  authorized.
- Static firmware analysis shows the R6=2 and R6=3 source-transition cases
  both converge on the shared B3:F15F -> E030/A8CA and FCEA/A8E6 refresh path.
  The firmware does not label which numeric case is HDMI versus Type-C, so
  connector mapping still requires hardware observation. See
  `docs/analysis/D_EDID_both_WQHD_candidate_20261220.md`.

Hardware caveat: `docs/hardware.md` records the RTD2556VD nominal input/eDP
output rating as 1920×1200@75. HDMI WQHD is experimental beyond that nominal
resolution rating and has not been tested on D. The 250 MHz TMDS limit is a
conservative advertisement, not proof of full HDMI-to-panel WQHD support.

Builder: `tools/build_D_E030_WQHD_both_EDID_candidate.py`.
Regression: `tests/test_D_E030_WQHD_both_EDID_builder.py`.
Detailed byte map: `docs/analysis/D_EDID_both_WQHD_candidate_20261220.md`.
Current marker: internal RAM 0x45 (reset clears IRAM 0x00-0xFF; SP=0x53).
DDF8 and D866 were rejected after reachable CDD9 and 181D writer audits.
GitHub Actions run `50587665059` uploaded artifact `17349944235`;
ZIP SHA-256 `c99102d140ebc505805380741ebb95c052e6ca438b8dc131e011b008ff8fdbf1`.
The full test workflow `50587665025` passed 216 tests.
