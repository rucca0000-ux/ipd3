# D E030 HDMI + USB-C L/R geometry-only v2

**Status: source candidate only. Not flashed. Not authorized for flashing.**

This v2 implements the user-confirmed requirement that HDMI and USB-C use the same Full/Auto/L/R behavior. The previous v1-derived restriction that allowed L/R only on HDMI was incorrect and is superseded by this v2 source set.

## Mode scope

- D9D4 value 0: Full (native; unchanged)
- D9D4 value 1: Auto (existing center clipping; unchanged)
- D9D4 value 2: 16:9 L
- D9D4 value 3: 16:9 R
- D9D4 value 4: native/out of scope; no new geometry and no native vertical-path bypass

Both HDMI (port 4) and USB-C (port 3) support Auto/L/R for the supported input timings:
- 2560×1440
- 1920×1080

No OSD strings, lookup tables, reader, labels, or menu presentation are modified. The existing stock menu text remains byte-for-byte unchanged.

## Input crop and HStart normalization

Stage A at B8:8000 now accepts port 3 and port 4 for L/R. Both ports use the same crop widths:
- WQHD: L=640, Auto/R=1920
- 1080p: L=480, Auto/R=1440

The native A8E6 HStart baseline differs by input port. Stage B at B5:FEF4 dispatches to the new lookup helper at B8:8300, which applies port-specific signed corrections so that the final modeled HStart is identical for HDMI and USB-C:

| Timing | Auto | L | R |
|---|---:|---:|---:|
| 2560×1440 | 785 | 465 | 1105 |
| 1920×1080 | 345 | 105 | 585 |

All final HStart values above are source/model-derived, not physical measurements. The WQHD HDMI native displacement is modeled as W/8; the USB-C baseline uses the native A8E6 baseline. The 1080p values are additionally extrapolated and require physical calibration.

Persistent DDE1 markers:
- 1 USB-C WQHD Auto; 2 HDMI WQHD Auto
- 3 HDMI WQHD L; 4 HDMI WQHD R
- 5 USB-C 1080p Auto; 6 HDMI 1080p Auto
- 7 HDMI 1080p L; 8 HDMI 1080p R
- 9 USB-C WQHD L; 10 USB-C WQHD R
- 13 USB-C 1080p L; 14 USB-C 1080p R

## Post-menu and output hooks

This v2 corrects two missing firmware connections in the earlier candidate:

1. **Post-menu reapply:** B2:FEA4 executes B2:0DF8 (B5:C1AB menu handler), then tail-jumps through B2:0DFE. In the pinned D readback, B2:0DFE dispatches to B7:FEFB, a RET stub. The v2 candidate patches the **bank-2 copy** of 0DFE to dispatch to B8:8200. Do not patch B0:0DFE.
2. **Post-DBF3 output window:** B8:741A and B8:75C3 dispatch to B8:7700. The helper writes only horizontal DA29/DA2B output registers. For L it recognizes HDMI markers 3/7 and USB-C markers 9/13. R uses the full 2048-wide output window.

The B8:8200 post-menu helper restores the original input width using the previous DDE1 timing marker, reruns Stage A for the new D9D4 mode and active port, refreshes the DA52 descriptor, calls Stage B, then reapplies the horizontal output window through B8:7713.

Stage B calls B8:8300 through the bank-8 selector 025E. The lookup returns the signed HStart correction in R6:R7. The helper is placed in the verified erased B8:8300 cave within sector 0x88000.

For modes 2 and 3 only, the output leaf returns carry set at B8:741A so the native B8:7400 routine takes its early exit (7436 -> 712C), bypassing stock 7036/75C0 aspect code that can rewrite vertical output geometry. Modes 0/1 preserve the original carry and stock path. Value 4 is not part of this bypass.

## Planned sector pairs

| Flash sector | Logical code | Purpose |
|---|---|---|
| 0x20000 | B2:0DFE | Post-menu hook to B8:8200 |
| 0x5F000 | B5:FEF4 | Stage-B HStart/shadow correction |
| 0x87000 | B8:741A, B8:75C3, B8:7700 | Post-DBF3 horizontal output hooks/helper |
| 0x88000 | B8:8000, B8:8200, B8:8300 | Stage A, post-menu reapply, HStart lookup |

The candidate builder pins the D full readback and C-only baseline sectors, checks exact hook bytes and erased caves, and enforces a byte-level allowlist. It creates sector orig/new pairs only; no combined flash image.

## Scope and safety

- Horizontal geometry only; vertical output geometry remains fixed.
- New helpers do not write DA33/DA34/DA35/DA36.
- No vertical crop or scale.
- No OSD text, lookup table, reader, label-table, or menu-presentation changes.
- EDID sector 0x25000 is not included.
- Existing D C-only baseline callsites in 0x30000/0x3E000/0x3F000 are preserved.
- DDE0/DDE1 global writer safety remains OPEN.
- No flashable candidate is accepted until the full test suite passes and the marker-safety gate is closed.
- No flash write is authorized by this document.

## Required tests before candidate acceptance

Run the consolidated marker-audit runner `tools/run_DDE0_DDE1_marker_audit_tests.sh`. It includes the L/R v2 transition matrix and builder regression, plus the DDE0/DDE1 writer-bounds and runtime-descriptor tests. The L/R tests cover both ports, both supported timings, both L/R modes, post-menu transitions, B8:8300 nested banked-call return, stack/bank restoration, horizontal-only writes, and preservation of the native vertical path for Full/Auto/value 4.

The builder must verify four sector pairs only: 0x20000, 0x5F000, 0x87000, 0x88000. It must not produce a combined full-flash image, perform a write, or authorize a write.
