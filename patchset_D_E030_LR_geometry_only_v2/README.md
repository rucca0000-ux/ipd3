# D E030 HDMI L/R geometry-only v2

**Status: source candidate only. Not flashed. Not authorized for flashing.**

This v2 corrects two missing firmware connections in v1:

1. **Post-menu reapply:** B2:FEA4 executes B2:0DF8 (B5:C1AB menu handler), then tail-jumps through B2:0DFE. In the pinned D readback, B2:0DFE dispatches to B7:FEFB, which is a RET stub. The v2 candidate patches the **bank-2 copy** of 0DFE to dispatch to B8:8200. Do not patch B0:0DFE: Ghidra's banked caller inventory identifies B2:FEA4 as the caller, and the low 0x0000-0x0FFF page is banked in the emulator model.
2. **Post-DBF3 output window:** B8:741A and B8:75C3 are patched to dispatch to B8:7700. The helper writes only horizontal DA29/DA2B registers. It does not write DA33/DA34/DA35/DA36.

For custom D9D4 modes 2 (L), 3 (R) and 4 (5:4), the output leaf returns carry set at B8:741A so the native B8:7400 routine takes its early exit (7436 -> 712C), bypassing stock 7036/75C0 aspect code that can rewrite vertical output geometry. Full/C modes 0/1 preserve the original carry and stock path. On the carry-clear path, the wrapper continues at B8:741E: the original POP B occupies 741C..741D, and 741D is its operand byte (F0), not an executable continuation.

The B8:8200 post-menu helper restores the original input width using the previous DDE1 timing marker, reruns the existing Stage-A helper at B8:8000 for the new D9D4 mode/active port, refreshes the DA52 descriptor, calls the existing Stage-B helper at B5:FEF4, then calls the horizontal output-window leaf at B8:7713.

## Planned sector pairs

| Flash sector | Logical code | Purpose |
|---|---|---|
| 0x20000 | B2:0DFE | Post-menu hook to B8:8200 |
| 0x5F000 | B5:FEF4 | Stage-B HStart/shadow correction |
| 0x87000 | B8:741A, B8:75C3, B8:7700 | Post-DBF3 horizontal output hooks/helper |
| 0x88000 | B8:8000, B8:8200 | Stage-A input crop and post-menu reapply |

The candidate builder pins the D full readback and C-only baseline sectors, checks exact hook bytes and erased caves, and enforces a byte-level allowlist. It creates sector orig/new pairs only; no combined flash image.

## Scope constraints

- Horizontal geometry only.
- No DA33/DA34/DA35/DA36 writes by the new helpers.
- No vertical crop or scale.
- No OSD text, lookup table, reader, or label-table changes.
- EDID sector 0x25000 is not included.
- Existing D C-only baseline callsites in 0x30000/0x3E000/0x3F000 are preserved.

## Required tests before candidate acceptance

Run `python3 tests/test_D_E030_LR_postmenu_output_v2.py` and the builder regression test. The tests exercise F15F -> F8C0 -> DBF3 -> 04B0 -> B2:FEA4 -> B2:0DF8/B5:C1AB -> B2:0DFE/B8:8200, both B8 output hook entries, and the corrected B8:741E continuation. Verify stack/bank restoration, horizontal-only writes, native vertical-path bypass for modes 2/3/4, and Full/C/L/R/5:4 transitions for HDMI and USB-C.

Global DDE0/DDE1 writer safety is still OPEN. This candidate must not be flashed until that audit is closed, all tests pass, and the user explicitly authorizes the write.
