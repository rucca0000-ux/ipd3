#!/usr/bin/env python3
"""Banked emulator tests for isolated CDD9 and the real D976 two-call path.

The isolated cases pin CDD9's loop bound and 1432 destination calculation.
The full-caller case executes D976 and both real 07DA->CDD9 calls with narrow
stubs for unrelated providers/helpers. Neither test identifies the runtime
last-writer for D8D0/D8D1.
"""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))

from current_d_full_readback import load_full_dump  # noqa: E402
from emu8051 import CPU  # noqa: E402


COMMON_1432_TRACE_STUB = bytes.fromhex(
    # Input: A=data, R2=base high, R1=base low, DPTR=offset.
    # Preserve R0, compute base+offset, then perform the XDATA write.
    "C0 00 F8 "
    "E5 82 29 F5 82 "
    "E5 83 3A F5 83 "
    "E8 F0 D0 00 22"
)
F777_RET_STUB = bytes.fromhex("22")
F77E_BYTE_STUB = bytes.fromhex("74 5A 22")  # MOV A,#5A; RET


def make_cdd9_cpu(base: int, r2: int = 0x00, r3: int = 0x01) -> CPU:
    dump = load_full_dump()
    if len(dump) != 0x100000:
        raise AssertionError("pinned D full dump must be 1 MiB")

    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    common = bytearray(dump[:0x10000])

    # Replace only the source-byte providers and the common 1432 write leaf.
    banks[7][0xF777:0xF778] = F777_RET_STUB
    banks[7][0xF77E:0xF781] = F77E_BYTE_STUB
    banks[7][0xFEFF:0xFF00] = F777_RET_STUB
    common[0x1432:0x1432 + len(COMMON_1432_TRACE_STUB)] = COMMON_1432_TRACE_STUB

    xdata = {
        0xD8CF: 0x01,              # CDD9 destination mode = XDATA
        0xD8D0: (base >> 8) & 0xFF,
        0xD8D1: base & 0xFF,
    }
    cpu = CPU(bytes(common), 0, xdata)
    cpu.set_code_banks(banks, fixed_ranges=((0x1000, 0x2000),))
    cpu.sp = 0x53
    cpu.iram[0x4C] = 7               # execute B7:CDD9
    cpu.iram[0xD0] = 0               # register bank 0

    # Exact B3:D976 -> B3:6C24 -> B3:07DA register setup immediately before B7:CDD9.
    # D976 sets R5=C0; 6C24 sets R3=1,R2=0,R7=C3,R6=2.
    cpu.setR(6, 0x02)
    cpu.setR(7, 0xC3)
    cpu.setR(5, 0xC0)
    cpu.setR(2, r2)
    cpu.setR(3, r3)
    return cpu


def make_d976_cpu(base: int) -> CPU:
    """Run the real D976 caller and both real CDD9 calls with narrow stubs.

    The source providers, 1B0E setup helper, D9CD side-effect helper and
    024C far-dispatch wrapper are stubbed; common 1432 is replaced by an
    instrumented equivalent. D976, 6C24/6D1C, both 07DA thunks, CDD9 and
    FEE9 remain executable raw code from the pinned D readback.
    """
    dump = load_full_dump()
    if len(dump) != 0x100000:
        raise AssertionError("pinned D full dump must be 1 MiB")

    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    common = bytearray(dump[:0x10000])

    # Deterministic source providers used by CDD9.
    banks[7][0xF777:0xF778] = F777_RET_STUB
    banks[7][0xF77E:0xF781] = F77E_BYTE_STUB
    banks[7][0xFEFF:0xFF00] = F777_RET_STUB

    # D976's unrelated initial setup helper and D9CD side effects are isolated.
    common[0x1B0E:0x1B0F] = bytes.fromhex("22")
    banks[3][0xD9CD:0xD9CE] = bytes.fromhex("22")

    # Instrument the real 1432 destination calculation.
    common[0x1432:0x1432 + len(COMMON_1432_TRACE_STUB)] = COMMON_1432_TRACE_STUB

    # D976's bank-local 07DA thunk jumps to 024C. Preserve the caller bank
    # across the CDD9 call; both bank-3 entry and bank-7 return bytes are
    # patched because instruction fetch follows the live bank selector.
    dispatch = bytes.fromhex("C0 4C 75 4C 07 12 CD D9 D0 4C 22")
    banks[3][0x024C:0x024C + len(dispatch)] = dispatch
    banks[7][0x024C:0x024C + len(dispatch)] = dispatch

    xdata = {
        0xD8CF: 0x01,
        0xD8D0: (base >> 8) & 0xFF,
        0xD8D1: base & 0xFF,
    }
    cpu = CPU(bytes(common), 0, xdata)
    cpu.set_code_banks(banks, fixed_ranges=((0x1000, 0x2000),))
    cpu.sp = 0x53
    cpu.iram[0x4C] = 3
    cpu.iram[0xD0] = 0
    return cpu


