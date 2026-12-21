#!/usr/bin/env python3
"""Tests for verified chunk reads used by the SPI flash writer."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import rtd_isp_write as writer  # noqa: E402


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


class TestVerifiedWriterRead(unittest.TestCase):
    def test_reads_reseek_and_verify_across_64k_boundary(self):
        flash = bytes((i * 13 + 7) & 0xFF for i in range(0x20000))
        bus = FakeBus(flash)
        got = writer.read(bus, 0xFF80, 0x180, chunk=0x80)
        self.assertEqual(got, flash[0xFF80:0x10100])
        self.assertEqual(
            bus.chunk_starts,
            [0xFF80, 0xFF80, 0x10000, 0x10000,
             0x10080, 0x10080],
        )

    def test_recovers_one_corrupt_read_and_returns_original_bytes(self):
        flash = bytes((i * 29 + 11) & 0xFF for i in range(0x1000))
        bus = FakeBus(flash, corrupt_once_at=0x100)
        got = writer.read(bus, 0, 0x300, chunk=0x100)
        self.assertEqual(got, flash[:0x300])
        self.assertGreaterEqual(bus.chunk_starts.count(0x100), 4)

    def test_recovers_one_transient_io_error(self):
        class OneIOErrorBus(FakeBus):
            def __init__(self, flash):
                super().__init__(flash)
                self.failed = False

            def r(self, sub, n=1, **kwargs):
                if sub == 0x70 and n > 1 and not self.failed:
                    self.failed = True
                    raise OSError("simulated transient I2C failure")
                return super().r(sub, n, **kwargs)

        flash = bytes((i * 17 + 3) & 0xFF for i in range(0x1000))
        bus = OneIOErrorBus(flash)
        got = writer.read(bus, 0, 0x200, chunk=0x100)
        self.assertEqual(got, flash[:0x200])
        self.assertTrue(bus.failed)

    def test_persistent_mismatch_fails_closed(self):
        class AlwaysMismatchBus(FakeBus):
            def __init__(self, flash):
                super().__init__(flash)
                self.flip = False

            def r(self, sub, n=1, **kwargs):
                data = super().r(sub, n, **kwargs)
                if sub == 0x70 and n > 1:
                    self.flip = not self.flip
                    if self.flip:
                        return bytes([data[0] ^ 1]) + data[1:]
                return data

        bus = AlwaysMismatchBus(bytes(0x1000))
        with self.assertRaises(RuntimeError):
            writer.read(bus, 0, 0x100, chunk=0x100)


if __name__ == "__main__":
    unittest.main()
