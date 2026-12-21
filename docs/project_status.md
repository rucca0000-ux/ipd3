# Project status — PCB800869 / RTD2556VD

Updated: 2026-12-21

## Canonical development record

- Latest integrated record: [PCB800869_RTD2556VD_継続記録_update58_2026-12-21.md](development_log/PCB800869_RTD2556VD_継続記録_update58_2026-12-21.md)
- Operational rules: see the Library document `プロジェクト運用正本_v1.0_2026-12-21.md`.
- GitHub repository: `rucca0000-ux/ipd3`

## Active D-board work

- Active branch: `d-e030-snapshot-instrumentation-20261221`
- Last substantive analysis commit: `e4920ad8645f0bf663e888189bcaee7608493101` (status-pointer commits may follow)
- Hardware baseline: D board, WQHD +320 six-sector firmware written 2026-12-20.
- Current physical firmware has not been modified by the 2026-12-21 analysis work.

## Confirmed implementation scope

- USB-C: C at 2560x1440 and 1920x1080.
- HDMI: C/L/R at 2560x1440 and 1920x1080.
- Eight cases total.
- Horizontal crop only; preserve active vertical height.
- USB-C L/R, 1280x720 and 5:4 are outside this scope.

## Current blocker

A8E6 receives two arguments derived from DD02 in the B3:921E -> F15F -> FCEA -> B5:FEF4 path. The active input port can be read by the existing B1:0312 getter (R7=3 USB-C, R7=4 HDMI). Runtime comparison of DD02/DD03, DA17/18, D88A/B and live VGIP values is still required to resolve the HDMI/USB-C native HStart difference.

## Temporary measurement package

- Artifact: `D-E030-snapshot-instrumentation-NOT-FLASHED`
- Artifact ID: `17414825250`
- ZIP SHA-256: `ef2994700436bebfeec75357937eadcbf7e79a83a90acfa7ed1c13ecf11ddbff`
- Status: `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`
- Four sectors: 0x5F000, 0x7D000, 0x7F000, 0x88000.
- Restore order: 0x7F000, then 0x7D000, then 0x5F000 and 0x88000.
- No flash write is permitted without explicit user approval.

## Latest verification

- Snapshot instrumentation workflow run 50745944176: success.
- Repo-wide test workflow run 50745944286: success.
- Artifact expires 2027-01-04 06:48:58Z.
