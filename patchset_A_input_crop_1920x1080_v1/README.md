# A input crop 1920x1080 -> 4:3 test v1

**A基板専用。D/B/Cへ適用禁止。2026-12-15にA基板へ書き込み、実機確認済み。**

## 変更内容
- Base: A Aspect v3 candidate SHA256 `c47ee52e4f1bac90c2673c1325f633d5fc5e11fdbf8a0197037d0a741e1a6f81`
- Changed sector: `0x03F000` only
- Hook at flash `0x03FCE7`: `LJMP 0x04A4` -> `LJMP 0xFEFC`
- Wrapper at B3:FEFC calls the original B5:a8b0 setup, then checks `DA15/16=0x0780` and `DA21/22=0x0438`.
- For exactly 1920x1080 only: H active start += 240 pixels; H active width = 1440 (`0x05A0`); vertical window unchanged. It updates the XDATA register/shadow fields and DA15/16 for later scaler calculations.
- Other modes pass through unchanged.

## Caution
The 0x14-0x1B input-window interpretation matches the A firmware's exact writes and a related Realtek RTD2660 register header. The A-board RTD2556VD behavior has now been validated on hardware for the 1920x1080 case. This remains a single-mode A-board implementation, not a general-purpose crop feature and not transferable to D/B/C as a patch.

## Hardware validation (2026-12-15)
- A board only; candidate sector 0x03F000 was written and readback verification passed.
- PC 1920x1080 source: user confirmed correct 4:3 aspect with no distortion; the horizontal crop is centered.
- iPad Pro 12.9-inch (3rd generation) over HDMI: source negotiated 1920x1080 and the full content was visible without aspect distortion.
- Nintendo Switch over HDMI: aspect was correct, but only the central part of the image was visible (expected limitation of this single-mode crop implementation).
- These results validate the A-board 1920x1080 horizontal-window operation only. They do not validate other input timings or D/B/C firmware.

Flash from repository root:
```bash
sudo python3 tools/rtd_isp_write.py -b 5 patch-set patchset_A_input_crop_1920x1080_v1
```
Rollback:
```bash
sudo python3 tools/rtd_isp_write.py -b 5 --revert patch-set patchset_A_input_crop_1920x1080_v1
```

The writer checks JEDEC ID and sector ORIG/NEW state, verifies after programming, and attempts automatic restoration if programming fails.

## Hashes
- Candidate image: `a4ba8b841dcc6ea1ab62442310c3d76e5e52886fb62c4369526cd962dad125cc`
- ORIG sector: `519c50db551222fec2a5b90c73215bfc7650761541684ff871278e3cf416ba8e`
- NEW sector: `4caef80e755763ab3c799472083bfca791d88d7ef1a0da7bfd0640a601554b57`
- Helper length: `123 bytes`
- Helper bytes: `1204a4c0d0c083c082c0e0eec0e0efc0e090da15e0b40754a3e0b4804f90da21e0b40448a3e0b43843900014e0540ffea3e0ffef24f0ffee3400540ffeee445090dcf5f0900014f0a3eff090dcf4e054fef0900016f0a374a0f090da157405f0a374a0f090d88aeef0a3eff0d0e0ffd0e0fed0e0d082d083d0d022`
