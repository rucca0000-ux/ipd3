# D board: WQHD preferred EDID on HDMI and Type-C (2026-12-20)

## Current source state

The pinned 2026-12-19 full D readback SHA-256 is
`99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`.
The Type-C EDID is at 0x25859 and HDMI EDID at 0x25959; each is 256 bytes.

| Field | Type-C current | HDMI current |
|---|---:|---:|
| Preferred active size | 2560x1440 | 2048x1536 |
| Pixel clock | 241.50 MHz | 197.27 MHz |
| Refresh | 59.951 Hz | 60.001 Hz |
| Range max pixel clock | 250 MHz | 200 MHz |
| HDMI VSDB max TMDS | 225 MHz | 225 MHz |

Both EDIDs have valid base/CTA checksums and no audio. Their CTA extensions
are intentionally different: HDMI retains fallback VICs and DTDs.

## Candidate policy

The candidate makes both inputs advertise the same preferred WQHD timing
and 250 MHz clock limits while preserving the HDMI CTA fallback modes.
Therefore, the two 256-byte EDID blocks remain non-identical by design.

The candidate timing is 2560x1440 active, 241.50 MHz pixel clock,
H total 2720, V total 1481, and 59.951 Hz.

Exactly 14 bytes change in sector 0x25000:
- 0x8E7: Type-C VSDB max TMDS 0x2D -> 0x32.
- 0x958: Type-C CTA checksum.
- 0x98F..0x997: HDMI preferred DTD changes to the Type-C WQHD DTD.
- 0x9CE: HDMI range max pixel clock 0x14 -> 0x19.
- 0x9D8: HDMI base checksum.
- 0x9F4: HDMI VSDB max TMDS 0x2D -> 0x32.
- 0xA58: HDMI CTA checksum.

All other bytes in sector 0x25000 are unchanged.

## Shared input-mode refresh path audit

B3:BD35 contains two source-transition cases:
- R6=2 calls D19D(2), then DFE1(2), and writes DD03 upper nibble 0x20.
- R6=3 calls D19D(3), then DFE1(2), and writes DD03 upper nibble 0x30.

Both set DD02 low-five-bit state to 2. B3:DD5D returns DD02 & 0x1F;
B3:921E routes state 2 to B3:F15F. F15F reaches both refresh legs:
EFAF -> E030 -> A8CA (Stage A), and FCEA -> 04AA -> A8E6 (Stage B).

The raw-byte regression is
`tests/test_D_E030_both_input_convergence_20261220.py`.
This establishes a shared post-transition timing path for both observed
source-transition cases. The firmware does not label R6=2 versus R6=3 as
HDMI versus Type-C; the numeric connector mapping remains unproven and
requires a hardware observation.


## DDF8 marker storage evidence

The E030 Stage-A/Stage-B handoff marker is XDATA 0xDDF8. The current D
reset routine at B0:233A clears XDATA 0xD700-0xFCFF, which includes DDF8.
The current Ghidra exports for all nine banks contain no global symbols
DDF8-DDFC. This strongly supports DDF8 being firmware-managed XDATA RAM.
The current banked TSV disassembly has no direct XDATA target DDF8. It does
show a separate B1:263D read/write of DDFC as an A5/00 status byte; this is
not a DDF8 access. This does not prove that no runtime indirect writer can
target DDF8, so that residual audit remains explicitly provisional. Regression:
`tests/test_DDF8_startup_xdata_clear_20261220.py`.

## Hardware qualification

`docs/hardware.md` records the RTD2556VD nominal input/eDP-output rating
as 1920x1200@75. WQHD 2560x1440 is experimental beyond that nominal
resolution rating. The 250 MHz TMDS limit is a conservative advertisement,
not proof that the complete HDMI-to-panel path is rated for WQHD.
Type-C WQHD is already present in the current readback; HDMI WQHD has not
yet been tested on board D.

## Combined E030 + EDID candidate

The candidate contains six orig/new sector pairs:
`0x25000, 0x30000, 0x3E000, 0x3F000, 0x5F000, 0x88000`.
The five E030 code sectors are unchanged from the code-only candidate.
No combined 1 MiB flash image is created. Status remains
`PREPARED_NOT_FLASHED_NOT_AUTHORIZED`.

Builder: `tools/build_D_E030_WQHD_both_EDID_candidate.py`.
Builder tests: `tests/test_D_E030_WQHD_both_EDID_builder.py`.
Input convergence test: `tests/test_D_E030_both_input_convergence_20261220.py`.

GitHub Actions run 50512419856 uploaded artifact 17318679964 (ZIP SHA-256
`6157208aa8814923a0a237ba8a025d5fd7d576dcf91f4c9e6442f0b33ce4e4c5`).
The full test workflow run 50512419847 passed 210 tests, including the
DDF8 startup-memory, DDFC-distinction, and C2ED bank-trampoline regressions.
