# D E030 runtime snapshot diagnostic — review only

Status: **PREPARED / NOT FLASHED / NOT AUTHORIZED**.

This is a temporary diagnostic branch, separate from the production multi-resolution candidate. Its only purpose is to capture the D-board's native WQHD runtime geometry so HDMI and USB-C input paths can be compared without a USB-C AUX debug host.

## What it changes

Four 4 KiB sector pairs are generated:

| Sector | Purpose |
|---|---|
| 0x5F000 | Adds a returning call to the bank-8 snapshot helper after native A8E6 and before the existing +320 HStart correction. Existing WQHD geometry operations remain in place. |
| 0x7D000 | Temporary debug-address selection patch at flash 0x7D8B1: EF -> E4. |
| 0x7F000 | Temporary debug-interrupt patch at flash 0x7FDCF: 12 E7 82 -> 7F 00 00. |
| 0x88000 | Adds the one-shot snapshot helper at B8:8100 in an erased code cave. Existing B8:8000 Stage A is unchanged. |

The two debug patch sites were checked against the pinned current-D 1 MiB readback and match the reference project's documented bytes exactly. They disable normal DDC/CI and select the Realtek debug slave at 7-bit address 0x35.

The snapshot helper is called from the existing B5:FEF4 Stage-B wrapper using the same returning bank-8 selector (0x025E) already used by the flashed FFDD wrapper. It captures the native geometry **after A8E6 returns but before the existing +320 HStart offset**, so the current WQHD display geometry is preserved. The builder also asserts that the Stage-B machine code before and after the 15-byte snapshot-call insertion is byte-identical to the already-flashed WQHD helper; all existing geometry instructions remain unchanged.

The builder also verifies the already-flashed WQHD dispatch chain before producing these pairs: B3:04AA -> B5:FEF4, the Stage-A callsite -> B3:FFDD, and the FFDD wrapper -> B8:8000. It pins the current WQHD sectors 0x30000, 0x3E000, 0x3F000, 0x5F000 and 0x88000; only 0x5F000 and 0x88000 are part of the diagnostic sector pairs. This prevents a snapshot package from being prepared against an incompatible or incomplete WQHD baseline.

No EDID sector is modified. No vertical timing, active height, or scaling behavior is changed by the snapshot helper.

## Snapshot trigger and latch

- Captures only when the existing Stage-A marker IRAM 0x45 equals 1 (the current WQHD 2560x1440 crop path).
- Also checks DA15/16 = 0x0780 and DA21/22 = 0x05A0.
- Captures only once after MCU reset.
- IRAM 0x4D is the one-shot latch. The firmware reset routine clears IRAM and sets SP=0x53; 0x4D is below the stack and has no current-D Ghidra symbol.
- XDATA status D7F0 is set to 0x5A only after the complete snapshot is copied. A first non-WQHD Stage-B call clears stale status to 0.

## Snapshot map

| Read address | Captured source | Meaning |
|---|---|---|
| D7B0 | DD03 | Input-transition signature |
| D7B1 | DD02 | Input-state bits |
| D7B2–D7B3 | DA11–DA12 | Timing field |
| D7B4–D7B5 | DA15–DA16 | Active width after Stage A |
| D7B6–D7B7 | DA17–DA18 | Horizontal geometry |
| D7B8–D7B9 | DA1D–DA1E | Timing/geometry field |
| D7BA–D7BB | DA21–DA22 | Active height |
| D7BC–D7BD | DA27–DA28 | Timing/geometry field |
| D7BE–D7C1 | DA29–DA2C | Timing/geometry field |
| D7C2–D7C3 | D87C–D87D | Native geometry workspace |
| D7C4–D7C7 | D88A–D88D | Native H/V window geometry |
| D7C8–D7C9 | DCF4–DCF5 | Packed geometry shadows |
| D7CA–D7CB | 0014–0015 | Live VGIP H window |
| D7F1–D7F2 | 0016–0017 | Live VGIP V window |
| D7F3 | D9D4 | OSD mode/config byte |
| D7F0 | Status | 0x5A = complete |

The reserved snapshot area D7B0..D7CB and D7F0..D7F3 has no direct XDATA symbols or literal DPTR loads in the pinned current-D image and lies outside the audited bulk-writer ranges. This is a scoped static audit, not a claim that every indirect firmware pointer is formally proven harmless.

