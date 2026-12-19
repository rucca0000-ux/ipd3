#!/usr/bin/env python3
"""Pin the runtime DCCF:DCD0:DCD1 pointer descriptor used by 1420/13DA."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import load_full_dump  # noqa: E402


class TestDDF81420RuntimePointerDescriptor(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()

    def assert_bytes(self, address: int, expected: str):
        wanted = bytes.fromhex(expected)
        self.assertEqual(
            self.dump[address:address + len(wanted)],
            wanted,
            f"unexpected current firmware bytes at 0x{address:06X}",
        )

    def test_b3_b114_loads_runtime_mode_and_pointer_from_dccf_dcd0_dcd1(self):
        self.assert_bytes(
            0x3B114,
            "90 DC CF E0 FB A3 E0 FA A3 E0 22",
        )
        # B3:B11F increments the low pointer byte and carries into the high
        # byte before tail-dispatching to the generic 13DA read helper.
        self.assert_bytes(0x3B11F, "24 01 F9 E4 3A FA 02 13 DA")
        self.assert_bytes(0x3B121, "F9 E4 3A FA 02 13 DA")

    def test_b2_ada1_af1d_addb_addc_share_the_same_descriptor(self):
        self.assert_bytes(
            0x2ADA1,
            "90 DC CF E0 FB A3 E0 FA A3 E0 22",
        )
        self.assert_bytes(0x2AF1D, "F9 12 13 DA 54 F8 22")
        self.assert_bytes(0x2ADDB, "E9 24 02 F9 E4 3A FA 02 13 DA")
        self.assert_bytes(0x2ADDC, "24 02 F9 E4 3A FA 02 13 DA")
        # C9EA and D668 are real callers of the generic 1420 write helper.
        self.assert_bytes(
            0x2C9FE,
            "12 AD A1 12 AF 1D 44 01 80 24 12 AD A1 12 AF 1D 44 02",
        )
        self.assert_bytes(
            0x2CA2C,
            "12 14 20 12 D6 68",
        )
        self.assert_bytes(
            0x2D670,
            "FF 12 AD A1 12 AE 43 FE",
        )

    def test_13da_reads_and_1420_writes_through_the_same_runtime_pointer(self):
        self.assert_bytes(
            0x013DA,
            "BB 01 06 89 82 8A 83 E0 22 50 02 E7 22 BB FE 02 E3 22",
        )
        self.assert_bytes(
            0x01420,
            "BB 01 06 89 82 8A 83 F0 22 50 02 F7 22 BB FE 01 F3 22",
        )

    def test_current_firmware_has_no_direct_immediate_store_to_descriptor_bytes(self):
        # This is only a direct-store check; it does not exclude computed
        # pointer writes or external hardware changing the descriptor.
        for address in (0xDCCF, 0xDCD0, 0xDCD1):
            direct_store = bytes((0x90, address >> 8, address & 0xFF, 0xF0))
            self.assertNotIn(direct_store, self.dump)


if __name__ == "__main__":
    unittest.main()
