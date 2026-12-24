#!/usr/bin/env python3
"""Banked emulator tests for isolated CDD9 and the real D976 two-call path.

The isolated cases pin CDD9's loop bound and 1432 destination calculation.
The full-caller cases execute the real D976 and E28A paths, including their
6D1C destination setup, and verify the live D8D0:D8D1 values at 1432.
Only unrelated external byte providers and the 1432 write leaf are stubbed.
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


def make_e28a_cpu(base: int | None = None) -> CPU:
    """Run E28A with its mode-1 branch enabled and the real far-call path."""
    dump = load_full_dump()
    if len(dump) != 0x100000:
        raise AssertionError("pinned D full dump must be 1 MiB")

    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    common = bytearray(dump[:0x10000])
    banks[7][0xF777:0xF778] = F777_RET_STUB
    banks[7][0xF77E:0xF781] = F77E_BYTE_STUB
    common[0x1432:0x1432 + len(COMMON_1432_TRACE_STUB)] = COMMON_1432_TRACE_STUB

    xdata = {0xD8CF: 0x01, 0xDAEA: 0x10, 0xDDE0: 0xA5, 0xDDE1: 0x5A}
    if base is not None:
        xdata[0xD8D0] = (base >> 8) & 0xFF
        xdata[0xD8D1] = base & 0xFF

    cpu = CPU(bytes(common), 0, xdata)
    cpu.set_code_banks(banks, fixed_ranges=((0x1000, 0x2000),))
    cpu.state_trace_ranges = ((0xCDD9, 0xCE80), (0x1432, 0x1450))
    cpu.state_trace_xdata_addresses = tuple(range(0xD8CF, 0xD8D5)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.sp = 0x53
    cpu.iram[0x4C] = 3
    cpu.iram[0xD0] = 0
    cpu.iram[0x07] = 4
    return cpu


class E28AReturned(Exception):
    pass


class StopAfterD0F7E28ACPU(CPU):
    """Stop at D0F7's return point immediately after its E28A call."""

    def __init__(self, *args, **kwargs):
        super().__init__(*args, **kwargs)
        self.e28a_call_seen = False

    def fetch_code(self, pc):
        bank = self.iram[0x4C] & 0x0F
        pc &= 0xFFFF
        if self.e28a_call_seen and bank == 3 and pc == 0xD110:
            raise E28AReturned
        if bank == 3 and pc == 0xD10D:
            self.e28a_call_seen = True
        return super().fetch_code(pc)


