# D E030 runtime position readback (2026-12-21)

This branch is reserved for read-only runtime XDATA captures from the current flashed D-board WQHD firmware.

## Corrected connection topology

The Ubuntu PC communicates with the RTD2556VD through the DDC lines of the HDMI cable connecting the PC's HDMI output to the board's HDMI input. The PC and iPad cannot both occupy that same HDMI input connector.

Therefore, **do not attempt to capture the iPad-HDMI state using the current `rtd_dbg.py` setup**. The previous request for an HDMI capture was invalid and is withdrawn.

## Initial capture (only if requested after static analysis)

- Keep Ubuntu PC -> D-board HDMI connected, so the PC's DDC communication path remains available.
- Connect the same iPad Pro -> D-board USB-C.
- Select USB-C as the board's active video input.
- While the USB-C image is active, use the PC's HDMI DDC bus to run `tools/rtd_dbg.py read`.
- Capture the timing/geometry register set, including DD03 (the source-transition signature).

This arrangement is plausible because HDMI DDC is physically separate from the selected USB-C video path, but the debug slave's availability in this state should be confirmed before collecting a full register set.

Do not flash or write any firmware during this capture. Use `rtd_dbg.py read` only.

If an HDMI-active runtime capture later proves indispensable, a different non-conflicting measurement arrangement must first be designed. Do not improvise a cable/Y-splitter connection.
