# D E030 runtime position readback (2026-12-21)

This branch is reserved for read-only runtime XDATA captures from the current flashed D-board WQHD firmware.

## Corrected connection topology

Ubuntu PC communicates with RTD2556VD through the DDC lines of the HDMI cable connecting the PC's HDMI output to the board's HDMI input. The PC cannot use that same connector for DDC while the iPad is physically connected to the board's HDMI input.

However, the previous hardware report records that **PC→HDMI and iPad→HDMI produced the same approximate right-shifted WQHD crop**. Therefore, the PC itself can be used as the HDMI-path proxy while also providing the DDC connection. The iPad does not need to connect to the PC.

## Required captures

Use the PC HDMI cable as the persistent DDC channel for both captures:

1. **HDMI path:** PC HDMI output -> D-board HDMI input; set PC to 2560x1440 and select HDMI input on the board. Run `rtd_dbg.py read`.
2. **USB-C path:** Leave the PC HDMI cable connected. Connect iPad Pro -> D-board USB-C, set iPad output to 2560x1440, and select USB-C input on the board. Run the same `rtd_dbg.py read` again through the PC's HDMI DDC bus.

For capture 2, the PC remains physically connected to HDMI only as the DDC host; the board's selected video input is USB-C. No PC-to-iPad connection is involved.

The HDMI capture is a PC-source proxy, not a simultaneous iPad-HDMI capture. This is acceptable for initial path comparison because the recorded PC-HDMI and iPad-HDMI visible crop positions were the same approximately. That source-device equivalence remains an explicit caveat.

## Safety

- Use `rtd_dbg.py read` only; do not use `write`.
- Do not run any ISP flash writer.
- Do not flash or modify firmware.
- If the debug address 0x35 is not ACKed while USB-C is selected, stop and report the scan output; do not improvise wiring.
