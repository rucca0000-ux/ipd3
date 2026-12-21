#!/usr/bin/env python3
"""Unit tests for ScalerDebug hold-first ordering and fail-closed writes."""
from __future__ import annotations

import unittest
from unittest.mock import patch

from tools.rtd_dbg_halted import DBG, HALT, RESUME, reg_read, reg_write


class FakeBus:
    def __init__(self, read_values=None, fail_read=False, fail_write_at=None):
        self.events = []
        self.read_values = list(read_values or [0x5A])
        self.fail_read = fail_read
        self.fail_write_at = fail_write_at

    def write(self, address, data):
        event = ("write", address, bytes(data))
        self.events.append(event)
        if self.fail_write_at == len(self.events):
            raise OSError("simulated write failure")

    def read(self, address, count=1):
        self.events.append(("read", address, count))
        if self.fail_read:
            raise OSError("simulated read failure")
        value = self.read_values.pop(0)
        return bytes((value,))


class TestHaltedDebugRead(unittest.TestCase):
    def test_read_enters_hold_before_queuing_xdata_request(self):
        bus = FakeBus([0x5A])
        with patch("tools.rtd_dbg_halted.time.sleep"):
            value = reg_read(bus, 0xD7FF)
        self.assertEqual(value, 0x5A)
        self.assertEqual(
            bus.events,
            [
                ("write", DBG, bytes(HALT)),
                ("write", DBG, bytes((0x3A, 0xFF, 0xD7))),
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

    def test_resume_is_attempted_if_request_write_fails_after_hold(self):
        bus = FakeBus(fail_write_at=2)
        with patch("tools.rtd_dbg_halted.time.sleep"):
            with self.assertRaisesRegex(OSError, "simulated write failure"):
                reg_read(bus, 0xD7FF)
        self.assertEqual(bus.events[-1], ("write", DBG, bytes(RESUME)))

    def test_write_is_held_for_write_and_matching_readback(self):
        bus = FakeBus([0xA5])
        with patch("tools.rtd_dbg_halted.time.sleep"):
            value = reg_write(bus, 0xD7FF, 0xA5)
        self.assertEqual(value, 0xA5)
        self.assertEqual(
            bus.events,
            [
                ("write", DBG, bytes(HALT)),
                ("write", DBG, bytes((0x3B, 0xFF, 0xD7, 0xA5))),
                ("write", DBG, bytes((0x3A, 0xFF, 0xD7))),
                ("read", DBG, 1),
                ("write", DBG, bytes(RESUME)),
            ],
        )

    def test_write_mismatch_fails_closed(self):
        bus = FakeBus([0xD7])
        with patch("tools.rtd_dbg_halted.time.sleep"):
            with self.assertRaisesRegex(RuntimeError, "verification FAILED"):
                reg_write(bus, 0xD7FF, 0xA5)
        self.assertEqual(bus.events[-1], ("write", DBG, bytes(RESUME)))

    def test_write_read_error_propagates_and_resumes(self):
        bus = FakeBus(fail_read=True)
        with patch("tools.rtd_dbg_halted.time.sleep"):
            with self.assertRaisesRegex(OSError, "simulated read failure"):
                reg_write(bus, 0xD7FF, 0xA5)
        self.assertEqual(bus.events[-1], ("write", DBG, bytes(RESUME)))


if __name__ == "__main__":
    unittest.main()
