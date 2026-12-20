# D E030 preflash readback and candidate-match verification (2026-12-20)

## Result

**PASS — the six-sector fresh D-board preflash readback matches the exact original side of all six sector pairs in candidate artifact 17350712159.**

This is a data-integrity/preflight result only. It is not flash authorization.

- Board: D
- Readback date: 2026-12-20 16:48 JST
- SPI JEDEC ID: `5e 60 14`
- Readback: two independent passes, six 4 KiB sectors per pass
- Read errors: 0
- Whole-sector comparison errors: 0
- All 12 files: 4096 bytes
- All six pass1/pass2 pairs: byte-identical
- All six SHA-256 values: match the previously pinned current-D sector values
- GitHub branch: `d-e030-preflash-readback-20261220`
- Readback upload commit: `aff4483`
- Readback log: `readback_terminal.log`

Two transient 256-byte chunk mismatches were retried successfully by the reader:
- pass 1, sector 0x3F000, chunk 0x03F600
- pass 2, sector 0x5F000, chunk 0x05F600

Both final whole-sector captures match their second pass and the expected SHA-256. No read operation failed.

## Fresh readback SHA-256

| Sector | Pass 1 / Pass 2 SHA-256 |
| --- | --- |
| 0x25000 | `201e3ce3a1a7e0458ac69008cd475fb6d8b9d8b0137cb690262fb07f751c6ac3` |
| 0x30000 | `75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2` |
| 0x3E000 | `f9a39836017cfeaf6fbe1b07fb926eb80748438da3ea262b429cde089943d9b8` |
| 0x3F000 | `64850441aeb82f45edaac822088b3b4a10dfc03ea5dd5a7e5d4d777b1f979785` |
| 0x5F000 | `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300` |
| 0x88000 | `f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6` |

## Independent GitHub object verification

All 12 uploaded BIN files were fetched from this branch. For each file:
- local size was 4096 bytes;
- local Git blob SHA-1 from `git hash-object` matched the GitHub file's blob SHA;
- each pass1/pass2 pair had the same Git blob SHA.

The binary text-fetch path was not used as evidence for sector 0x88000 because the connector's UTF-8 display path transformed non-UTF-8 bytes. Git blob object identity was used instead and passed for all 12 files.

## Match against the prepared candidate

The downloaded candidate artifact was independently checked:
- Artifact ID: `17350712159`
- Workflow run: `50588313280`
- ZIP size: 30,778 bytes
- ZIP SHA-256: `502b93a87bcca6ac588b4b3a52f36a070ba8d67af0201079cf239f90d0bc4685`
- Candidate manifest full-readback SHA-256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

For each of the six sectors, the candidate artifact's `sector_<address>_orig.bin` SHA-256 exactly matches the fresh D-board preflash readback SHA-256 above. Thus the physical board's current contents at all six target sectors match the candidate's exact original-sector preconditions.

| Sector | Candidate original SHA-256 | Candidate changed bytes |
| --- | --- | ---: |
| 0x25000 | `201e3ce3a1a7e0458ac69008cd475fb6d8b9d8b0137cb690262fb07f751c6ac3` | 14 |
| 0x30000 | `75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2` | 2 |
| 0x3E000 | `f9a39836017cfeaf6fbe1b07fb926eb80748438da3ea262b429cde089943d9b8` | 2 |
| 0x3F000 | `64850441aeb82f45edaac822088b3b4a10dfc03ea5dd5a7e5d4d777b1f979785` | 31 |
| 0x5F000 | `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300` | 129 |
| 0x88000 | `f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6` | 40 |

Total candidate changes: 218 bytes across six 4 KiB sectors. The candidate contains six orig/new sector pairs and does not contain a combined 1 MiB flash image.

## Candidate behavior and remaining hardware caveats

The candidate's intended input behavior is:
- both HDMI and Type-C EDIDs prefer 2560x1440 at 59.951 Hz / 241.50 MHz;
- HDMI CTA fallback modes are preserved;
- the E030 path horizontally center-crops 2560x1440 to 1920x1440 (320 pixels removed from each horizontal side), retaining all 1440 input vertical lines before native panel scaling;
- no framebuffer or vertical crop is introduced.

The source-transition audit confirms R6=2 and R6=3 converge on the shared F15F crop refresh path, but firmware labels do not establish which R6 value maps to HDMI versus Type-C. Connector mapping still requires hardware observation.

Hardware qualification remains important: the project hardware record lists nominal RTD2556VD input/eDP output up to 1920x1200@75. 2560x1440 is experimental beyond that nominal rating and has not yet been validated on board D. EDID advertisement and software/emulator tests do not prove the board's complete HDMI-to-panel path can sustain WQHD.

The candidate's software test workflow 50588313229 completed successfully (216 tests), and candidate workflow 50588313280 completed successfully. These are static/software validations, not hardware display validation.

## Safety state

- Candidate status: `PREPARED_NOT_FLASHED_NOT_AUTHORIZED`
- Flash performed: **NO**
- Flash authorized: **NO**
- No flash command has been run as part of this verification.
- This report does not grant authorization to write any sector.

A separate explicit authorization is required before any write operation. Immediately before any future write, the six-sector preflight condition must be rechecked against the exact candidate artifact and the board must remain on the verified baseline.
