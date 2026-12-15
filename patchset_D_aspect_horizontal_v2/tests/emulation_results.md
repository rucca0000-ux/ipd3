# v2 instruction-level emulation results

These tests execute the assembled 8051 helper/handler bytes in a small interpreter. Banked calls at 0x0204 (DA52) and 0x0228 (A8E6) are stubbed. The A8E6 stub recalculates baseline D88A/D88B before the helper applies the crop offset, matching the A8E6 -> EAD6 timing-derived call path found in D_b5. This is **not** an integrated firmware or hardware test.

## Input geometry helper (bank8:8000, 746 bytes)

Persistent state uses only DDE0/DDE1. DDE2..DDEC are excluded because raw XDATA cross-reference tables show existing uses in other banks.

| Sequence | Resulting input width × height | HStart | Marker code |
|---|---:|---:|---:|
| WQHD C | 1920×1440 | 320 | 1 |
| WQHD C repeated | 1920×1440 | 320 | 1 |
| WQHD L | 640×1440 | 0 | 2 |
| WQHD R | 1920×1440 | 640 | 3 |
| WQHD 5:4 restore | 2560×1440 | 0 | clear |
| WQHD C again | 1920×1440 | 320 | 1 |
| 1080p C | 1440×1080 | 240 | 4 |
| 1080p L | 480×1080 | 0 | 5 |
| 1080p R | 1440×1080 | 480 | 6 |
| 720p C | 960×720 | 160 | 7 |
| 720p L | 320×720 | 0 | 8 |
| 720p R | 960×720 | 320 | 9 |
| unsupported 1600×900 | 1600×900 | 0 | clear |

A repeated WQHD C call remains at HStart=320; C→L→R transitions produce 0, then 640; switching to 5:4 restores the full 2560 input width. A second test with a nonzero baseline start (0x0020) preserved that baseline and did not accumulate the offset.

All runs ended with an empty software stack. R0–R7, B, DPTR, ACC and PSW were preserved by the helper.

## Output handler (bank8:7700, 163 bytes)

| Mode | DDE0 marker | HStart | HWidth | VStart | VHeight |
|---:|---|---:|---:|---:|---:|
| 1 / 16:9 C | either | 0 | 2048 | 0 | 1536 |
| 2 / 16:9 L | A5 | 1364 | 684 | 0 | 1536 |
| 2 / 16:9 L | clear | 0 | 2048 | 0 | 1536 |
| 3 / 16:9 R | either | 0 | 2048 | 0 | 1536 |
| 4 / 5:4 | either | 64 | 1920 | 0 | 1536 |

The handler preserves R0–R6, B, DPTR, ACC and PSW; it intentionally returns R7=0. The dispatcher and hook have not yet been integrated into a complete stage1/stage2 patchset.
