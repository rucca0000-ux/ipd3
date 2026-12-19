# D-board sector mismatch forensic audit — 2026-12-19

Status: STATIC BYTE COMPARISON / READBACK-PROVENANCE AUDIT  
Board: D only  
Authoritative current image: `readback_D_full_20261219/current_D_full_20261219.bin`  
Current full-image SHA256: `99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1`

## 1. Corrected conclusion

The six sectors previously reported as differing from the 2026-12-19 full D readback do **not** represent six unexplained firmware changes.

- `0x5F000` is a real, known firmware change: the 2026-12-19 sector is byte-for-byte identical to the 2026-12-16 D v4 preflight readback, which was already identified as the flashed v2 helper state.
- The other five sectors (`0x3D000`, `0x4F000`, `0x50000`, `0x51000`, `0x5D000`) in the older 2026-12-17 individual captures are suspect readbacks. The 2026-12-19 full image matches the archived D pre-WQHD full image exactly in all five sectors. Each old individual capture matches that same baseline up to a precise 256-byte chunk boundary, then diverges.

The exact signature is stronger than a simple divergence: the first bad 256-byte chunk is a constant fill byte (`FF` or `01`), and every byte after that chunk in the old file equals the current sector shifted backward by exactly 256 bytes. This strongly indicates a one-chunk capture/transfer alignment fault rather than firmware self-modification. The detailed byte ranges are recorded in `docs/analysis/D_full_readback_discrepancy_forensics_20261219.md`; the old files must not be used as the current D baseline.

## 2. Five suspect individual captures

| Sector | 2026-12-17 source file | First differing byte | Prefix matching D pre-WQHD baseline |
|---|---|---:|---:|
| `0x3D000` | `readback_D_F15F_completion_20261217/sector_3D000.bin` | `0xC00` | 3072 bytes |
| `0x4F000` | `readback_D_F15F_completion_20261217/sector_4F000.bin` | `0x400` | 1024 bytes |
| `0x50000` | `readback_D_B3_FE9E_chain_20261217/sector_50000.bin` | `0xE00` | 3584 bytes |
| `0x51000` | `readback_D_B3_FE9E_chain_20261217/sector_51000.bin` | `0x300` | 768 bytes |
| `0x5D000` | `readback_D_E030_preflight_20261217/sector_5D000.bin` | `0xD00` | 3328 bytes |

All five first-difference offsets are exact multiples of the read tool's 256-byte chunk size. The current full-image sectors are byte-for-byte identical to the corresponding sectors in `dumps/board_D/D_before_WQHD_1.bin`. The exact filler values and one-chunk shift relationships are: `3D000` FF at C00; `4F000` 01 at 400; `50000` FF at E00; `51000` 01 at 300; `5D000` FF at D00.

A separate exact-block scan found no 4 KiB match for these old captures in the archived D pre-WQHD full image or the A-board backup1 image. They are not evidence that these bytes came from board A.

## 3. Why a readback artifact is the leading explanation

The current `tools/rtd_isp_read.py` reads in 256-byte chunks and re-seeks the SPI data port before each chunk. Its optional `--verify-chunks` mode reads each chunk twice and retries if the two reads differ. Without that option, a full-length but incorrect I2C/SPI data-port response can be saved if the transfer length is correct.

The 2026-12-17 capture commands in the preserved workflow did not include `--verify-chunks`. The exact 256-byte-aligned first divergence in all five suspect files, combined with the 2026-12-19 full image matching the earlier D baseline exactly, makes a transient readback/transfer problem substantially more likely than five firmware sectors being rewritten and then returning to their earlier contents.

This is a strong forensic inference, not proof of the exact I2C failure mechanism. No new physical read is needed to establish that the five old files are unsuitable as current baseline data.

## 4. The real 0x5F000 patch difference

`0x5F000` is different:

- The 2026-12-19 current sector SHA256 is `9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300`.
- It matches `readback_D_v4_preflight_20261216/sector_5F000.bin` byte-for-byte.
- It differs from `dumps/board_D/D_before_WQHD_1.bin` by 134 bytes.
- The 2026-12-16 preflight had already identified this sector as the known flashed v2 helper state.

This is the expected patch-history difference, not a new unexplained time-dependent change.

## 5. Baseline and tooling consequences

- Continue using the 2026-12-19 1 MiB D image as the authoritative source for all current D analysis and candidate construction.
- Do not use the five suspect 2026-12-17 sector captures as baseline inputs.
- Keep the known v2 `0x5F000` state in the current D baseline.
- For any future critical physical readback, use `--verify-chunks` and preserve the command output plus SHA256. This is a recommendation for future reads only; no additional read is requested now.
- The existing `tools/current_d_full_readback.py` and candidate builder already extract sectors from the current full image, so no candidate source change is needed.

The reproducible checks are in `tests/test_D_sector_mismatch_forensics_20261219.py`. They assert the five prefix/boundary relationships, current-full versus D-pre-WQHD equality, and the known `0x5F000` v2 patch match.

