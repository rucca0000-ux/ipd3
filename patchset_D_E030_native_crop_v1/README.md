# D native A8CA horizontal-crop source package

Status: source-only implementation and emulator tests. **Not flashable; not authorized for writing.**

## First target

Exact 2560x1440 input -> centered 1920x1440 (16:9 C):
- horizontal active width becomes 1920;
- horizontal center offset is +320 pixels;
- all 1440 vertical lines remain unchanged;
- no EDID change, framebuffer or vertical crop.

## Current physical D baseline

Use `readback_D_aspect_v4_20261216_095426/` as the source of truth for the available physical sectors. Do not use `D_before_WQHD_1.bin` as a current-sector base: its 00000 and 5F000 sectors differ from the current readback.

Current sector 00000 has:
- 04A4 -> B5:FE9E (leave unchanged);
- 04AA -> B5:FEF4 through common 0228 (keep this hook).

Current sector 5F000 already contains a 123-byte legacy helper at B5:FEF4 (ends at FF6E); FF6F..FFFF is erased (145 bytes). The helper calls A8E6 first, then—only for 2560x1440—adds 320 to the HStart produced by A8E6 and changes DA15/16 to 1920. Because it runs after E030/A8CA, both changes are too late to affect the native A8CA geometry. The new Stage A moves the width change before A8CA; the replacement Stage B retains only the post-A8E6 +320 correction.

Current sector 88000 is verified all 0xFF and is the intended location for the new B8:8000 Stage-A helper.

The exact 123-byte original helper is preserved in `reference/helper_b5_fef4_v1_reference.hex`. CI compares it byte-for-byte against the current physical 0x5F000 readback slice before using that slice as the baseline.

## Source

- `source/pre_a8ca_width_helper.asm`: B8:8000 pre-A8CA width mutator. Matches DA15/16=0x0A00 and DA21/22=0x05A0; writes DA15/16=0x0780 and one-shot DDF8=1. Clears DDF8 on every refresh.
- `source/ffdd_pre_a8ca_wrapper.asm`: B3:FFDD 31-byte wrapper. Saves ACC, PSW, R0, DPL and DPH; calls common 025E; restores the original direct-call context; tail-jumps to native B3:A8CA.
- `source/post_a8e6_hstart_wrapper.asm`: B5:FEF4 replacement for the existing helper. Calls A8E6 with DPTR=FFFF, preserves its return context, adds 0x0140 to HStart only when DDF8 is set, updates the existing packed/live horizontal registers, clears the marker, and returns.

## Flash locations (planning only)

- B3:E043 callsite: sector 0x3E000.
- B3:FFDD wrapper: sector 0x3F000.
- B5:FEF4 replacement helper: sector 0x5F000.
- B8:8000 helper: sector 0x88000.

The six required current-D sectors 0x01000, 0x31000, 0x3A000, 0x3E000, 0x3F000 and 0x5A000 are present in `readback_D_E030_preflight_20261217/`. Their return trampolines, 13B4, A8CA, E030, FFDD and A8E6 were inspected before candidate generation. Sector 0x5E000 was subsequently added for the E94E audit.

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


## Additional audit gate: A8E6 width shadows

The legacy helper updates DCF4 and live VGIP 0x0016/0x0017 as well as DCF5 and 0x0014/0x0015. The new Stage-B helper intentionally leaves DCF4 and 0x0016/0x0017 to native A8E6, on the assumption that Stage A's earlier DA15/16=0x0780 change causes A8E6 to generate the correct 1920-wide values. This is not yet verified. Inspect current physical B5:A8E6 from sector 0x5A000 before generating candidates. If A8E6 does not generate those width shadows, revise Stage B to synchronize them. The emulator stub does not currently validate this behavior.


## Current physical readback update (2026-12-17)

The six requested current-D sectors have now been imported under `readback_D_E030_preflight_20261217/` in commit `d395e6c`. The current E030 callsite (E043 -> A8CA), current A8CA, current A8E6, erased FFDD insertion span, and current 1Fxx bank-return trampolines have been confirmed from these binaries. Sectors 0x01000 and 0x31000 are byte-identical; the reason for the duplicate content is not yet established.

### E94E conditional-call audit (2026-12-17)

Current physical sector `0x5E000` was read and committed as `sector_5E000.bin` (SHA256 `90dc78702e16a242d946bba3768fb9f24a1a756bc4fa8e49398935f1a14987d3`). The bank-5 routine at E94E updates packed width fields in DCF5/DCF4 and live VGIP registers. Current sector `0x5A000` contains AA45 -> E94E at offset `0x0A50`. However, A8E6 calls AA45 only when CY is set at A8E6 entry: `A8F2 LCALL FEE9; A8F5 JNC A94C; A8F9 LCALL AA45`. FEE9 is a RET; the preceding FEE8 CLR C is not executed. Current FCEA uses MOVX/ANL/JNB/ORL and does not clear CY.

The 04AA selector path (0228 -> 1F50 -> bank 5) is carry-neutral. The adjacent 04A4 path selects bank 2:FE9E, whose current physical sector `0x2F000` has not been read. The historical image suggests further dispatch through sectors `0x20000`, `0x7F000` and `0x7D000`; these are not current physical evidence. Therefore the complete 04A4 path and the indirect caller of FCEA have not yet established the CY value reaching A8E6. Existing Stage-B emulator tests stub A8E6 and do not validate this branch. See `E94E_conditional_call_audit_2026-12-17.md` and the physical-byte contract tests. Do not generate flashable candidates until the current helper/caller path is traced or Stage B is safely revised to synchronize all width shadows on both paths. This is static analysis, not hardware validation.

No patch sector pairs have been generated. No flash write has been performed. No flash authorization exists.
