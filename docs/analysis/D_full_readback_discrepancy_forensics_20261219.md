# D full-readback discrepancy forensics — 2026-12-19

Status: BYTE-LEVEL COMPARISON COMPLETE / LEGACY CAPTURES INVALID AS BASELINES

## Authoritative current image

The current physical D full-flash readback is:
- Path: `readback_D_full_20261219/current_D_full_20261219.bin`
- Length: 1,048,576 bytes
- SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

The following comparisons were performed directly between the saved legacy sector files and the corresponding 4 KiB slices of this full image.

## Five apparent mismatches are one-chunk capture slips

For each of the five sectors below:
1. The legacy file matches the current full-image sector exactly up to the listed boundary.
2. The next 256-byte block in the legacy file is a constant fill byte (`FF` or `01`).
3. Every byte after that block in the legacy file matches the current full-image sector shifted backward by exactly 256 bytes:
   `legacy[i] == current[i - 0x100]`.

| Physical sector | Legacy source | Exact prefix | Filler block | Remaining bytes |
|---|---|---:|---|---|
| `0x3D000` | `readback_D_F15F_completion_20261217/sector_3D000.bin` | `0x000–0xBFF` | `0xC00–0xCFF = FF` | old `0xD00–0xFFF` = current `0xC00–0xEFF` |
| `0x4F000` | `readback_D_F15F_completion_20261217/sector_4F000.bin` | `0x000–0x3FF` | `0x400–0x4FF = 01` | old `0x500–0xFFF` = current `0x400–0xEFF` |
| `0x50000` | `readback_D_B3_FE9E_chain_20261217/sector_50000.bin` | `0x000–0xDFF` | `0xE00–0xEFF = FF` | old `0xF00–0xFFF` = current `0xE00–0xEFF` |
| `0x51000` | `readback_D_B3_FE9E_chain_20261217/sector_51000.bin` | `0x000–0x2FF` | `0x300–0x3FF = 01` | old `0x400–0xFFF` = current `0x300–0xEFF` |
| `0x5D000` | `readback_D_E030_preflight_20261217/sector_5D000.bin` | `0x000–0xCFF` | `0xD00–0xDFF = FF` | old `0xE00–0xFFF` = current `0xD00–0xEFF` |

This exact 256-byte discontinuity is not a plausible firmware self-update pattern. It is strong evidence that each legacy file contains a readout/transfer alignment fault: one chunk was replaced by a constant fill block and the following stream was displaced by one chunk. The exact low-level cause (I2C transaction behavior, ISP data-port sequencing, or capture handling) is not yet proven. The old files must not be used as firmware baselines or as evidence of actual flash changes.

The 2026-12-19 full dump remains the only current baseline for these sectors. The five old files are retained as forensic artifacts, not discarded.

## 0x5F000 is a separate, explained case

The legacy file `readback_D_aspect_v4_20261216_095426/sector_5F000.bin` differs from the later readback in exactly 126 byte positions. Every changed position is within the existing helper region `0xEF4–0xF7C`.

The later post-v2 readback `readback_D_v4_preflight_20261216/sector_5F000.bin` is byte-identical to the 0x5F000 sector in the 2026-12-19 full dump. The contemporaneous preflight record identifies that later readback as the known flashed-v2 helper state. Therefore this mismatch is explained by the known v2 firmware patch, not by an unexplained temporal mutation.

## Consequence for firmware analysis

- Do not infer firmware self-writing from these six mismatches.
- Do not compare the five shifted legacy captures against candidate sectors.
- Use the 2026-12-19 full dump and its pinned sector hashes as the sole current-D baseline.
- Keep the known v2 change in 0x5F000 in the patch history.
- The possibility of other firmware-initiated SPI writes remains a separate question and must be established by tracing actual flash-program/erase routines and their callers, not by these mismatched captures.

## Regression coverage

`tests/test_D_full_readback_audit_20261219.py` now checks:
- all five 256-byte filler/shift signatures against the full dump;
- the 0x5F000 pre-v2 to post-v2 transition is confined to the 137-byte helper region;
- the post-v2 0x5F000 capture is byte-identical to the current full dump.

These checks prevent the old capture artifacts from being reinterpreted as genuine firmware changes.


## Readout-tool hardening after the capture-slip finding

`tools/rtd_isp_read.py` has been hardened for future reads:

- It now re-seeks the 24-bit SPI address before every 256-byte chunk, so a single dropped/misaligned chunk cannot shift all following chunks.
- It checks the message count returned by each Linux `I2C_RDWR` ioctl and raises an I/O error if not all messages completed.
- `--verify-chunks` reads every chunk twice independently; if the two reads differ, it retries up to three pairs and fails closed if they remain inconsistent.
- The test suite simulates a corrupted chunk and a read crossing the 64 KiB boundary. The read tool's changes are software-tested only; they have not yet been validated on the physical D board.

For any future user-side acquisition, use `--verify-chunks`, for example:

```bash
sudo python3 tools/rtd_isp_read.py -b 5 --verify-chunks read 0x3D000 0x1000 readback_D_sector_3D000_verified.bin
```

Do not repeat a physical read solely to investigate the already-resolved five legacy captures; the existing 1 MiB full dump is the current baseline.
