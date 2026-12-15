# v2 instruction-level emulation results

These tests execute the assembled 8051 helper/handler bytes in a small interpreter. The banked calls at 0x0204 (DA52) and 0x0228 (A8E6) are modeled as stubs; A8E6's known 0014/0015/0016/0017 and DCF4/DCF5 effects are simulated. This is **not** an integrated firmware or hardware test.

## Geometry helper (bank8:8000, 624 bytes)

| Sequence | Resulting input width × height | HStart | Marker |
|---|---:|---:|---|
| WQHD C | 1920×1440 | 320 | active |
| WQHD C repeated | 1920×1440 | 320 | active |
| WQHD L | 640×1440 | 0 | active |
| WQHD R | 1920×1440 | 640 | active |
| WQHD 5:4 restore | 2560×1440 | 0 | clear |
| WQHD C again | 1920×1440 | 320 | active |
| 1080p C | 1440×1080 | 240 | active |
| 1080p L | 480×1080 | 0 | active |
| 1080p R | 1440×1080 | 480 | active |
| 720p C | 960×720 | 160 | active |
| 720p L | 320×720 | 0 | active |
| 720p R | 960×720 | 320 | active |
| unsupported 1600×900 | 1600×900 | 0 | clear |

All runs ended with an empty software stack. R0–R7, B, DPTR, ACC and PSW were preserved by the helper. Repeated mode application did not accumulate the crop offset.

## Output handler (bank8:7700, 168 bytes)

| Mode | Marker | HStart | HWidth | VStart | VHeight |
|---:|---|---:|---:|---:|---:|
| 1 / 16:9 C | either | 0 | 2048 | 0 | 1536 |
| 2 / 16:9 L | active | 1364 | 684 | 0 | 1536 |
| 2 / 16:9 L | clear | 0 | 2048 | 0 | 1536 |
| 3 / 16:9 R | either | 0 | 2048 | 0 | 1536 |
| 4 / 5:4 | either | 64 | 1920 | 0 | 1536 |

The handler preserves R0–R6, B, DPTR, ACC and PSW; it intentionally returns R7=0. The dispatcher mode-1 route and 7400 hook have not yet been integrated into a complete sector patchset.
