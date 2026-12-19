# D board: WQHD preferred EDID on HDMI and Type-C (2026-12-20)

## Current source state

Source of truth is the pinned 2026-12-19 full D readback:

- SHA-256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`
- EDID sector: `0x25000`
- Type-C EDID: `0x25859`, 256 bytes
- HDMI EDID: `0x25959`, 256 bytes

Both current EDIDs have valid base/CTA checksums and no audio. They are not
currently the same preferred timing:

| Field | Type-C current | HDMI current |
|---|---:|---:|
| Preferred active size | 2560x1440 | 2048x1536 |
| Pixel clock | 241.50 MHz | 197.27 MHz |
| Refresh | 59.951 Hz | 60.001 Hz |
| Range max pixel clock | 250 MHz | 200 MHz |
| HDMI VSDB max TMDS | 225 MHz | 225 MHz |

The HDMI CTA extension contains fallback VICs used by HDMI sources and
consoles. The Type-C CTA extension is smaller. The old blanket statement
that both current EDIDs are identical is superseded by this full readback.

## Candidate policy

The candidate makes both inputs advertise the same preferred WQHD timing
and 250 MHz clock limits, while deliberately preserving the HDMI CTA
fallback data block and DTDs. The 256-byte EDID blocks therefore remain
non-identical; this is intentional to avoid deleting HDMI fallback modes
such as 1080p used by consoles.

Changes in sector 0x25000:

| Relative sector offset | Before | Candidate | Meaning |
|---:|---:|---:|---|
| 0x8E7 | 2D | 32 | Type-C CTA max TMDS 225 -> 250 MHz |
| 0x958 | 53 | 4E | Type-C CTA checksum |
| 0x98F..0x997 | 2048x1536 DTD | WQHD DTD | HDMI preferred timing -> 2560x1440@59.951 |
| 0x9CE | 14 | 19 | HDMI range max pixel clock 200 -> 250 MHz |
| 0x9D8 | 80 | E3 | HDMI base checksum |
| 0x9F4 | 2D | 32 | HDMI CTA max TMDS 225 -> 250 MHz |
| 0xA58 | 62 | 5D | HDMI CTA checksum |

Exactly 14 bytes change in sector 0x25000. All other bytes in that sector
remain identical to the pinned readback.

The candidate timing is the current Type-C DTD:

- 2560x1440 active
- 241.50 MHz pixel clock
- H total 2720 (160 blank)
- V total 1481 (41 blank)
- 59.951 Hz

The E030 firmware path detects this exact active size, changes active width
to 1920, and applies the centered +320 HStart adjustment. The HDMI CTA
fallback data is preserved; only the HDMI VSDB max-TMDS byte and checksum
change in the CTA extension.

## Hardware qualification

`docs/hardware.md` records the RTD2556VD nominal input/eDP-output rating
as 1920x1200@75. WQHD 2560x1440 is therefore an experimental mode beyond
that nominal resolution rating. Advertising 250 MHz TMDS is a conservative
link-limit choice; it does not prove the complete HDMI-to-panel path is
rated for WQHD. Type-C WQHD is already present in the current readback;
HDMI WQHD has not yet been tested on board D.

This candidate is prepared for a later controlled hardware test only.
No flash write is authorized.

## Combined E030 + EDID candidate

The build adds the EDID sector to the five E030 code sectors:

- `0x25000`: both-input WQHD EDID candidate
- `0x30000`: B3:04AA -> B5:FEF4 Stage-B dispatch
- `0x3E000`: B3:E043 -> B3:FFDD wrapper
- `0x3F000`: B3:FFDD Stage-A wrapper
- `0x5F000`: B5:FEF4 Stage-B helper
- `0x88000`: B8:8000 Stage-A helper

Six orig/new sector pairs are produced. No combined 1 MiB flash image is
created. The candidate status is
`PREPARED_NOT_FLASHED_NOT_AUTHORIZED`.

Build/test implementation:

- `tools/build_D_E030_WQHD_both_EDID_candidate.py`
- `tests/test_D_E030_WQHD_both_EDID_builder.py`
- `.github/workflows/d-e030-wqhd-both-edid.yml`

GitHub Actions run `50508927499` successfully built and uploaded artifact
`D-E030-WQHD-both-EDID-candidate-20261220` (artifact ID `17318186626`).
The full test workflow run `50508927477` passed 201 tests. The artifact
contains 19 files: six sector orig/new pairs, four EDID blocks, manifest,
preflight, and safety notice.

The earlier code-only E030 candidate remains unchanged. This is a separate
six-sector candidate, based on the same pinned full D readback.
