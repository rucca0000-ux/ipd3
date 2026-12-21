#!/usr/bin/env python3
"""Unit tests for the D-board halted debug-I2C read sequence."""
from __future__ import annotations

import unittest
from unittest.mock import patch

from tools.rtd_dbg_halted import DBG, HALT, RESUME, reg_read, reg_write


class FakeBus:
    def __init__(self, fail_read=False):
        self.events = []
        self.fail_read = fail_read

    def write(self, address, data):
        self.events.append(("write", address, bytes(data)))

    def read(self, address, count=1):
        self.events.append(("read", address, count))
        if self.fail_read:
            raise OSError("simulated read failure")
        return bytes((0x5A,))


class TestHaltedDebugRead(unittest.TestCase):
    def test_read_queues_command_then_halts_fetches_and_resumes(self):
        bus = FakeBus()
        with patch("tools.rtd_dbg_halted.time.sleep"):
            value = reg_read(bus, 0xD7FF)
        self.assertEqual(value, 0x5A)
        self.assertEqual(
            bus.events,
            [
                ("write", DBG, bytes((0x3A, 0xFF, 0xD7))),
                ("write", DBG, bytes(HALT)),
                ("read", DBG, 1),
                ("write", DBG, bytes(RESUME)),
            ],
        )

    def test_resume_is_attempted_even_if_host_read_fails(self):
        bus = FakeBus(fail_read=True)
        with patch("tools.rtd_dbg_halted.time.sleep"):
            with self.assertRaises(OSError):
                reg_read(bus, 0xD7FF)
        self.assertEqual(bus.events[-1], ("write", DBG, bytes(RESUME)))

    def test_write_is_issued_while_running_then_verified_with_halted_read(self):
        bus = FakeBus()
        with patch("tools.rtd_dbg_halted.time.sleep"):
            reg_write(bus, 0xD7FF, 0xA5)
            value = reg_read(bus, 0xD7FF)
        self.assertEqual(value, 0x5A)
        self.assertEqual(
            bus.events[:2],
            [
                ("write", DBG, bytes((0x3B, 0xFF, 0xD7, 0xA5))),
                ("write", DBG, bytes((0x3A, 0xFF, 0xD7))),
            ],
        )
        self.assertEqual(bus.events[-1], ("write", DBG, bytes(RESUME)))


if __name__ == "__main__":
    unittest.main()
