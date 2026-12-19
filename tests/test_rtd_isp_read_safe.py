#!/usr/bin/env python3
"""Tests for independently addressed and optionally verified SPI read chunks."""
from __future__ import annotations

import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import rtd_isp_read as isp  # noqa: E402


class FakeBus:
    def __init__(self, flash: bytes, corrupt_once_at: int | None = None):
        self.flash = flash
        self.addr = 0
        self.pointer = 0
        self.corrupt_once_at = corrupt_once_at
        self.corrupted = False
        self.chunk_starts = []

    def w(self, sub, *vals, **_kwargs):
        if sub == 0x64:
            self.addr = (self.addr & 0x00FFFF) | (vals[0] << 16)
        elif sub == 0x65:
            self.addr = (self.addr & 0xFF00FF) | (vals[0] << 8)
        elif sub == 0x66:
            self.addr = (self.addr & 0xFFFF00) | vals[0]
        elif sub == 0x6A:
            pass

    def r(self, sub, n=1, **_kwargs):
        if sub != 0x70:
            return bytes(n)
        if n == 1:
            self.pointer = (self.addr + 1) & 0xFFFFFF
            return b"\x00"
        start = self.pointer
        self.chunk_starts.append(start)
        data = bytearray(self.flash[start:start + n])
        if len(data) != n:
            data.extend(bytes(n - len(data)))
        if start == self.corrupt_once_at and not self.corrupted:
            self.corrupted = True
            data[:] = bytes([0xFF]) * n
        self.pointer += n
        return bytes(data)


class TestSafeSPIRead(unittest.TestCase):
    def test_reseeks_each_chunk_and_handles_64k_boundary(self):
        flash = bytes((i * 17 + 3) & 0xFF for i in range(0x20000))
        bus = FakeBus(flash)
        with tempfile.TemporaryDirectory() as td:
            out = Path(td) / "read.bin"
            got = isp.read_range(
                bus, 0xFF80, 0x180, str(out), chunk=0x80,
                verify_chunks=True,
            )
            self.assertEqual(got, flash[0xFF80:0x10100])
            self.assertEqual(out.read_bytes(), got)
        self.assertEqual(
            bus.chunk_starts,
            [0xFF80, 0xFF80, 0x10000, 0x10000, 0x10080, 0x10080],
        )

    def test_one_corrupted_chunk_is_detected_and_retried_without_shift(self):
        flash = bytes((i * 29 + 11) & 0xFF for i in range(0x1000))
        bus = FakeBus(flash, corrupt_once_at=0x100)
        with tempfile.TemporaryDirectory() as td:
            out = Path(td) / "read.bin"
            got = isp.read_range(
                bus, 0, 0x300, str(out), chunk=0x100,
                verify_chunks=True,
            )
            self.assertEqual(got, flash[:0x300])
            self.assertEqual(out.read_bytes(), flash[:0x300])
        self.assertGreaterEqual(bus.chunk_starts.count(0x100), 4)

    def test_i2c_rdwr_short_message_count_is_rejected(self):
        bus = object.__new__(isp.Bus)
        bus.fd = 0
        with patch.object(isp.fcntl, "ioctl", return_value=1):
            with self.assertRaises(OSError):
                bus.xfer(isp.ISP, [0x70], rdlen=1)


if __name__ == "__main__":
    unittest.main()
