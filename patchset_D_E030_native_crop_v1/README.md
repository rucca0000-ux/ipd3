# D native A8CA horizontal-crop source package

Status: source-only implementation and emulator tests. **Not flashable; not authorized for writing.**

## First target

Exact 2560x1440 input -> centered 1920x1440 (16:9 C):
- horizontal active width becomes 1920;
- horizontal center offset is +320 pixels;
- all 1440 vertical lines remain unchanged;
- no EDID change, framebuffer or vertical crop.

## Current physical D baseline

Use `readback_D_v4_preflight_20261216/` as the source of truth for the available physical sectors. Do not use `D_before_WQHD_1.bin` as a current-sector base: its 00000 and 5F000 sectors differ from the current readback.

Current sector 00000 has:
- 04A4 -> B5:FE9E (leave unchanged);
- 04AA -> B5:FEF4 through common 0228 (keep this hook).

Current sector 5F000 already contains a legacy helper at B5:FEF4. The current helper checks 2560x1440, changes DA15/16 to 1920, calls A8E6, and adds 320 to HStart. It runs in the later 04AA path, after E030/A8CA, so the width change is too late for native A8CA.

The new Stage-B helper is designed to **replace** the existing B5:FEF4 helper, not to occupy an empty address. It must preserve the existing 04AA hook and the separate 04A4/FE9E path. The available replacement span is FEF4..FFFF (268 bytes): 123 bytes of current legacy code plus 145 erased bytes.

Current sector 88000 is verified all 0xFF and is the intended location for the new B8:8000 Stage-A helper.

## Source

- `source/pre_a8ca_width_helper.asm`: B8:8000 pre-A8CA width mutator. Matches DA15/16=0x0A00 and DA21/22=0x05A0; writes DA15/16=0x0780 and one-shot DDF8=1. Clears DDF8 on every refresh.
- `source/ffdd_pre_a8ca_wrapper.asm`: B3:FFDD 31-byte wrapper. Saves ACC, PSW, R0, DPL and DPH; calls common 025E; restores the original direct-call context; tail-jumps to native B3:A8CA.
- `source/post_a8e6_hstart_wrapper.asm`: B5:FEF4 replacement for the existing helper. Calls A8E6 with DPTR=FFFF, preserves its return context, adds 0x0140 to HStart only when DDF8 is set, updates the existing packed/live horizontal registers, clears the marker, and returns.

## Flash locations (planning only)

- B3:E043 callsite: sector 0x3E000.
- B3:FFDD wrapper: sector 0x3F000.
- B5:FEF4 replacement helper: sector 0x5F000.
- B8:8000 helper: sector 0x88000.

Current readback is still missing sectors 0x01000, 0x31000, 0x3A000, 0x3E000, 0x3F000 and 0x5A000. These are required to verify the current return trampolines, 13B4, A8CA, E030, FFDD and A8E6 before candidate generation.

## Tests

Run from repository root:

```bash
python3 -m unittest discover -s tests -v
```

Tests include the current legacy 04AA helper using the actual current 5F000 readback (A8E6 stubbed), current selector-entry comparisons, the actual erased 88000 sector, and instruction-level Stage-A/Stage-B simulations. The E030/A8CA body currently comes from the historical D image because current sectors 31000/3A000/3E000 are not yet read back. The 1Fxx return trampolines are also historical until sector 01000 is read.

These are software/emulator tests, not hardware/scaler/display validation.

## Safety

- No sector pair or flashable BIN is included.
- No flash write was performed.
- No flash authorization exists.
- Do not flash this source package.
