#!/usr/bin/env python3
"""Exercise the real D common bank-dispatch trampolines with a native-A8CA-equivalent stub.

The common dispatcher bytes and bank-restore trampolines are copied from the
checked-in D bank-0 dump. DA52 and A8E6 bodies remain simplified stubs; this
validates dispatch/return mechanics, not the scaler's hardware effects.
"""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tests"))
sys.path.insert(0, str(ROOT / "patches"))

from test_D_aspect_input_helper_v4 import CPUCarryPSW, build_code, get16, initial_xdata


class TestDAspectRealBankDispatch(unittest.TestCase):
    def test_wqhd_a8ca_and_a8e6_use_real_common_dispatch_and_restore(self):
        dump_path = ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin"
        dump = dump_path.read_bytes()
        self.assertEqual(len(dump), 0x100000)
        bank0 = dump[:0x10000]
        bank3 = dump[0x30000:0x40000]

        # Pin the real A8CA pre-DA52 sequence from the D firmware: three
        # inline four-byte zero copies, width/height argument loads, then DA52.
        native_a8ca_prefix = bytes.fromhex(
            "90 D8 7C 12 18 29 00 00 00 00 "
            "90 D8 80 12 18 29 00 00 00 00 "
            "90 D8 84 12 18 29 00 00 00 00 "
            "90 DA 15 E0 FE A3 E0 FF "
            "90 DA 21 E0 FC A3 E0 FD "
            "12 DA 52 12 7C 5B"
        )
        self.assertEqual(bank3[0xA8CA:0xA8CA + len(native_a8ca_prefix)],
                         native_a8ca_prefix)

        # Pin the exact D-dump dispatcher and bank-selection bytes. The
        # earlier test used dev_b0.bin; these common bytes were byte-identical,
        # but using the D dump directly removes that provenance ambiguity.
        expected = {
            0x0204: bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 30"),
            0x0228: bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 50"),
            0x1F30: bytes.fromhex("F8 74 03 90 FF FF F5 4C F0 E8 22"),
            0x1F50: bytes.fromhex("F8 74 05 90 FF FF F5 4C F0 E8 22"),
            0x1F80: bytes.fromhex("F8 74 08 90 FF FF F5 4C F0 E8 22"),
        }
        for address, sequence in expected.items():
            self.assertEqual(bank0[address:address + len(sequence)], sequence,
                             f"D dump dispatcher mismatch at {address:04X}")

        code = build_code()
        # Execute the actual D-dump common dispatcher and bank selector code.
        code[:0x26E1] = bank0[:0x26E1]

        # The helper now dispatches to native B3:A8CA rather than
        # bypassing it with a direct DA52 call. Reuse the A8CA-equivalent
        # stub assembled by build_code, relocated to the real banked address.
        # The stub performs the three four-byte zero initializations and
        # records the same R4-R7 values that native DA52 receives.
        a8ca_stub = bytes(code[0x0300:0x0300 + 100])
        self.assertTrue(a8ca_stub[0], "A8CA stub must be non-empty")
        code[0x0500:0x0500 + len(a8ca_stub)] = a8ca_stub
        code[0xA8CA:0xA8CD] = bytes.fromhex("02 05 00")  # LJMP test stub

        # A8E6 is still a simplified downstream-geometry stub. Its body
        # refreshes the baseline HStart and packed shadow exactly as the
        # existing helper tests model.
        a8e6_stub = bytes.fromhex(
            "90 D8 8A E4 F0 A3 74 08 F0 "
            "90 DC F5 E0 54 F0 90 DC F5 F0 "
            "90 00 14 F0 A3 74 08 F0 22"
        )
        code[0xA8E6:0xA8E6 + len(a8e6_stub)] = a8e6_stub

        cpu = CPUCarryPSW(code, 0, initial_xdata(mode=1))
        # The helper itself resides in bank 8; initialize the actual bank
        # selector so each common trampoline must restore bank 8 on return.
        cpu.iram[0x4C] = 8
        cpu.x[0xFFFF] = 8
        cpu.run(0x8000)

        self.assertEqual([cpu.x[0xD8B4 + i] for i in range(4)],
                         [0x07, 0x80, 0x05, 0xA0])
        self.assertEqual(get16(cpu.x, 0xDA23), 60)
        self.assertTrue(all(cpu.x[0xD87C + i] == 0 for i in range(12)))
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0148)
        self.assertEqual(cpu.x[0xDCF5], 0x71)
        self.assertEqual(cpu.x[0x0014], 0x71)
        self.assertEqual(cpu.x[0x0015], 0x48)
        self.assertEqual(cpu.iram[0x4C], 8)
        self.assertEqual(cpu.x[0xFFFF], 8)
        self.assertEqual(cpu.sp, 0x60)


if __name__ == "__main__":
    unittest.main()
