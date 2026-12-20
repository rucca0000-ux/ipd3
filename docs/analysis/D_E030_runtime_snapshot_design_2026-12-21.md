# D E030 runtime snapshot design — 2026-12-21

## Purpose

The direct runtime readback request using rtd_dbg.py was invalid for the stock D configuration. The failed 0x35 access is explained by the reference firmware's DDC/CI/debug-slave selection, and HDMI DDC is muxed only while HDMI is the selected input. The diagnostic package developed here captures the native WQHD geometry inside the scaler, then exposes the saved RAM snapshot after the board is switched back to HDMI.

This is a temporary diagnostic branch. It is not the production multi-resolution candidate and is not flashed or authorized.

## Root cause of the failed debug read

The reference project's docs/ddc-i2c.md documents:
- DDC/CI slave 0x37 and ISP slave 0x4A as the normal control endpoints.
- Debug slave 0x35 is selected only when DDC/CI is disabled.
- On the documented board, DDC/CI is enabled in normal operation and the OSD has no usable option to disable it.
- MCU DDC slaves are routed only to the currently selected input's DDC pins. A PC on HDMI cannot access them while Type-C is selected; EDID SRAM 0x50 may still ACK.

The user's scan (0x35 NACK, 0x37 ACK, 0x50 ACK) and the subsequent EIO while writing to 0x35 match this behavior. Repeating 0x35 scans or reads is not useful.

## Current-D debug patch site verification

The two reference temporary patches were compared directly with the pinned current-D 1 MiB readback:
- 0x7D8B1 contains EF, matching the reference EF -> E4 patch.
- 0x7FDCF contains 12 E7 82, matching the reference 12 E7 82 -> 7F 00 00 patch.

These patches are byte-for-byte aligned with current D, but they disable normal DDC/CI and must be applied/restored as a coordinated pair. The apply order is address patch first (0x7D000), interrupt patch second (0x7F000). The restore order is interrupt patch first (0x7F000), address patch second (0x7D000).

The ISP engine at 0x4A remains separate. It reads/programs flash and briefly halts the MCU; it does not provide arbitrary live XDATA access.

## Why a RAM snapshot is required

The PC is connected to HDMI. The scaler routes its MCU DDC slaves only to the currently selected input. Therefore even after enabling debug 0x35, the PC cannot read live XDATA while USB-C is selected.

The diagnostic approach:
1. Keep the existing WQHD Stage-A and Stage-B behavior.
2. After native A8E6 returns, before the existing +320 HStart offset is applied, call a bank-8 helper at B8:8100.
3. The helper captures the native runtime registers once after MCU reset, only when the current Stage-A marker is 1 (the 2560x1440 WQHD path) and the active geometry is 1920x1440 after Stage A.
4. It writes a reserved XDATA snapshot and sets a completion status.
5. The existing Stage-B code then continues its original E94E synchronization and +320 HStart/shadow updates without geometry changes.
6. The board can be switched back to HDMI; PC DDC then reaches the debug slave and can read the stored snapshot.

The Stage-B call uses MOV DPTR,#0x8100 followed by LCALL 0x025E. This is the same returning bank-8 selector already used by the flashed FFDD wrapper to call B8:8000.

## Snapshot storage audit

Snapshot data:
- D7B0..D7C1: DD03, DD02, DA11/12, DA15/16, DA17/18, DA1D/1E, DA21/22, DA27/28, DA29..2C.
- D7C2..D7C7: D87C/D, D88A..D88D.
- D7C8..D7C9: DCF4/DCF5.
- D7CA..D7CB: live VGIP 0014/0015.
- D7F1..D7F2: live VGIP 0016/0017.
- D7F3: D9D4.
- D7F0: status (0x00 empty; 0x5A complete).

The pinned full-D image has no literal DPTR loads for these reserved XDATA destinations. The nine current-D Ghidra C exports contain no corresponding direct XDATA symbols. The existing CDD9 circular writer starts at D87C, well above this range; other documented dynamic writer ranges do not include D7B0..D7CB or D7F0..D7F3. This is a scoped static audit; the CI builder rechecks these constraints.

IRAM 0x4D is used as the one-shot latch. The reset path clears all IRAM and sets SP=0x53. Current-D Ghidra C exports contain no DAT_INTMEM_4D reference. 0x4D is below the stack start and is distinct from the existing crop marker 0x45.

## Diagnostic sector set

The review-only builder creates four sector pairs:
- 0x5F000: current WQHD Stage-B helper with the returning snapshot call added.
- 0x7D000: debug address patch.
- 0x7F000: debug interrupt patch.
- 0x88000: bank-8 snapshot helper inserted into an erased code cave at 0x8100; the existing Stage-A code at 0x8000 is unchanged.

The 0x88000 change is fill-only and should be installed before non-fill sectors. The patch-set writer then orders non-fill sectors by address, applying 0x7D000 before 0x7F000. Its --revert option is not safe for this pair because it also sorts by ascending address. Restoration must use individual patch commands in the explicit reverse debug order.

The builder regenerates the current WQHD baseline through the pinned native-crop builder and checks the post-write hashes for 0x5F000 and 0x88000. The 0x7D000 and 0x7F000 sectors are sourced from the pinned 2026-12-19 full D readback, which was not modified by the six-sector WQHD write.

## Final validation status

- Branch: d-e030-runtime-snapshot-diagnostic-20261221
- Latest documentation commit: 2b1b9b61d9f55b3dc3c7148d6fad73e6d6e24461.
- Diagnostic build workflow: 50657883533 — SUCCESS.
- Full repository test workflow: 50657883571 — SUCCESS, 238 tests.
- Review-only artifact: 17378239962.
- Artifact ZIP SHA-256: 1e2826f34c0be2d06982cfb3d6aea93e8ebac06c5992fb0a0d46bbec62927282.
- Candidate status: PREPARED_NOT_FLASHED_NOT_AUTHORIZED.
- Hardware test: not performed.
- Four sector pairs only; no combined image; EDID sector 0x25000 excluded.
- The artifact manifest pins the active WQHD dispatch chain, snapshot layout, and explicit apply/restore sector orders.
- No flash operation has been performed. The next user-side step is a temporary diagnostic flash, which requires explicit authorization before commands are issued.


## Additional baseline guards and write ordering

The diagnostic builder now pins the complete active WQHD dispatch chain, not just the two helper sectors:
- 0x30000 hash e185e748...; B3:04AA must point to B5:FEF4.
- 0x3E000 hash 2e9900a7...; the Stage-A callsite must point to B3:FFDD.
- 0x3F000 hash 5a974c60...; the FFDD wrapper must match the pinned source and call B8:8000.
- 0x5F000 hash c69216bc...; current WQHD Stage-B helper.
- 0x88000 hash 33293beb...; current WQHD Stage-A helper.

The first three are guard-only sectors and are not written by the diagnostic. The package still contains only four sector pairs: 0x5F000, 0x7D000, 0x7F000, and 0x88000.

A write-order review found that the generic patch-set sort classifies the one-byte 0x7D000 EF->E4 change as fill-only. It can therefore sort 0x7D000 before the new 0x88000 helper. The package now forbids patch-set for both apply and revert. Required individual apply order is 0x88000, 0x5F000, 0x7D000, 0x7F000. Required restore order is 0x7F000, 0x7D000, 0x5F000, 0x88000. This preserves code-before-hook and the reference-mandated debug interrupt-before-address restoration.