class TestDDE0DDE1CDD9WriterBounds(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()

    def test_current_d976_call_setup_and_dispatch_bytes(self):
        # B3:D976: R5=C0, then LCALL B3:6C24 and B3:07DA -> common 024C -> B7:CDD9.
        self.assertEqual(
            self.dump[0x3D976:0x3D99E],
            bytes.fromhex(
                "90 D8 C7 EF F0 7E 00 7F 02 7D 00 7B 01 "
                "7A D8 79 C8 12 1B 0E 12 6D 1C 74 D8 F0 "
                "A3 74 C8 F0 D2 0B 7D C0 12 6C 24 12 07 DA"
            ),
        )
        self.assertEqual(
            self.dump[0x307DA:0x307E0],
            bytes.fromhex("90 CD D9 02 02 4C"),
        )
        # D976's second call independently reloads R2:R3=0001,
        # R5=C0, R7=C3 and R6=02 before entering the same thunk.
        self.assertEqual(
            self.dump[0x3D9A4:0x3D9BD],
            bytes.fromhex(
                "12 6D 1C 74 D8 F0 A3 74 C9 F0 D2 0B "
                "7B 01 7A 00 7D C0 7F C3 7E 02 12 07 DA"
            ),
        )
        self.assertEqual(
            self.dump[0x7CE13:0x7CE1B],
            bytes.fromhex("90 D8 CD E0 FE A3 E0 FF"),
        )
        self.assertEqual(self.dump[0x7CE69:0x7CE6B], bytes.fromhex("70 A8"))
        # One input setup path establishes D8CF=1 and destination D87C.
        self.assertEqual(
            self.dump[0x2A6FB:0x2A70A],
            bytes.fromhex("90 D8 CF 74 01 F0 A3 74 D8 F0 74 7C 12 E8 86"),
        )
        self.assertEqual(
            self.dump[0x2E886:0x2E888],
            bytes.fromhex("A3 F0"),  # INC DPTR; MOVX @DPTR,A writes D8D1
        )
        self.assertEqual(
            self.dump[0x7FEE9:0x7FEEC],
            bytes.fromhex("AF 05 22"),  # MOV R7,R5; RET
        )

    def test_cdd9_uses_d8cd_d8ce_as_loop_bound_and_writes_one_byte(self):
        # B3:6C24 sets R2=00 and R3=01. CDD9 stores these at D8CD/D8CE,
        # reloads them as the high/low loop bound, and compares the offset
        # high/low bytes against that value. This is 0x0001, not 0xD801.
        cpu = make_cdd9_cpu(0xD87C)
        cpu.run(0xCDD9, max_steps=20000)

        destination_writes = [
            (addr, value) for pc, addr, value in cpu.xdata_write_trace
            if pc == 0x1440
        ]
        self.assertEqual(destination_writes, [(0xD87C, 0x5A)])
        self.assertEqual(cpu.x.get(0xD8CD), 0x00)
        self.assertEqual(cpu.x.get(0xD8CE), 0x01)
        self.assertNotIn(0xDDE0, [addr for addr, _value in destination_writes])
        self.assertNotIn(0xDDE1, [addr for addr, _value in destination_writes])
        self.assertEqual(cpu.sp, 0x53)


    def test_full_d976_executes_both_one_byte_cdd9_calls(self):
        # This runs D976 itself, both 07DA->CDD9 calls, and the real CDD9
        # loop. Only 1B0E, D9CD, source providers and the 024C bank switch
        # are stubbed. The live D8D0/D8D1 descriptor is deliberately supplied
        # as a test input; this does not claim to identify its runtime writer.
        for base in (
            0x0000, 0x002B, 0x002E, 0x003A,
            0xD87C, 0xD87F, 0xD885, 0xD8A0, 0xD8AA, 0xD8AF, 0xD8B0,
        ):
            with self.subTest(base=hex(base)):
                cpu = make_d976_cpu(base)
                cpu.run(0xD976, max_steps=100000)

                cdd9_entries = [
                    (bank, pc) for bank, pc, _op in cpu.executed_pc_trace
                    if bank == 7 and pc == 0xCDD9
                ]
                self.assertEqual(cdd9_entries, [(7, 0xCDD9), (7, 0xCDD9)])

                writes = [
                    (addr, value) for pc, addr, value in cpu.xdata_write_trace
                    if pc == 0x1440
                ]
                self.assertEqual(writes, [(base, 0x5A), (base, 0x5A)])
                self.assertEqual(cpu.x.get(0xD8CD), 0x00)
                self.assertEqual(cpu.x.get(0xD8CE), 0x01)
                self.assertNotIn(0xDDE0, [addr for addr, _value in writes])
                self.assertNotIn(0xDDE1, [addr for addr, _value in writes])
                self.assertEqual(cpu.iram[0x4C], 3)
                self.assertEqual(cpu.sp, 0x53)

    def test_b202_descriptor_writer_is_reachable_via_06de_dispatch(self):
        dump = load_full_dump()
        # Every bank has a far-call thunk: MOV DPTR,#B202; LJMP 0216.
        thunk = bytes.fromhex("90 B2 02 02 02 16")
        for bank in range(9):
            start = bank * 0x10000 + 0x06DE
            self.assertEqual(dump[start:start + len(thunk)], thunk)

        # All raw LCALL 06DE sites in this pinned dump.
        expected_sites = {
            (1, 0x58C8), (1, 0x81F2), (2, 0x6DBB),
            (3, 0x7CEE), (3, 0x7DDE), (3, 0x8183), (3, 0x82A5),
            (3, 0x9402), (3, 0xA237), (3, 0xA952), (3, 0xA995),
            (3, 0xA9E7), (3, 0xB76C), (3, 0xDAB7), (3, 0xE38D),
            (5, 0xA1FA),
        }
        actual_sites = set()
        for offset in range(0, len(dump) - 3):
            if dump[offset:offset + 3] == bytes.fromhex("12 06 DE"):
                actual_sites.add((offset >> 16, offset & 0xFFFF))
        self.assertEqual(actual_sites, expected_sites)

        # The E030 caller A8CA has three calls; its subordinate DA52 has one.
        for bank, pc in ((3, 0xA952), (3, 0xA995), (3, 0xA9E7), (3, 0xDAB7)):
            offset = bank * 0x10000 + pc
            self.assertEqual(dump[offset:offset + 3], bytes.fromhex("12 06 DE"))

        # B4:B202 writes the four-byte descriptor block D8CF..D8D2 via 181D.
        b202 = dump[4 * 0x10000 + 0xB202:4 * 0x10000 + 0xB400]
        self.assertIn(bytes.fromhex("90 D8 CF 12 18 1D"), b202)
        # The far dispatcher selects bank 4 before returning into DPTR target.
        self.assertEqual(
            dump[0x0216:0x0228],
            bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 40"),
        )
        self.assertEqual(
            dump[0x1F40:0x1F4B],
            bytes.fromhex("F8 74 04 90 FF FF F5 4C F0 E8 22"),
        )

    def test_marker_base_negative_controls_really_hit_dde0_and_dde1(self):
        # Emulator-only sensitivity control: if the runtime descriptor were
        # ever DDE0/DDE1, the two one-byte D976 calls would overwrite it.
        for base in (0xDDE0, 0xDDE1):
            with self.subTest(base=hex(base)):
                cpu = make_d976_cpu(base)
                cpu.run(0xD976, max_steps=100000)
                writes = [
                    (addr, value) for pc, addr, value in cpu.xdata_write_trace
                    if pc == 0x1440
                ]
                self.assertEqual(writes, [(base, 0x5A), (base, 0x5A)])

    def test_0100_control_case_confirms_r2_is_high_byte(self):
        # Reversing D976's R2/R3 values gives bound 0x0100. This control
        # case pins byte order: R2 is the high byte, R3 is the low byte.
        # D87C would overlap the loop-bound bytes D8CD/D8CE during a
        # 0x0100-byte write (offsets 0x51/0x52), self-modifying the test.
        # Use a non-overlapping destination so this remains a pure bound test.
        cpu = make_cdd9_cpu(0xC000, r2=0x01, r3=0x00)
        try:
            cpu.run(0xCDD9, max_steps=500000)
        except RuntimeError as exc:
            # Preserve the loop counters and writer progress so a runaway can
            # be distinguished from a slow-but-finite 256-iteration control.
            raise AssertionError(
                "0x0100 control case did not return: "
                f"D8CD:D8CE={cpu.x.get(0xD8CD, 0):02X}:{cpu.x.get(0xD8CE, 0):02X}, "
                f"D8D3:D8D4={cpu.x.get(0xD8D3, 0):02X}:{cpu.x.get(0xD8D4, 0):02X}, "
                f"writes={len([1 for pc, _addr, _value in cpu.xdata_write_trace if pc == 0x1440])}, "
                f"steps={cpu.steps}; {exc}"
            ) from exc
        destinations = [
            addr for pc, addr, _value in cpu.xdata_write_trace
            if pc == 0x1440
        ]
        self.assertEqual(len(destinations), 0x0100)
        self.assertEqual(destinations[0], 0xC000)
        self.assertEqual(destinations[-1], 0xC0FF)
        self.assertNotIn(0xDDE0, destinations)
        self.assertNotIn(0xDDE1, destinations)

    def test_d976_cdd9_range_does_not_reach_dde0_or_dde1_for_known_bases(self):
        # These are observed fixed descriptor-base values in the current XDATA
        # references plus the D87C setup path. This tests loop bounds for
        # each base; it does not prove which base is live at D976 entry.
        for base in (0xD87C, 0xD87F, 0xD885, 0xD8A0, 0xD8AA, 0xD8AF):
            with self.subTest(base=hex(base)):
                cpu = make_cdd9_cpu(base)
                cpu.run(0xCDD9, max_steps=20000)
                destinations = [
                    addr for pc, addr, _value in cpu.xdata_write_trace
                    if pc == 0x1440
                ]
                self.assertEqual(destinations, [base])
                self.assertNotIn(0xDDE0, destinations)
                self.assertNotIn(0xDDE1, destinations)


if __name__ == "__main__":
    unittest.main()
