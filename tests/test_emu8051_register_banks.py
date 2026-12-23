import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))

from patches.emu8051 import CPU


class Test8051RegisterBanks(unittest.TestCase):
    def test_optional_state_trace_records_registers_and_call_return_address(self):
        # LCALL 0004 ; RET ; RET. The snapshot at 0004 must retain the
        # return PC and selected register bank without changing execution.
        code = bytes.fromhex("12 00 04 22 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {0x1234: 0x5A})
        cpu.wr(0xD0, 0x08)  # register bank 1
        cpu.setR(0, 0xA5)
        cpu.state_trace_ranges = ((0x0004, 0x0005),)
        cpu.state_trace_xdata_addresses = (0x1234,)
        cpu.state_trace_stack_depth = 4
        cpu.run(0x0000)
        self.assertEqual(len(cpu.state_trace), 1)
        row = cpu.state_trace[0]
        self.assertEqual(row[1:3], (0x0004, 0x22))
        self.assertEqual(row[8], 0x0003)
        self.assertEqual(row[9][-2:], (0x03, 0x00))
        self.assertEqual(row[10][0], 0xA5)
        self.assertEqual(row[11], ((0x1234, 0x5A),))
        self.assertEqual(cpu.sp, 0x60)

    def test_r_registers_follow_psw_rs1_rs0(self):
        cpu = CPU(bytearray(bytes.fromhex("22")).ljust(0x10000, b"\0"), 0, {})
        for bank in range(4):
            cpu.wr(0xD0, bank << 3)
            cpu.setR(1, 0x40 + bank)
            self.assertEqual(cpu.R(1), 0x40 + bank)
            self.assertEqual(cpu.iram[bank * 8 + 1], 0x40 + bank)

    def test_xch_a_rn_uses_selected_bank(self):
        # All eight XCH A,Rn opcodes across all four PSW-selected banks.
        for bank in range(4):
            for register in range(8):
                opcode = 0xC8 + register
                code = bytes((opcode, 0x22))  # XCH A,Rn ; RET
                cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
                cpu.wr(0xD0, bank << 3)
                cpu.A = 0xA0 + bank
                cpu.setR(register, 0x10 + register)
                cpu.run(0)
                self.assertEqual(cpu.A, 0x10 + register)
                self.assertEqual(cpu.R(register), 0xA0 + bank)
                for other_bank in range(4):
                    for other_register in range(8):
                        expected = (
                            0xA0 + bank
                            if other_bank == bank and other_register == register
                            else 0
                        )
                        self.assertEqual(
                            cpu.iram[other_bank * 8 + other_register],
                            expected,
                        )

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

    def test_addc_a_direct_includes_incoming_carry(self):
        # ADDC A,20h ; RET: FF + 00 + CY(1) wraps and carries.
        code = bytes.fromhex("35 20 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.A = 0xFF
        cpu.iram[0x20] = 0x00
        cpu.cy = 1
        cpu.run(0)
        self.assertEqual(cpu.A, 0x00)
        self.assertEqual(cpu.cy, 1)

    def test_addc_a_direct_without_incoming_carry(self):
        # FE + 01 + CY(0) = FF, with no carry.
        code = bytes.fromhex("35 20 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.A = 0xFE
        cpu.iram[0x20] = 0x01
        cpu.cy = 0
        cpu.run(0)
        self.assertEqual(cpu.A, 0xFF)
        self.assertEqual(cpu.cy, 0)

    def test_orl_direct_accumulator_updates_direct_byte(self):
        # ORL 20h,A ; RET
        code = bytes.fromhex("42 20 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.iram[0x20] = 0x0F
        cpu.A = 0xF0
        cpu.run(0)
        self.assertEqual(cpu.iram[0x20], 0xFF)

    def test_mov_direct_direct_copies_source_to_destination(self):
        # MOV 20h,#12h ; MOV 21h,20h ; RET
        code = bytes.fromhex("75 20 12 85 20 21 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.run(0)
        self.assertEqual(cpu.iram[0x20], 0x12)
        self.assertEqual(cpu.iram[0x21], 0x12)

    def test_mov_indirect_r0_accumulator_updates_internal_ram(self):
        # MOV @R0,A ; RET
        code = bytes.fromhex("F6 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.iram[0] = 0x30
        cpu.A = 0xA5
        cpu.run(0)
        self.assertEqual(cpu.iram[0x30], 0xA5)

    def test_mov_indirect_r1_accumulator_uses_selected_register_bank(self):
        # MOV @R1,A ; RET, with R1 in register bank 2.
        code = bytes.fromhex("F7 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.wr(0xD0, 0x10)
        cpu.iram[0x11] = 0x31
        cpu.A = 0x5A
        cpu.run(0)
        self.assertEqual(cpu.iram[0x31], 0x5A)
        self.assertEqual(cpu.iram[0x09], 0x00)

    def test_djnz_direct_decrements_internal_ram_until_zero(self):
        # DJNZ 40h,-3 ; RET. The branch targets the DJNZ itself.
        code = bytes.fromhex("D5 40 FD 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.iram[0x40] = 3
        cpu.run(0)
        self.assertEqual(cpu.iram[0x40], 0)
        self.assertEqual(cpu.steps, 4)
        self.assertEqual(cpu.sp, 0x60)

    def test_iram_write_watchpoint_reports_instruction_source(self):
        # MOV 40h,#02 ; DJNZ 40h,-3 ; RET
        code = bytes.fromhex("75 40 02 D5 40 FD 22")
        cpu = CPU(bytearray(code).ljust(0x10000, b"\\0"), 0, {})
        cpu.watch_iram_writes((0x40,))
        cpu.run(0)
        stats = cpu.iram_write_watch_stats
        mov = stats[(0x40, 0x0000, 0x75, 0, "direct")]
        djnz = stats[(0x40, 0x0003, 0xD5, 0, "direct")]
        self.assertEqual((mov["count"], mov["first"]), (1, [2]))
        self.assertEqual((djnz["count"], djnz["first"], djnz["last"]),
                         (2, [1, 0], [1, 0]))

        # MOV @R0,A must also be visible when R0 points at watched IRAM[40].
        indirect = CPU(bytearray(bytes.fromhex("F6 22")).ljust(0x10000, b"\\0"), 0, {})
        indirect.iram[0] = 0x40
        indirect.A = 0xA5
        indirect.watch_iram_writes((0x40,))
        indirect.run(0)
        self.assertEqual(
            indirect.iram_write_watch_stats[
                (0x40, 0x0000, 0xF6, 0, "indirect-register")
            ]["first"],
            [0xA5],
        )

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

    def test_div_ab_returns_quotient_and_remainder_and_clears_flags(self):
        code = bytes.fromhex("84 22")  # DIV AB ; RET
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.A = 0x17
        cpu.wr(0xF0, 0x05)
        cpu.wr(0xD0, 0x84)  # OV and CY initially set
        cpu.cy = 1
        cpu.run(0)
        self.assertEqual(cpu.A, 0x04)
        self.assertEqual(cpu.rd(0xF0), 0x03)
        self.assertEqual(cpu.cy, 0)
        self.assertEqual(cpu.rd(0xD0) & 0x84, 0)

    def test_div_ab_by_zero_preserves_a_and_b_sets_overflow(self):
        code = bytes.fromhex("84 22")  # DIV AB ; RET
        cpu = CPU(bytearray(code).ljust(0x10000, b"\0"), 0, {})
        cpu.A = 0xA7
        cpu.wr(0xF0, 0x00)
        cpu.wr(0xD0, 0x80)  # CY initially set
        cpu.cy = 1
        cpu.run(0)
        self.assertEqual(cpu.A, 0xA7)
        self.assertEqual(cpu.rd(0xF0), 0x00)
        self.assertEqual(cpu.cy, 0)
        self.assertEqual(cpu.rd(0xD0) & 0x84, 0x04)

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
