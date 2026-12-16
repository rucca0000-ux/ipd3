# D WQHD 16:9 C crop — order-fix v2

**Status: STATIC CANDIDATE — NOT FLASHED. Do not write this patch without separate approval.**

This candidate upgrades the already-flashed D v1 helper in place. It changes **one sector only: 0x5F000**. The existing common hook at 0x0004AA remains unchanged and continues to dispatch to B5:FEF4.

## Why v1 needs an order fix

The current D readback from 2026-12-16 exactly matches the v1 patch state:

- sector 0x00000 hook at 0x04AA: `90 FE F4 02 02 28`
- sector 0x5F000 helper at B5:FEF4: exact match to the 123-byte v1 helper
- all bytes after the old helper through the end of sector 0x5F000 are FF

The v1 helper calls A8E6 first and only then changes DA15/16 from 0x0A00 to 0x0780. D A8E6 calls AA45 before its downstream setup work; AA45 calls E94E, which reads DA15/16 and updates DCF5, DCF4, XDATA 0x0014/0x0016/0x0017. The v1 helper changes DA15/16 only after A8E6 has returned, so the native width synchronization and the following A8E6 processing ran with the un-cropped 2560-pixel width.

## v2 sequence

For exactly WQHD input:

1. Match DA15/16 = 0x0A00 and DA21/22 = 0x05A0.
2. Set DA15/16 = 0x0780 **before** calling the original A8E6.
3. Restore the incoming ACC/PSW/DPTR context and call A8E6.
4. A8E6's native AA45/E94E path now synchronizes DCF5, DCF4, XDATA 0x0014/0x0016/0x0017 and performs its geometry calculations using width 1920.
5. A8E6's EAD6 path establishes the baseline D88A/B from its arguments; EAD6 itself does not read DA15/16. After A8E6 returns, add 0x0140 (320 pixels) to D88A/B and update only the DCF5 low nibble plus XDATA 0x0014/0x0015. The explicit offset therefore remains a separate single operation.

For other timings, the helper restores the entry context, calls the original A8E6 unchanged, and returns without crop writes.

This deliberately avoids DA52, a second A8E6 rebuild, timing markers, extra hooks, output-handler hooks, and any EDID changes.

## Patch scope and rollback

- Changed sector: **0x5F000 only**
- Helper: B5:FEF4, 137 bytes (the existing 123-byte helper is replaced)
- Existing hook: sector 0x00000, offset 0x04AA, unchanged
- EDID sector 0x25000: untouched
- Vertical input dimensions DA21/22 and output-window registers DA33–DA36: not written by this helper
- 0x87000 / 0x88000: untouched
- `--revert` restores the current flashed v1 sector 0x5F000, not factory firmware

The patch writer's ORIG gate checks sector 0x5F000. The bundled sector_00000_preflight.bin records the hook state from the same readback session; if any other firmware writes occur before flashing, re-read sector 0x00000 and confirm 0x04AA still contains the recorded bytes.

## Offline verification

From repository root:

```bash
python3 patchset_D_wqhd_input_crop_2560x1440_v2_orderfix/verify_patchset.py
python3 patchset_D_wqhd_input_crop_2560x1440_v2_orderfix/test_helper.py
```

The emulator test uses a deliberately limited A8E6 stub that models the relevant AA45/E94E/EAD6 register effects and records the width seen by A8E6. It is a call-order/register test, **not** a full firmware emulation and not hardware validation. It demonstrates that v1 enters A8E6 with 0x0A00 while v2 enters with 0x0780.

## Hardware status

No D hardware write is authorized by this candidate. The first physical test, if separately approved, should use only this one-sector patch and check WQHD 2560x1440 input for centered 4:3 display without vertical stretch. Other modes and L/R composition are out of scope.
