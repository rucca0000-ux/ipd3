#!/usr/bin/env python3
"""Exercise the real D common bank-dispatch trampolines with stubbed targets.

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
    def test_wqhd_da52_and_a8e6_use_real_common_dispatch_and_restore(self):
        bank0_path = ROOT / "docs" / "analysis" / "banks" / "dev_b0.bin"
        bank0 = bank0_path.read_bytes()
        self.assertEqual(len(bank0), 0x10000)

        code = build_code()
        # The common region contains the actual wrappers at 0204/0228 and
        # the bank-selection/restore trampolines at 1F30..1F80.
        code[:0x26E1] = bank0[:0x26E1]

        # DA52's first four decompiled stores, with its register arguments:
        # param1/2=R4/R5 (vertical), param3/4=R6/R7 (horizontal).
        da52_stub = bytes.fromhex(
            "90 D8 B4 EE F0 A3 EF F0 A3 EC F0 A3 ED F0 22"
        )
        code[0xDA52:0xDA52 + len(da52_stub)] = da52_stub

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
