import unittest

from patches.emu8051 import CPU


class Test8051RegisterBanks(unittest.TestCase):
    def test_r_registers_follow_psw_rs1_rs0(self):
        cpu = CPU(bytearray(bytes.fromhex("22")).ljust(0x10000, b"\0"), 0, {})
        for bank in range(4):
            cpu.wr(0xD0, bank << 3)
            cpu.setR(1, 0x40 + bank)
            self.assertEqual(cpu.R(1), 0x40 + bank)
            self.assertEqual(cpu.iram[bank * 8 + 1], 0x40 + bank)

    def test_xch_a_r1_uses_selected_bank(self):
        # XCH A,R1 ; RET
        for bank in range(4):
            # Use a fresh CPU per bank so previous iterations cannot leave
            # values in another register bank.
            cpu = CPU(bytearray(bytes.fromhex("C9 22")).ljust(0x10000, b"\0"), 0, {})
            cpu.wr(0xD0, bank << 3)
            cpu.A = 0xA0 + bank
            cpu.setR(1, 0x10 + bank)
            cpu.run(0)
            self.assertEqual(cpu.A, 0x10 + bank)
            self.assertEqual(cpu.R(1), 0xA0 + bank)
            for other in range(4):
                if other != bank:
                    self.assertEqual(cpu.iram[other * 8 + 1], 0)

    def test_inc_direct_updates_internal_ram(self):
        code = bytes.fromhex("05 20 22")  # INC 20h ; RET
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.iram[0x20] = 0x7F
        cpu.run(0)
        self.assertEqual(cpu.iram[0x20], 0x80)

    def test_add_a_direct_updates_accumulator_and_carry(self):
        code = bytes.fromhex("25 20 22")  # ADD A,20h ; RET
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.A = 0xF0
        cpu.iram[0x20] = 0x20
        cpu.run(0)
        self.assertEqual(cpu.A, 0x10)
        self.assertEqual(cpu.cy, 1)

    def test_dec_indirect_r0_updates_internal_ram(self):
        code = bytes.fromhex("16 22")  # DEC @R0 ; RET
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.iram[0] = 0x20
        cpu.iram[0x20] = 0
        cpu.run(0)
        self.assertEqual(cpu.iram[0x20], 0xFF)

    def test_mul_ab_writes_high_byte_and_sets_overflow(self):
        code = bytes.fromhex("A4 22")  # MUL AB ; RET
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.A = 0x10
        cpu.wr(0xF0, 0x10)
        cpu.wr(0xD0, 0x80)  # start with CY set
        cpu.run(0)
        self.assertEqual(cpu.A, 0x00)
        self.assertEqual(cpu.rd(0xF0), 0x01)
        self.assertEqual(cpu.cy, 0)
        self.assertEqual(cpu.rd(0xD0) & 0x04, 0x04)

    def test_psw_bank_change_changes_register_window(self):
        # MOV PSW,#08 selects bank 1; MOV R1,#55; XCH A,R1; RET
        code = bytes.fromhex("75 D0 08 79 55 C9 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.A = 0xAA
        cpu.iram[1] = 0x11
        cpu.run(0)
        self.assertEqual(cpu.iram[0xD0], 0x08)
        self.assertEqual(cpu.iram[9], 0xAA)
        self.assertEqual(cpu.A, 0x55)
        self.assertEqual(cpu.iram[1], 0x11)


if __name__ == "__main__":
    unittest.main()
