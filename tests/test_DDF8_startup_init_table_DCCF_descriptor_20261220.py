#!/usr/bin/env python3
"""Decode the reset initialization table and pin DCCF:DCD0:DCD1."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from current_d_full_readback import load_full_dump  # noqa: E402


def parse_xdata_copy_commands(dump: bytes, start: int):
    """Decode command class 01xxxxxx: 16-bit XDATA destination + data."""
    pos = start
    writes: list[tuple[int, int, int]] = []
    entries = 0
    while True:
        command_offset = pos
        command = dump[pos]
        pos += 1
        if command == 0:
            return pos, entries, writes

        count = command & 0x3F
        repeat = 1
        if count >> 5:
            repeat = command & 0x1F
            count = dump[pos]
            pos += 1
            if count:
                repeat += 1

        if command & 0x40 and not command & 0x80:
            address = (dump[pos] << 8) | dump[pos + 1]
            pos += 2
            for rep in range(repeat):
                for index in range(count):
                    value = dump[pos]
                    pos += 1
                    writes.append((command_offset, address + rep * count + index, value))
        elif command & 0x40 and command & 0x80:
            # SFR bit-mask command: consume its operands, no XDATA write.
            pos += count
        else:
            # Internal-data / short-address command.
            pos += 1 + count

        entries += 1
        if pos > 0x2000:
            raise AssertionError("initialization table did not terminate")


class TestStartupDCCFDescriptor(unittest.TestCase):
    def test_reset_replays_table_that_sets_descriptor_to_dcd2(self):
        dump = load_full_dump()
        self.assertEqual(len(dump), 0x100000)

        # Reset vector jumps to B0:233A; startup then points at CODE:1DC9.
        self.assertEqual(dump[0x0000:0x0003], bytes.fromhex("02 23 3A"))
        self.assertEqual(dump[0x238F:0x2392], bytes.fromhex("90 1D C9"))

        # 0x43 means a three-byte XDATA copy to DCCF..DCD1.
        self.assertEqual(
            dump[0x1DFE:0x1E04],
            bytes.fromhex("43 DC CF 01 DC D2"),
        )

        end, entries, writes = parse_xdata_copy_commands(dump, 0x1DC9)
        self.assertEqual(end, 0x1ECC)
        self.assertEqual(entries, 70)

        descriptor_writes = [
            (address, value)
            for _offset, address, value in writes
            if 0xDCCF <= address <= 0xDCD1
        ]
        self.assertEqual(
            descriptor_writes,
            [(0xDCCF, 0x01), (0xDCD0, 0xDC), (0xDCD1, 0xD2)],
        )

        # The same reset table does not seed the CDD9 destination descriptor
        # or write either DDE0/DDE1 marker byte.
        forbidden = {0xD8D0, 0xD8D1, 0xDDE0, 0xDDE1}
        forbidden_writes = [
            (address, value)
            for _offset, address, value in writes
            if address in forbidden
        ]
        self.assertEqual(forbidden_writes, [])

        # The descriptor is mode=1, high=0xDC, low=0xD2:
        # subsequent 13DA/1420 operations through it target XDATA 0xDCD2.
        self.assertEqual(
            (0x01 << 16) | (0xDC << 8) | 0xD2,
            0x01DCD2,
        )
        self.assertNotEqual(0xDCD2, 0xDDF8)


if __name__ == "__main__":
    unittest.main()
