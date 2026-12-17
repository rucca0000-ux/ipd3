from pathlib import Path
import sys
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "patches"))

from emu8051 import CPU


class TestBankedCodeFetch(unittest.TestCase):
    def test_fixed_1000_1fff_window_and_bank_selected_code(self):
        common = bytearray(0x10000)
        common[0x1100:0x1104] = bytes.fromhex("12 30 00 22")

        bank2 = bytearray(0x10000)
        bank3 = bytearray(0x10000)
        bank2[0x3000:0x3003] = bytes.fromhex("74 22 22")
        bank3[0x3000:0x3003] = bytes.fromhex("74 33 22")

        # Deliberately conflicting bank copies prove that 0x1F70 is fetched
        # from the fixed common image, while 0x3000 follows SFR 0x4C.
        common[0x1F70] = 0xA5
        bank2[0x1F70] = 0xB2
        bank3[0x1F70] = 0xB3

        cpu = CPU(common, 0, {})
        cpu.set_code_banks(
            {2: bank2, 3: bank3},
            fixed_ranges=((0x1000, 0x2000),),
        )

        cpu.iram[0x4C] = 2
        self.assertEqual(cpu.fetch_code(0x1F70), 0xA5)
        cpu.run(0x1100)
        self.assertEqual(cpu.A, 0x22)

        cpu.iram[0x4C] = 3
        self.assertEqual(cpu.fetch_code(0x1F70), 0xA5)
        cpu.run(0x1100)
        self.assertEqual(cpu.A, 0x33)


if __name__ == "__main__":
    unittest.main()