def make_d0f7_cpu(base: int | None = None) -> CPU:
    """Run the real B3:9CB8 -> D0F7 -> E28A caller path with its caller state."""
    dump = load_full_dump()
    if len(dump) != 0x100000:
        raise AssertionError("pinned D full dump must be 1 MiB")

    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    common = bytearray(dump[:0x10000])
    banks[7][0xF777:0xF778] = F777_RET_STUB
    banks[7][0xF77E:0xF781] = F77E_BYTE_STUB
    common[0x1432:0x1432 + len(COMMON_1432_TRACE_STUB)] = COMMON_1432_TRACE_STUB

    xdata = {
        0xD8CF: 0x01, 0xDAEA: 0x10, 0xDBB8: 0x00,
        0xDDE0: 0xA5, 0xDDE1: 0x5A,
    }
    if base is not None:
        xdata[0xD8D0] = (base >> 8) & 0xFF
        xdata[0xD8D1] = base & 0xFF

    cpu = StopAfterD0F7E28ACPU(bytes(common), 0, xdata)
    cpu.set_code_banks(banks, fixed_ranges=((0x1000, 0x2000),))
    cpu.state_trace_ranges = ((0xCDD9, 0xCE80), (0x1432, 0x1450))
    cpu.state_trace_xdata_addresses = tuple(range(0xD8CF, 0xD8D5)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.sp = 0x53
    cpu.iram[0x4C] = 3
    cpu.iram[0xD0] = 0
    cpu.iram[0x07] = 4
    return cpu


def make_d976_cpu(base: int | None = None) -> CPU:
    """Prepare the real E68B(R7=4)->D976 path with far-call and 1B0E intact.

    D976 uses 6D1C to set mode=1 and position DPTR at D8D0, then writes
    D8D0:D8D1 explicitly before each of its two CDD9 calls. Only the external
    source-byte providers, D9CD peripheral side effect, and
    common 1432 write leaf are stubbed. The 024C/1Fxx bank-call/return
    trampoline is left as the pinned firmware code.
    """
    dump = load_full_dump()
    if len(dump) != 0x100000:
        raise AssertionError("pinned D full dump must be 1 MiB")

    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    common = bytearray(dump[:0x10000])

    banks[7][0xF777:0xF778] = F777_RET_STUB
    banks[7][0xF77E:0xF781] = F77E_BYTE_STUB
    banks[7][0xFEFF:0xFF00] = F777_RET_STUB
    banks[3][0xD9CD:0xD9CE] = bytes.fromhex("22")  # peripheral side effect only
    common[0x1432:0x1432 + len(COMMON_1432_TRACE_STUB)] = COMMON_1432_TRACE_STUB

    xdata = {0xD8CF: 0x01, 0xDDE0: 0xA5, 0xDDE1: 0x5A}
    if base is not None:
        xdata[0xD8D0] = (base >> 8) & 0xFF
        xdata[0xD8D1] = base & 0xFF

    cpu = CPU(bytes(common), 0, xdata)
    cpu.set_code_banks(banks, fixed_ranges=((0x1000, 0x2000),))
    cpu.state_trace_ranges = ((0xCDD9, 0xCE80), (0x1432, 0x1450))
    cpu.state_trace_xdata_addresses = tuple(range(0xD8CF, 0xD8D5)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.sp = 0x53
    cpu.iram[0x4C] = 3
    cpu.iram[0xD0] = 0
    cpu.iram[0x07] = 4  # E68B's R7 parameter selects the D976 path.
    return cpu


class TestDDE0DDE1CDD9WriterBounds(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()

    def test_all_direct_07da_callsite_inventory(self):
        expected = {
            0: (),
            1: (),
            2: (),
            3: (0x8EB5, 0xB451, 0xD99B, 0xD9BA, 0xE2B0, 0xE88A, 0xF187),
            4: (),
            5: (
                0x87FE, 0x8B2E, 0x8B4A, 0x8B50, 0x8B6A, 0x8B76,
                0x8B89, 0x8F97, 0x91CB, 0xA11D, 0xCD5F, 0xDD4E,
                0xDD69, 0xDE7F, 0xDE9F, 0xEA4F, 0xEC55,
            ),
            6: (),
            7: (),
            8: (0x4B4B, 0x5F83, 0x6221),
        }
        actual = {}
        for bank in range(9):
            image = self.dump[bank * 0x10000:(bank + 1) * 0x10000]
            actual[bank] = tuple(
                offset for offset in range(0x10000 - 2)
                if image[offset:offset + 3] == b"\x12\x07\xda"
            )
        self.assertEqual(actual, expected, "raw LCALL 07DA caller inventory changed")
        for bank in range(9):
            image = self.dump[bank * 0x10000:(bank + 1) * 0x10000]
            self.assertEqual(
                image[0x07DA:0x07E0],
                bytes.fromhex("90 CD D9 02 02 4C"),
                f"B{bank}:07DA thunk target/dispatch bytes changed",
            )
            self.assertEqual(
                tuple(
                    offset for offset in range(0x10000 - 2)
                    if image[offset:offset + 3] == b"\x90\x07\xda"
                ),
                (),
                f"B{bank} contains an alternate MOV DPTR,#07DA dispatch",
            )
            self.assertEqual(
                tuple(
                    offset for offset in range(0x10000 - 2)
                    if image[offset:offset + 3] == b"\x02\x07\xda"
                ),
                (),
                f"B{bank} contains an alternate LJMP 07DA entry",
            )
            self.assertEqual(
                tuple(
                    offset for offset in range(0x10000 - 2)
                    if image[offset:offset + 3] in (b"\x12\xcd\xd9", b"\x02\xcd\xd9")
                ),
                (),
                f"B{bank} contains a direct LCALL/LJMP CDD9 entry",
            )

    def test_static_parent_setups_keep_all_direct_cdd9_bases_outside_dde_markers(self):
        def exact(bank, offset, encoded):
            expected = bytes.fromhex(encoded)
            start = bank * 0x10000 + offset
            self.assertEqual(
                self.dump[start:start + len(expected)],
                expected,
                f"B{bank}:{offset:04X} descriptor setup changed",
            )

        def contains(bank, start_offset, end_offset, encoded):
            expected = bytes.fromhex(encoded)
            image = self.dump[bank * 0x10000:(bank + 1) * 0x10000]
            self.assertIn(
                expected,
                image[start_offset:end_offset],
                f"B{bank}:{start_offset:04X}..{end_offset:04X} safe-base setup missing",
            )

        # Bank 3: 8D01's F179/E877 paths force mode 0 and D8D0=0;
        # 7B34 and F3F7 establish the explicit low base 0x002B for
        # the subsequent 8EB1/B449 CDD9 calls.
        exact(3, 0x7C85, "90 D8 CF E4 F0 A3 74 00 F0 22")
        exact(3, 0x7B34, "F0 A3 EF F0 90 D8 CF E4 F0 A3 74 00 F0 74 2B A3 F0")
        exact(3, 0xF3F7, "F0 A3 74 00 F0 A3 74 2B F0 C2 0B 22")

        # Bank 5: AAF0 establishes 0x002B before the 87A9 family.
        # 8B26 first inherits 0x002B, then explicitly switches to 0x002E.
        exact(5, 0xAAF0, "90 D8 CF E4 F0 A3 74 00 F0 A3 74 2B F0 C2 0B 22")
        exact(
            5, 0x8B26,
            "7B 03 7A 00 7F 24 7E 00 12 07 DA "
            "90 D8 CF E4 F0 A3 74 00 F0 A3 74 2E F0 C2 0B "
            "7B 01 7A 00 7D 42 7F 24 7E 00 12 07 DA",
        )

        # The 8F3E/91C3 family uses mode 1 only with D8AF, D8B0, D8B1.
        contains(5, 0x8F3E, 0x8F97, "90 D8 CF 74 01 F0 A3 74 D8 F0 A3 74 AF F0")
        exact(5, 0x91C3, "7B 01 7A 00 7F 33 7E 00 12 07 DA 90 D8 CF 74 01 F0 A3 22")

        # Other bank-5 families use mode 0 with low internal addresses.
        exact(5, 0xA104, "90 D8 CF E4 F0 A3 74 00 F0 A3 74 3A F0")
        exact(
            5, 0xCD39,
            "20 07 03 02 CD C0 90 DA 0D E0 54 07 70 38 "
            "90 D8 CF F0 A3 74 00 F0 A3 74 2B F0",
        )
        exact(
            5, 0xDD35,
            "90 D8 CF E4 F0 A3 74 00 F0 A3 74 2B F0 C2 0B "
            "7B 03 7A 00 7D 03 7F 33 7E 00 12 07 DA "
            "90 D8 CF E4 F0 A3 74 00 F0 A3 74 2E F0",
        )
        exact(5, 0xDE4D, "90 D8 CF E4 F0 A3 74 00 F0 74 2D 12 C6 16")
        exact(5, 0xDE9D, "7F 30 12 07 DA 90 D8 CF E4 F0 A3 22")
        contains(5, 0xEA16, 0xEA60, "90 D8 CF 74 01 F0 A3 74 D8 F0 A3 74 7F F0")
        contains(5, 0xEC30, 0xEC70, "90 D8 CF E4 F0 A3 74 00 F0 A3 74 2B F0")

        # Bank 8's three direct callers establish either 0x002B in mode 0
        # or D8AA/D885 in mode 1.
        contains(8, 0x4B1A, 0x4B60, "90 D8 CF E4 F0 A3 74 00 F0 A3 74 2B F0")
        contains(8, 0x5F48, 0x5FA0, "90 D8 CF 74 01 F0 A3 74 D8 F0 A3 74 AA F0")
        contains(8, 0x61F2, 0x6250, "90 D8 CF 74 01 F0 A3 74 D8 F0 A3 74 85 F0")

        # D976 and E28A are the only dynamic high-address setups in the
        # direct 07DA inventory; their live one-byte bounds are covered by
        # the separate real-caller tests above.
        for bank in range(9):
            image = self.dump[bank * 0x10000:(bank + 1) * 0x10000]
            self.assertNotIn(bytes.fromhex("90 DD E0"), image)
            self.assertNotIn(bytes.fromhex("90 DD E1"), image)

    def test_d976_and_e28a_use_fixed_one_byte_cdd9_bound(self):
        # B3:6C24 is executable register setup, not a no-op:
        # R3=1, R2=0, R7=C3, R6=02, RET.
        self.assertEqual(
            self.dump[0x36C24:0x36C2D],
            bytes.fromhex("7B 01 7A 00 7F C3 7E 02 22"),
        )
        # 6D1C sets D8CF=1 and leaves DPTR at D8D0; each caller then
        # writes its two-byte CDD9 destination base through that DPTR.
        self.assertEqual(
            self.dump[0x36D1C:0x36D24],
            bytes.fromhex("90 D8 CF 74 01 F0 A3 22"),
        )
        # E28A's post-6D1C immediate stores set D8D0:D8D1=DC:A0.
        self.assertEqual(
            self.dump[0x3E29F:0x3E2A9],
            bytes.fromhex("12 6D 1C 74 DC F0 A3 74 A0 F0"),
        )
        self.assertEqual(
            self.dump[0x3E28A:0x3E2B3],
            bytes.fromhex(
                "EF 24 FC 70 40 12 6D 24 30 E0 2D 90 1D 17 "
                "E0 54 0F 90 DC A1 F0 12 6D 1C 74 DC F0 "
                "A3 74 A0 F0 D2 0B 7D C2 12 6C 24 12 07 DA"
            ),
        )
        # D976 sets D8D0:D8D1 to D8C8 for the first CDD9 call and D8C9
        # for the second. 6D1C is the mode+DPTR setup used by both.
        self.assertEqual(
            self.dump[0x3D98A:0x3D994],
            bytes.fromhex("12 6D 1C 74 D8 F0 A3 74 C8 F0"),
        )
        self.assertEqual(
            self.dump[0x3D9A4:0x3D9BD],
            bytes.fromhex(
                "12 6D 1C 74 D8 F0 A3 74 C9 F0 D2 0B "
                "7B 01 7A 00 7D C0 7F C3 7E 02 12 07 DA"
            ),
        )

    def test_current_d976_call_setup_and_dispatch_bytes(self):
        # The actual D0F7 caller is B3:9CB8. It establishes DC9B and R7=4
        # before entering D0F7; starting directly at D0F7 omits this state.
        self.assertEqual(
            self.dump[0x39CB8:0x39CC4],
            bytes.fromhex("90 DC 9B E0 54 E3 44 04 F0 7F 04 12"),
        )
        # B3:E68B receives R7=4 and calls D976; D976 then enters the
        # 07DA -> B3:024C/1Fxx far-call path to B7:CDD9.
        self.assertEqual(
            self.dump[0x3E68B:0x3E690],
            bytes.fromhex("90 D8 C6 EF F0"),  # E68B stores its R7 parameter.
        )
        self.assertEqual(
            self.dump[0x3E6AC:0x3E6AF],
            bytes.fromhex("12 D9 76"),  # E68B calls D976 after the R7==4 check.
        )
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
        # The B3:024C bank-call trampoline pushes the caller-bank return
        # trampoline and DPTR target before switching.
        self.assertEqual(
            self.dump[0x3024C:0x3025E],
            bytes.fromhex("E5 4C 54 0F C4 C0 E0 74 1F C0 E0 C0 82 C0 83 02 1F 70"),
        )
        self.assertEqual(
            self.dump[0x1F30:0x1F3B],
            bytes.fromhex("F8 74 03 90 FF FF F5 4C F0 E8 22"),
        )
        self.assertEqual(
            self.dump[0x1F70:0x1F7B],
            bytes.fromhex("F8 74 07 90 FF FF F5 4C F0 E8 22"),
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
        # Execute the real E68B(R7=4)->D976 path with the real 024C/1Fxx
        # far-call trampoline and real 1B0E helper. At each 1432 entry,
        # verify that R1:R2 matches the live
        # D8D1:D8D0 descriptor and that the one-byte offset is zero.
        cpu = make_d976_cpu()
        cpu.run(0xE68B, max_steps=200000)

        cdd9_entries = [
            (bank, pc) for bank, pc, _op in cpu.executed_pc_trace
            if bank == 7 and pc == 0xCDD9
        ]
        self.assertEqual(cdd9_entries, [(7, 0xCDD9), (7, 0xCDD9)])

        call_rows = [row for row in cpu.state_trace if row[1] == 0x1432]
        self.assertEqual(len(call_rows), 2)
        for index, row in enumerate(call_rows):
            regs = row[10]
            xdata = dict(row[11])
            descriptor_base = (xdata.get(0xD8D0, 0) << 8) | xdata.get(0xD8D1, 0)
            register_base = (regs[2] << 8) | regs[1]
            self.assertEqual(regs[3], 1)
            self.assertEqual(register_base, descriptor_base)
            self.assertEqual(descriptor_base, (0xD8C8, 0xD8C9)[index])
            self.assertEqual((xdata.get(0xD8D3, 0), xdata.get(0xD8D4, 0)), (0, 0))

        writes = [
            (addr, value) for pc, addr, value in cpu.xdata_write_trace
            if pc == 0x1440
        ]
        self.assertEqual(writes, [(0xD8C8, 0x5A), (0xD8C9, 0x5A)])
        descriptor_writes = [
            (addr, value) for _pc, addr, value in cpu.xdata_write_trace
            if addr in (0xD8D0, 0xD8D1)
        ]
        self.assertEqual(
            descriptor_writes,
            [(0xD8D0, 0xD8), (0xD8D1, 0xC8), (0xD8D0, 0xD8), (0xD8D1, 0xC9)],
        )
        self.assertEqual(cpu.x.get(0xD8CD), 0x00)
        self.assertEqual(cpu.x.get(0xD8CE), 0x01)
        self.assertEqual((cpu.x.get(0xDDE0), cpu.x.get(0xDDE1)), (0xA5, 0x5A))
        self.assertFalse(any(addr in (0xDDE0, 0xDDE1) for _pc, addr, _v in cpu.xdata_write_trace))
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.sp, 0x53)

    def test_d976_replaces_synthetic_descriptor_base_before_cdd9(self):
        # 6D1C leaves DPTR at D8D0. D976 writes D8D0:D8D1 itself before
        # each CDD9 call, replacing any synthetic inherited descriptor.
        for base in (0xDDE0, 0xDDE1):
            with self.subTest(base=f"{base:04X}"):
                cpu = make_d976_cpu(base)
                cpu.run(0xE68B, max_steps=200000)
                call_rows = [row for row in cpu.state_trace if row[1] == 0x1432]
                self.assertEqual(len(call_rows), 2)
                for index, row in enumerate(call_rows):
                    regs = row[10]
                    xdata = dict(row[11])
                    descriptor_base = (xdata.get(0xD8D0, 0) << 8) | xdata.get(0xD8D1, 0)
                    register_base = (regs[2] << 8) | regs[1]
                    expected_base = (0xD8C8, 0xD8C9)[index]
                    self.assertEqual(descriptor_base, expected_base)
                    self.assertEqual(register_base, expected_base)
                    self.assertEqual(regs[3], 1)
                writes = [
                    addr for pc, addr, _value in cpu.xdata_write_trace
                    if pc == 0x1440
                ]
                self.assertEqual(writes, [0xD8C8, 0xD8C9])
                self.assertEqual((cpu.x.get(0xDDE0), cpu.x.get(0xDDE1)), (0xA5, 0x5A))
                self.assertFalse(any(addr in (0xDDE0, 0xDDE1) for _pc, addr, _v in cpu.xdata_write_trace))
                self.assertEqual(cpu.iram[0x4C], 3)
                self.assertEqual(cpu.sp, 0x53)

    def test_full_e28a_executes_one_byte_cdd9_call_with_real_far_dispatch(self):
        cpu = make_e28a_cpu()
        cpu.run(0xE28A, max_steps=200000)

        cdd9_entries = [
            (bank, pc) for bank, pc, _op in cpu.executed_pc_trace
            if bank == 7 and pc == 0xCDD9
        ]
        self.assertEqual(cdd9_entries, [(7, 0xCDD9)])
        call_rows = [row for row in cpu.state_trace if row[1] == 0x1432]
        self.assertEqual(len(call_rows), 1)
        row = call_rows[0]
        regs = row[10]
        xdata = dict(row[11])
        descriptor_base = (xdata.get(0xD8D0, 0) << 8) | xdata.get(0xD8D1, 0)
        register_base = (regs[2] << 8) | regs[1]
        self.assertEqual(regs[3], 1)
        self.assertEqual(register_base, descriptor_base)
        self.assertEqual((xdata.get(0xD8D3, 0), xdata.get(0xD8D4, 0)), (0, 0))
        writes = [
            (addr, value) for pc, addr, value in cpu.xdata_write_trace
            if pc == 0x1440
        ]
        self.assertEqual(writes, [(0xDCA0, 0x5A)])
        self.assertEqual(
            [(addr, value) for _pc, addr, value in cpu.xdata_write_trace
             if addr in (0xD8D0, 0xD8D1)],
            [(0xD8D0, 0xDC), (0xD8D1, 0xA0)],
        )
        self.assertEqual((cpu.x.get(0xDDE0), cpu.x.get(0xDDE1)), (0xA5, 0x5A))
        self.assertFalse(any(addr in (0xDDE0, 0xDDE1) for _pc, addr, _v in cpu.xdata_write_trace))
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.sp, 0x53)

    def test_e28a_replaces_synthetic_descriptor_base_before_cdd9(self):
        # E28A's real path writes D8D0:D8D1= DCA0 after 6D1C.
        for base in (0xDDE0, 0xDDE1):
            with self.subTest(base=f"{base:04X}"):
                cpu = make_e28a_cpu(base)
                cpu.run(0xE28A, max_steps=200000)
                call_rows = [row for row in cpu.state_trace if row[1] == 0x1432]
                self.assertEqual(len(call_rows), 1)
                row = call_rows[0]
                regs = row[10]
                xdata = dict(row[11])
                descriptor_base = (xdata.get(0xD8D0, 0) << 8) | xdata.get(0xD8D1, 0)
                register_base = (regs[2] << 8) | regs[1]
                self.assertEqual(descriptor_base, 0xDCA0)
                self.assertEqual(register_base, 0xDCA0)
                self.assertEqual(regs[3], 1)
                writes = [
                    (addr, value) for pc, addr, value in cpu.xdata_write_trace
                    if pc == 0x1440
                ]
                self.assertEqual(writes, [(0xDCA0, 0x5A)])
                self.assertEqual((cpu.x.get(0xDDE0), cpu.x.get(0xDDE1)), (0xA5, 0x5A))
                self.assertFalse(any(addr in (0xDDE0, 0xDDE1) for _pc, addr, _v in cpu.xdata_write_trace))
                self.assertEqual(cpu.iram[0x4C], 3)
                self.assertEqual(cpu.sp, 0x53)

    def test_d0f7_caller_path_reaches_e28a_and_uses_assigned_base(self):
        cpu = make_d0f7_cpu()
        try:
            cpu.run(0x9CB8, max_steps=200000)
        except E28AReturned:
            pass
        else:
            self.fail("D0F7 did not return from its E28A call at B3:D110")

        visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        self.assertIn((3, 0x9CB8), visited)
        self.assertIn((3, 0xD0F7), visited)
        cdd9_entries = [
            (bank, pc) for bank, pc, _op in cpu.executed_pc_trace
            if bank == 7 and pc == 0xCDD9
        ]
        self.assertEqual(cdd9_entries, [(7, 0xCDD9)])
        call_rows = [row for row in cpu.state_trace if row[1] == 0x1432]
        self.assertEqual(len(call_rows), 1)
        row = call_rows[0]
        regs = row[10]
        xdata = dict(row[11])
        descriptor_base = (xdata.get(0xD8D0, 0) << 8) | xdata.get(0xD8D1, 0)
        register_base = (regs[2] << 8) | regs[1]
        self.assertEqual(regs[3], 1)
        self.assertEqual(register_base, descriptor_base)
        self.assertEqual((xdata.get(0xD8D3, 0), xdata.get(0xD8D4, 0)), (0, 0))
        writes = [
            (addr, value) for pc, addr, value in cpu.xdata_write_trace
            if pc == 0x1440
        ]
        self.assertEqual(writes, [(0xDCA0, 0x5A)])
        self.assertEqual((cpu.x.get(0xDDE0), cpu.x.get(0xDDE1)), (0xA5, 0x5A))
        self.assertFalse(any(addr in (0xDDE0, 0xDDE1) for _pc, addr, _v in cpu.xdata_write_trace))
        self.assertEqual(cpu.iram[0x4C], 3)
        self.assertEqual(cpu.sp, 0x57)

    def test_d0f7_e28a_replaces_synthetic_descriptor_base_before_cdd9(self):
        for base in (0xDDE0, 0xDDE1):
            with self.subTest(base=f"{base:04X}"):
                cpu = make_d0f7_cpu(base)
                try:
                    cpu.run(0x9CB8, max_steps=200000)
                except E28AReturned:
                    pass
                else:
                    self.fail("D0F7 did not return from its E28A call at B3:D110")
                call_rows = [row for row in cpu.state_trace if row[1] == 0x1432]
                self.assertEqual(len(call_rows), 1)
                row = call_rows[0]
                regs = row[10]
                xdata = dict(row[11])
                descriptor_base = (xdata.get(0xD8D0, 0) << 8) | xdata.get(0xD8D1, 0)
                register_base = (regs[2] << 8) | regs[1]
                self.assertEqual(descriptor_base, 0xDCA0)
                self.assertEqual(register_base, 0xDCA0)
                self.assertEqual(regs[3], 1)
                writes = [
                    (addr, value) for pc, addr, value in cpu.xdata_write_trace
                    if pc == 0x1440
                ]
                self.assertEqual(writes, [(0xDCA0, 0x5A)])
                self.assertEqual((cpu.x.get(0xDDE0), cpu.x.get(0xDDE1)), (0xA5, 0x5A))
                self.assertFalse(any(addr in (0xDDE0, 0xDDE1) for _pc, addr, _v in cpu.xdata_write_trace))
                self.assertEqual(cpu.iram[0x4C], 3)
                self.assertEqual(cpu.sp, 0x57)

    def test_cdd9_offset_span_can_overlap_markers_even_if_base_does_not(self):
        # Emulator-only range-overlap control: base DDD0 is not itself a
        # marker, but a 0x0020-byte CDD9 span crosses DDE0 and DDE1.
        cpu = make_cdd9_cpu(0xDDD0, r2=0x00, r3=0x20)
        cpu.run(0xCDD9, max_steps=100000)
        destinations = [
            addr for pc, addr, _value in cpu.xdata_write_trace
            if pc == 0x1440
        ]
        self.assertEqual(len(destinations), 0x20)
        self.assertEqual(destinations[0], 0xDDD0)
        self.assertEqual(destinations[-1], 0xDDEF)
        self.assertIn(0xDDE0, destinations)
        self.assertIn(0xDDE1, destinations)

    def test_cdd9_marker_base_negative_controls_really_hit_dde0_and_dde1(self):
        # Emulator-only sensitivity control for the isolated CDD9 writer.
        # Unlike the D976 caller harness, make_cdd9_cpu explicitly seeds the
        # destination registers consumed by the instrumented 1432 leaf.
        for base in (0xDDE0, 0xDDE1):
            with self.subTest(base=hex(base)):
                cpu = make_cdd9_cpu(base)
                cpu.run(0xCDD9, max_steps=20000)
                writes = [
                    (addr, value) for pc, addr, value in cpu.xdata_write_trace
                    if pc == 0x1440
                ]
                self.assertEqual(writes, [(base, 0x5A)])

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
