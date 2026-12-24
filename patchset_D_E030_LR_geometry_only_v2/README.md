# D E030 HDMI L/R geometry-only v2

**Status: source candidate only. Not flashed. Not authorized for flashing.**

This v2 retains the scope explicitly settled on 2026-12-20. A previous assistant edit incorrectly broadened the implementation to USB-C L/R; that change is withdrawn by the current source and test corrections.

## Agreed mode scope

- D9D4 value 0: Full (native; unchanged)
- D9D4 value 1: C / Auto (existing center crop)
- D9D4 value 2: 16:9 L — HDMI only
- D9D4 value 3: 16:9 R — HDMI only
- D9D4 value 4: native/out of scope

| Input | 2560×1440 | 1920×1080 |
|---|---|---|
| USB-C (port 3) | C only | C only |
| HDMI (port 4) | C/L/R | C/L/R |

USB-C is intended for iPad connection and retains the existing center-crop behavior; no USB-C L/R crop, markers, HStart correction, or output-window adjustment is implemented. HDMI supports C/L/R for both supported timings.

No OSD strings, lookup tables, readers, labels, or menu presentation are modified. The existing menu text remains byte-for-byte unchanged.

## Input crop and HStart

Stage A at B8:8000 is based on the accepted v1 source:
- USB-C C markers: WQHD=1, 1080p=5.
- HDMI C/L/R markers: WQHD=2/3/4, 1080p=6/7/8.
- USB-C L/R selections are rejected by Stage A and clear the crop marker.
- HDMI WQHD widths: C/R=1920, L=640.
- HDMI 1080p widths: C/R=1440, L=480.

Stage B at B5:FEF4 uses the original inline correction table:
- WQHD markers 1..4: +320, 0, -320, +320.
- 1080p markers 5..8: +240, 0, -240, +240.
- HDMI native displacement is modeled as W/8; 1080p remains extrapolated and requires physical calibration.

There is no B8:8300 lookup helper in this design. The B8:8300 area remains untouched.

## Post-menu and output hooks

- B2:FEA4 executes B2:0DF8 (B5:C1AB menu handler), then tail-jumps through B2:0DFE. The candidate patches the bank-2 copy of 0DFE to dispatch to B8:8200. Do not patch B0:0DFE.
- The B8:8200 post-menu helper restores the previous input width only for DDE1 markers 1..8, reruns Stage A for the new mode/active port, refreshes DA52, calls Stage B, then reapplies the horizontal output hook at B8:7713.
- B8:7700 recognizes HDMI L markers 3/7 and HDMI R markers 4/8. USB-C L/R selections have no valid marker and do not receive a custom horizontal window.
- For D9D4 values 2/3 the output hook preserves the fixed vertical path by taking the native early exit; it writes horizontal DA29/DA2B only when the matching HDMI marker is present. An unsupported USB-C L/R selection therefore does not receive an L/R crop or output-window write.

## Planned sector pairs

| Flash sector | Logical code | Purpose |
|---|---|---|
| 0x20000 | B2:0DFE | Post-menu hook to B8:8200 |
| 0x5F000 | B5:FEF4 | Stage-B HStart/shadow correction |
| 0x87000 | B8:741A, B8:75C3, B8:7700 | Post-DBF3 horizontal output hooks/helper |
| 0x88000 | B8:8000, B8:8200 | Stage A and post-menu reapply |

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

Run `tools/run_DDE0_DDE1_marker_audit_tests.sh`. It includes the L/R v2 transition matrix and builder regression, plus the DDE0/DDE1 writer-bounds and runtime-descriptor tests. The L/R tests must prove USB-C C-only behavior, HDMI C/L/R on both supported timings, post-menu transitions, bank/stack restoration, horizontal-only writes, and preservation of the fixed vertical geometry.

The builder must verify four sector pairs only: 0x20000, 0x5F000, 0x87000, 0x88000. It must not modify B8:8300, produce a combined full-flash image, perform a write, or authorize a write.
