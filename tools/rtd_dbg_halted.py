#!/usr/bin/env python3
"""RTD2556 debug I2C helper with halted reads and fail-closed writes.

The D-board DDC note documents that a 0x3A read result is fetched only after
halting the MCU. This helper queues the request while the main loop runs,
halts before fetching, and resumes in a finally block.

Important: successful I2C ACKs alone do not prove that the XDATA command was
serviced. Runtime writes are reported as successful only after an exact
readback match.
"""
from __future__ import annotations

import argparse
import fcntl
import os
import sys
import time

I2C_SLAVE = 0x0703
DBG = 0x35
HALT = (0x80, 0x01)
RESUME = (0x80, 0x00)

REGS = {
    0xFF4A: "PWM0 duty (255 - level)",
    0xFF48: "PWM enable (bit0 = PWM0)",
    0xFFF2: "PWM pin release (bit0=1: PWM0 pin not PWM)",
    0xFE23: "backlight enable pin (0 = on, active-low)",
    0xFE21: "panel VCC pin (1 = on)",
    0xFE0E: "LED pin A",
    0xFE0F: "LED pin B",
}


class Bus:
    def __init__(self, n: int):
        self.fd = os.open(f"/dev/i2c-{n}", os.O_RDWR)

    def _addr(self, address: int) -> None:
        fcntl.ioctl(self.fd, I2C_SLAVE, address)

    def write(self, address: int, data) -> None:
        payload = bytes(data)
        self._addr(address)
        written = os.write(self.fd, payload)
        if written != len(payload):
            raise OSError(
                f"short I2C write to 0x{address:02X}: "
                f"{written}/{len(payload)} bytes"
            )

    def read(self, address: int, count: int = 1) -> bytes:
        self._addr(address)
        return os.read(self.fd, count)

    def probe(self, address: int) -> bool:
        try:
            self.read(address, 1)
            return True
        except OSError:
            return False

    def close(self) -> None:
        os.close(self.fd)


def reg_read(bus, address: int, delay: float = 0.05,
             halt_delay: float = 0.01, resume_delay: float = 0.01) -> int:
    # Queue the XDATA read while the MCU main loop is running.
    bus.write(DBG, [0x3A, address & 0xFF, (address >> 8) & 0xFF])
    time.sleep(delay)

    halted = False
    try:
        bus.write(DBG, HALT)
        halted = True
        time.sleep(halt_delay)
        data = bus.read(DBG, 1)
        if len(data) != 1:
            raise OSError(f"short debug read for XDATA {address:04X}: {data!r}")
        return data[0]
    finally:
        if halted:
            bus.write(DBG, RESUME)
            time.sleep(resume_delay)


def reg_write(bus, address: int, value: int, delay: float = 0.05) -> int:
    # The 0x3B write is sent while running, then verified by a halted 0x3A read.
    expected = value & 0xFF
    bus.write(
        DBG,
        [0x3B, address & 0xFF, (address >> 8) & 0xFF, expected],
    )
    time.sleep(delay)
    actual = reg_read(bus, address)
    if actual != expected:
        raise RuntimeError(
            f"XDATA write verification FAILED at {address:04X}: "
            f"requested {expected:02X}, read back {actual:02X}; "
            "the write must not be treated as successful"
        )
    return actual


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("-b", "--bus", type=int, default=2)
    parser.add_argument("cmd", choices=("scan", "read", "write", "status"))
    parser.add_argument("args", nargs="*")
    options = parser.parse_args()
    bus = Bus(options.bus)
    try:
        if options.cmd == "scan":
            for address, name in ((0x35, "Realtek debug"), (0x37, "DDC/CI"), (0x50, "EDID")):
                print(f"0x{address:02x} {name}: {'ACK' if bus.probe(address) else '-'}")
        elif options.cmd == "read":
            if not options.args:
                parser.error("read requires one or more XDATA addresses")
            for text in options.args:
                address = int(text, 16)
                print(f"{address:04X} = {reg_read(bus, address):02X}")
        elif options.cmd == "write":
            if len(options.args) != 2:
                parser.error("write requires ADDR VALUE")
            address, value = int(options.args[0], 16), int(options.args[1], 16)
            readback = reg_write(bus, address, value)
            print(f"{address:04X} <- {value:02X}, verified {readback:02X}")
        elif options.cmd == "status":
            for address, description in REGS.items():
                print(f"{address:04X} = {reg_read(bus, address):02X}  {description}")
        return 0
    finally:
        bus.close()


if __name__ == "__main__":
    sys.exit(main())
