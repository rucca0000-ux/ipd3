# D E030: explanation of HDMI-DDC debug read failure (2026-12-21)

## Status
- Static/documentary analysis only.
- No flash write, no ISP entry, no runtime register write.
- Multi-resolution candidate remains PREPARED_NOT_FLASHED_NOT_AUTHORIZED.
- This note separates the two reasons why the attempted 0x35 read failed.

## 1. 0x35 is not a reliable debug endpoint on this firmware configuration

The reference project's docs/ddc-i2c.md documents the RTD2556 DDC slave map:
- 0x37 = DDC/CI
- 0x4A = ISP
- 0x35 = Realtek debug, selected only when the OSD DDC/CI option is OFF.

It further states that on the documented PCB800869 board, DDC/CI is always ON and the OSD has no reachable option to turn it off. Consequently 0x35 does not answer in normal operation. A short power-on interval may ACK without servicing commands; reads in that interval can hang the bus until power cycling.

The reference firmware map identifies:
- ScalerMcuDdcciSwitchPort: board bank 7: D8AE
- ScalerMcuDdcciInitial: board bank 7: ECDD; initializes debug slave address FF23=0x6A
- ScalerDebug: common C:1BD6
- D9D4.3: DDC/CI enable; debug slave 0x35 is only selected when this bit is OFF.

The user's observed scan (0x35 NACK, 0x37 ACK, 0x50 ACK) is therefore consistent with DDC/CI enabled. The subsequent EIO on the write phase of rtd_dbg.py read da0d is expected when 0x35 is not selected. It does not establish a bus-number error or board failure.

## 2. DDC slaves are routed only to the currently selected input

The same reference document states that the MCU DDC slaves (0x4A, 0x37, 0x35) are routed to the DDC pins of the selected input only. When Type-C is selected, transfers on the HDMI DDC bus fail with errno 5 until HDMI is selected again. EDID 0x50 can continue to ACK because it is a separate SRAM and is not a valid control-bus readiness test.

Implications for this project:
- PC HDMI -> D-board HDMI: use the HDMI DDC bus only while HDMI is the selected input.
- While USB-C is selected, do not expect the PC's HDMI DDC bus to provide runtime XDATA access or ISP access.
- The earlier proposed capture arrangement (PC HDMI cable retained while iPad USB-C supplies the selected video) is not valid for this documented DDC routing. It must not be repeated.
- The user's scan with 0x37 ACK indicates that the HDMI-side DDC/CI endpoint was answering at that moment; it does not make 0x35 available.

## 3. Runtime XDATA access options

The reference project documents two temporary firmware patches for its own board build:
- flash 0x7D8B1: EF -> E4 (select debug address 0x35)
- flash 0x7FDCF: 12 E7 82 -> 7F 00 00 (force debug interrupt handler)

These patches are build-specific and intentionally disable normal DDC/CI. The reference documentation warns that restore order matters (interrupt patch first, address patch second), and that a wrong order can hold the DDC bus until power-cycle.

I checked both offsets directly against the pinned current D full readback (SHA-256 prefix is the repository's current-D artifact):
- flash 0x7D8B1 currently contains EF, exactly matching the documented EF -> E4 patch.
- flash 0x7FDCF currently contains 12 E7 82, exactly matching the documented 12 E7 82 -> 7F 00 00 patch.

Therefore these two documented patch sites are byte-for-byte aligned with the current D readback, not merely similar reference-build addresses. This does **not** authorize flashing them. They replace DDC/CI with debug and must be applied/restored as a coordinated pair in the documented order.

A key remaining limitation is that the HDMI DDC bus only reaches the scaler's control slaves while HDMI is the selected input. Enabling 0x35 therefore allows live XDATA reads for the HDMI-selected state, but does not let the PC read the scaler while USB-C is selected. To compare USB-C runtime geometry without a USB-C AUX host, a firmware-side snapshot must first copy the required values into RAM that survives an input switch; the PC can then switch the board back to HDMI and read that snapshot. That snapshot mechanism must be designed and tested before any user-side operation is requested.

The 0x4A ISP endpoint remains a separate hardware engine and is documented to halt the MCU while in ISP mode. It can read flash safely when used correctly, but it does not provide arbitrary live XDATA access.

## 4. Development consequence

The failed 0x35 access is now explained sufficiently to stop repeating bus scans or asking for another rtd_dbg.py attempt. Static analysis should continue first:
1. Reconstruct current-D DDC/CI/debug-port initialization and compare it with the reference board map.
2. Continue static tracing of DD03 writers (especially B3:F403 and the B5:CF23/CF2B fragments).
3. Keep the current candidate unchanged until connector-specific runtime state can be obtained through a validated, build-specific method or an alternative non-invasive observable.

No user-side action is currently required.
