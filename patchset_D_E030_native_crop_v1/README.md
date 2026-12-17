# D native A8CA horizontal-crop source package

Status: source-only implementation and emulator tests. **Not flashable; not authorized for writing.**

## First target

Exact 2560x1440 input -> centered 1920x1440 (16:9 C):
- horizontal active width becomes 1920;
- horizontal center offset is +320 pixels;
- all 1440 vertical lines remain unchanged;
- EDID sector 0x25000 is excluded;
- no framebuffer or vertical crop is used.

## Source

- `source/pre_a8ca_width_helper.asm`: B8:8000 pre-A8CA width mutator. Matches DA15/16=0x0A00 and DA21/22=0x05A0; writes DA15/16=0x0780 and one-shot DDF8=1. Clears DDF8 on every refresh.
- `source/ffdd_pre_a8ca_wrapper.asm`: B3:FFDD 31-byte wrapper. Saves ACC, PSW, R0, DPL and DPH; calls common 025E; restores the original direct-call context; tail-jumps to native B3:A8CA.
- `source/post_a8e6_hstart_wrapper.asm`: B5:FEF4 post-A8E6 wrapper. Calls A8E6 with DPTR=FFFF, preserves its return context, adds 0x0140 to HStart only when DDF8 is set, updates the existing packed/live horizontal registers, and clears the marker.

## Flash locations (planning only)

- B3:E043 callsite: sector 0x3E000.
- B3:FFDD wrapper: sector 0x3F000.
- B5:FEF4 helper: sector 0x5F000.
- B8:8000 helper: sector 0x88000.

Fresh current-board readback of 0x3E000 and 0x3F000 is mandatory before generating any ORIG/NEW pair. The saved readback for 0x5F000 and 0x88000 can be used for comparison, but candidate generation must verify the exact current base image and all untouched bytes.

## Tests

Run the full suite from repository root:

```bash
python3 -m unittest discover -s tests -v
```

The D-specific test executes actual common selector bytes, the exact E030 body, and the actual 116-byte A8CA body. It stubs the shared B3:13B4 pre-A8CA setup/transfer routine (supplying known DA15/16 and DA21/22 values), A8CA subroutines (including DA52 and completion), and A8E6 itself. The live XDATA/source semantics of B3:13B4 are not emulated. Stage B tests compare the wrapper's A8E6 entry context against the original 04AA -> 0228 path and verify the +320 HStart update and marker clearing.

These are instruction-level software tests, not hardware/scaler/display validation.

## Safety

- No sector pair or flashable BIN is included.
- No flash write was performed.
- No flash authorization exists.
- Do not flash this source package.