## Future hardware procedure — do not run until separately authorized

1. Connect the PC to HDMI and select HDMI on the board before applying the diagnostic patch.
2. Apply the four sectors individually in this exact order: 0x88000 (install helper), 0x5F000 (hook helper), 0x7D000 (select debug address), then 0x7F000 (enable debug interrupt). Do not use patch-set for this diagnostic: its fill-only-first sort classifies 0x7D000 as fill-only and may apply it before 0x88000.

   Set REPO to the local repository and PKG to the extracted artifact directory, then run:

       REPO="$HOME/ipd3"   # change to $HOME/pcb800869-rtd2556vd if that is the checkout
       PKG="/path/to/extracted/D-E030-runtime-snapshot-diagnostic"
       sudo python3 "$REPO/tools/rtd_isp_write.py" -b 5 patch 0x88000 "$PKG/sector_88000_new.bin" "$PKG/sector_88000_orig.bin"
       sudo python3 "$REPO/tools/rtd_isp_write.py" -b 5 patch 0x5F000 "$PKG/sector_5F000_new.bin" "$PKG/sector_5F000_orig.bin"
       sudo python3 "$REPO/tools/rtd_isp_write.py" -b 5 patch 0x7D000 "$PKG/sector_7D000_new.bin" "$PKG/sector_7D000_orig.bin"
       sudo python3 "$REPO/tools/rtd_isp_write.py" -b 5 patch 0x7F000 "$PKG/sector_7F000_new.bin" "$PKG/sector_7F000_orig.bin"

3. Set the board's input selection to fixed USB-C. Keep the WQHD iPad source connected. Power-cycle the board and wait for the WQHD picture to stabilize. The first WQHD refresh is captured in RAM.
4. Switch the board to HDMI. This re-routes the MCU DDC slaves to the PC's HDMI cable. Do not power-cycle between capture and readback; the snapshot is volatile RAM.
5. From the repository root, read the snapshot:

    sudo python3 tools/read_D_E030_runtime_snapshot.py --bus 5 --output /tmp/D_E030_typec_snapshot.txt

6. For an HDMI capture, select fixed HDMI, power-cycle with a WQHD HDMI source active, then run the same reader with a different output filename.
7. Upload both text files to the project repository. Do not ask the user to interpret the register values; analysis will be performed here.

The reader only scans and reads the debug slave. It does not write XDATA or flash.

## Mandatory restoration order

**Do not use rtd_isp_write.py patch-set --revert.** That command sorts sectors in ascending address order, but the debug firmware requires the interrupt patch to be restored before the debug-address patch.

After capture, restore these sectors with individual patch commands, in exactly this order: 0x7F000, 0x7D000, 0x5F000, 0x88000. Each command must pass the original sector as the new image and the diagnostic sector as the expected current image. Example, assuming PKG points to the extracted artifact directory and REPO points to the repository root:

    sudo python3 "$REPO/tools/rtd_isp_write.py" -b 5 patch 0x7F000 "$PKG/sector_7F000_orig.bin" "$PKG/sector_7F000_new.bin"
    sudo python3 "$REPO/tools/rtd_isp_write.py" -b 5 patch 0x7D000 "$PKG/sector_7D000_orig.bin" "$PKG/sector_7D000_new.bin"
    sudo python3 "$REPO/tools/rtd_isp_write.py" -b 5 patch 0x5F000 "$PKG/sector_5F000_orig.bin" "$PKG/sector_5F000_new.bin"
    sudo python3 "$REPO/tools/rtd_isp_write.py" -b 5 patch 0x88000 "$PKG/sector_88000_orig.bin" "$PKG/sector_88000_new.bin"

The first two commands restore the debug interrupt handler (0x7F000) before restoring the normal DDC/CI address selection (0x7D000). The last two restore the original WQHD Stage-B and Stage-A sectors. Apply commands use the reverse file order (diagnostic image as expected current, new diagnostic image as target) and must run in order 0x88000, 0x5F000, 0x7D000, 0x7F000.

## Safety boundary

- No flash write has been performed.
- No flash authorization has been granted.
- The package creates only four original/new sector pairs; no combined 1 MiB image.
- The package is temporary. Restore it before applying the production multi-resolution C/L/R candidate.
