#!/usr/bin/env python3
"""Execute the pinned E030 caller path and capture B4:B202 descriptor writes.

This scenario test is not a proof for every runtime input state. It executes
E030's real 13B4 setup and the banked A8CA/DA52/B202 path, including the real
common 1937 helper used both by B202 and the subsequent E030 continuation.
"""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from current_d_full_readback import load_full_dump  # noqa: E402
from test_D_aspect_input_helper_v4 import (  # noqa: E402
    CPUCarryPSW,
    initial_xdata,
)


class B202Reached(Exception):
    """Stop a focused caller micro-execution at the B4:B202 entry."""


class StopAtB202CPU(CPUCarryPSW):
    def fetch_code(self, pc):
        if (self.iram[0x4C] & 0x0F) == 4 and (pc & 0xFFFF) == 0xB202:
            raise B202Reached
        return super().fetch_code(pc)


class TrackF15FB202CPU(CPUCarryPSW):
    """Track every direct B202 caller reached during the F15F path."""

    TARGETS = {
        (1, 0x58C8): (1, 0x58CB),
        (1, 0x81F2): (1, 0x81F5),
        (2, 0x6DBB): (2, 0x6DBE),
        (3, 0x7CEE): (3, 0x7CF1),
        (3, 0x7DDE): (3, 0x7DE1),
        (3, 0x8183): (3, 0x8186),
        (3, 0x82A5): (3, 0x82A8),
        (3, 0x9402): (3, 0x9405),
        (3, 0xA237): (3, 0xA23A),
        (3, 0xA952): (3, 0xA955),
        (3, 0xA995): (3, 0xA998),
        (3, 0xA9E7): (3, 0xA9EA),
        (3, 0xB76C): (3, 0xB76F),
        (3, 0xDAB7): (3, 0xDABA),
        (3, 0xE38D): (3, 0xE390),
        (5, 0xA1FA): (5, 0xA1FD),
    }

    def __init__(self, *args, **kwargs):
        super().__init__(*args, **kwargs)
        self.pending_target = None
        self.active_target = None
        self.target_results = []

    def fetch_code(self, pc):
        bank = self.iram[0x4C] & 0x0F
        pc &= 0xFFFF
        target = self.TARGETS.get((bank, pc))
        if target is not None:
            self.pending_target = ((bank, pc), target)
        if self.pending_target is not None and bank == 4 and pc == 0xB202:
            source, (return_bank, return_pc) = self.pending_target
            self.active_target = {
                "source": source,
                "return_bank": return_bank,
                "return_pc": return_pc,
                "entry_regs": tuple(self.R(i) for i in range(8)),
                "entry_sp": self.sp,
                "write_start": len(self.xdata_write_trace),
                "pc_start": len(self.executed_pc_trace),
                "state_start": len(self.state_trace),
                "descriptor_entry": tuple(self.x.get(a, 0) for a in range(0xD8CF, 0xD8D3)),
            }
            self.pending_target = None
        if (
            self.active_target is not None
            and bank == self.active_target["return_bank"]
            and pc == self.active_target["return_pc"]
        ):
            item = dict(self.active_target)
            body_pcs = self.executed_pc_trace[item["pc_start"]:]
            body_states = self.state_trace[item["state_start"]:]
            item["writer_branch"] = any(
                bank == 4 and pc in (0xB262, 0xB273)
                for bank, pc, _op in body_pcs
            )
            gate_rows = [
                row for row in body_states if row[0] == 4 and row[1] == 0xB248
            ]
            item["gate_state"] = (
                {
                    "A": gate_rows[0][3],
                    "R6": gate_rows[0][10][6],
                    "R7": gate_rows[0][10][7],
                    "opcode": gate_rows[0][2],
                }
                if gate_rows else None
            )
            body_writes = self.xdata_write_trace[item["write_start"]:]
            item["descriptor_writes"] = [
                (write_pc, address, value)
                for write_pc, address, value in body_writes
                if 0xD8CF <= address <= 0xD8D2
            ]
            item["marker_writes"] = [
                write for write in body_writes if write[1] in (0xDDE0, 0xDDE1)
            ]
            item["descriptor_exit"] = tuple(self.x.get(a, 0) for a in range(0xD8CF, 0xD8D3))
            item["exit_sp"] = self.sp
            self.target_results.append(item)
            self.active_target = None
            reached = {entry["source"] for entry in self.target_results}
            if {(3, 0x9402), (5, 0xA1FA)}.issubset(reached):
                raise B202Reached
        return super().fetch_code(pc)


class StopAfterA1FAB202CPU(TrackF15FB202CPU):
    """Stop immediately after the real B5:A1FA -> B4:B202 body returns."""

    def fetch_code(self, pc):
        bank = self.iram[0x4C] & 0x0F
        pc &= 0xFFFF
        if pc in (0x04AA, 0x0228, 0x024C, 0x031E, 0x1F20, 0x1F40, 0x1F70,
                  0xB304, 0xB3AC, 0xB3FD, 0xFDD3, 0xFE56, 0xFEF4, 0xA8E6, 0xA1FA, 0xA1FD):
            self.bank_path_trace.append((bank, pc))
        data = super().fetch_code(pc)
        if bank == 5 and pc == 0xA1FD and any(
            item["source"] == (5, 0xA1FA) for item in self.target_results
        ):
            raise B202Reached
        return data


class StopAfterB202CPU(CPUCarryPSW):
    """Capture one B202 body and stop at its caller's return PC."""

    def __init__(self, *args, return_pc, return_bank=3, **kwargs):
        super().__init__(*args, **kwargs)
        self.return_pc = return_pc
        self.return_bank = return_bank
        self.b202_seen = False
        self.b202_entry_regs = None
        self.b202_write_start = None
        self.b202_pc_start = None
        self.b202_state_start = None
        self.b202_state_rows = []
        self.b202_entry_sp = None
        self.b202_exit_sp = None

    def fetch_code(self, pc):
        bank = self.iram[0x4C] & 0x0F
        pc &= 0xFFFF
        if bank == 4 and pc == 0xB202 and not self.b202_seen:
            self.b202_seen = True
            self.b202_entry_regs = tuple(self.R(i) for i in range(8))
            self.b202_entry_sp = self.sp
            self.b202_write_start = len(self.xdata_write_trace)
            self.b202_pc_start = len(self.executed_pc_trace)
            self.b202_state_start = len(self.state_trace)
        if self.b202_seen and bank == self.return_bank and pc == self.return_pc:
            self.b202_exit_sp = self.sp
            self.b202_state_rows = self.state_trace[self.b202_state_start:]
            raise B202Reached
        return super().fetch_code(pc)


def run_to_b202_from_b3(entry, dptr=None):
    dump = load_full_dump()
    code = bytearray(dump[:0x10000])
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    cpu = StopAtB202CPU(
        code, 0, dict(initial_xdata(mode=1, width=2560, height=1440))
    )
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.sp = 0x53
    cpu.iram[0x4C] = 3
    cpu.wr(0xD0, 0)
    if dptr is not None:
        cpu.dptr = dptr
    try:
        cpu.run(entry, max_steps=100000)
    except B202Reached:
        return cpu
    raise AssertionError(f"B3:{entry:04X} did not reach B4:B202")


def run_through_b202_from_b3(entry, return_pc, dptr=None):
    dump = load_full_dump()
    code = bytearray(dump[:0x10000])
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    cpu = StopAfterB202CPU(
        code, 0, dict(initial_xdata(mode=1, width=2560, height=1440)),
        return_pc=return_pc,
    )
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.state_trace_ranges = ((0xB202, 0xB402),)
    cpu.state_trace_xdata_addresses = tuple(range(0xD8C3, 0xD8E9)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.sp = 0x53
    cpu.iram[0x4C] = 3
    cpu.wr(0xD0, 0)
    if dptr is not None:
        cpu.dptr = dptr
    try:
        cpu.run(entry, max_steps=1000000)
    except B202Reached:
        if not cpu.b202_seen:
            raise AssertionError(f"B3:{entry:04X} returned before B4:B202")
        return cpu
    raise AssertionError(f"B3:{entry:04X} did not return from B4:B202")


def run_through_b202_from_b2(entry=0x6D52, return_pc=0x6DBE):
    """Execute the B2:6D52 sequence containing the B2:6DBB -> B4:B202 call."""
    dump = load_full_dump()
    code = bytearray(dump[:0x10000])
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    x = initial_xdata(mode=1, width=2560, height=1440)
    x[0xDDE0] = 0xA5
    x[0xDDE1] = 0x5A
    cpu = StopAfterB202CPU(
        code, 0, dict(x), return_pc=return_pc, return_bank=2,
    )
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.state_trace_ranges = ((0xB202, 0xB402),)
    cpu.state_trace_xdata_addresses = tuple(range(0xD8C3, 0xD8E9)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.sp = 0x53
    cpu.iram[0x4C] = 2
    cpu.wr(0xD0, 0)
    try:
        cpu.run(entry, max_steps=1_000_000)
    except B202Reached:
        if not cpu.b202_seen:
            raise AssertionError(f"B2:{entry:04X} returned before B4:B202")
        return cpu
    raise AssertionError(
        f"B2:{entry:04X} did not return from B4:B202; "
        f"last_pc={cpu.current_pc!r}; bank={cpu.iram[0x4C] & 0x0F}"
    )


def run_b5_a1fa_callsite_body(entry_regs=(0, 0xFF, 0xFF, 0xFF)):
    """Execute the real B5:A1D0 prelude through the B5:A1FA -> B4:B202 call.

    A1D0 is an interior block in A8E6. Its preceding A8E6 code has already
    pushed R4:R6; reproduce that saved-register frame explicitly, then execute
    the two real 181D descriptor stores and the actual LCALL 06DE at A1FA.
    This is callsite-body coverage, not proof of the outer A8E6 branch's
    production reachability.
    """
    dump = load_full_dump()
    code = bytearray(dump[:0x10000])
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    x = initial_xdata(mode=1, width=2560, height=1440)
    x.update({
        0xDA1D: 0x00, 0xDA1E: 0x00,
        0xDA31: 0x00, 0xDA32: 0x00,
        # Match the known B202 writer-branch input descriptor captured from
        # the D F15F path; A1D0 overwrites only D8C7..D8CA and D8CB..D8CE.
        0xD8C3: 0x00, 0xD8C4: 0x00, 0xD8C5: 0x37, 0xD8C6: 0xEE,
        0xD8CF: 0x00, 0xD8D0: 0xD8, 0xD8D1: 0xAA, 0xD8D2: 0x00,
        0xDDE0: 0xA5, 0xDDE1: 0x5A,
    })
    cpu = StopAfterA1FAB202CPU(code, 0, dict(x))
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.state_trace_ranges = ((0xB202, 0xB402),)
    cpu.state_trace_xdata_addresses = tuple(range(0xD8C3, 0xD8E9)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.bank_path_trace = []
    cpu.sp = 0x56
    cpu.iram[0x4C] = 5
    cpu.wr(0xD0, 0)
    r4, r5, r6, r7 = entry_regs
    cpu.iram[0x54] = r4
    cpu.iram[0x55] = r5
    cpu.iram[0x56] = r6
    cpu.setR(7, r7)
    # B202 switches to register bank 1 before reading R4..R7.
    cpu.iram[0x0C] = r4
    cpu.iram[0x0D] = r5
    cpu.iram[0x0E] = r6
    cpu.iram[0x0F] = r7
    try:
        cpu.run(0xA1D0, max_steps=200_000)
    except B202Reached:
        return cpu
    raise AssertionError(
        "B5:A1D0 did not reach its real B5:A1FA -> B4:B202 call; "
        f"trace={cpu.bank_path_trace!r}; last_pc={cpu.current_pc!r}"
    )


def run_b5_b304_param3_caller():
    """Run the actual B5:B304 caller that conditionally dispatches to B5:FEF4."""
    dump = load_full_dump()
    code = bytearray(dump[:0x10000])
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    x = initial_xdata(mode=1, width=2560, height=1440)
    x[0xDD17] = 0x23  # low bits select B304 mode 3; bit 5 sets FDD3 carry.
    x[0x06C0] = 0x30  # F6CA's first D943 state selects mode 3 instead of mode 2.
    x[0xDDE0] = 0xA5
    x[0xDDE1] = 0x5A
    cpu = StopAfterA1FAB202CPU(code, 0, dict(x))
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.state_trace_ranges = ((0xB202, 0xB402),)
    cpu.state_trace_xdata_addresses = tuple(range(0xD8C3, 0xD8E9)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.bank_path_trace = []
    cpu.sp = 0x53
    cpu.iram[0x4C] = 5
    cpu.wr(0xD0, 0)
    try:
        cpu.run(0xB304, max_steps=2_000_000)
    except B202Reached:
        return cpu
    return cpu


def run_b5_fef4_dispatch_probe(xdata_overrides=None, capture_a8e6_state=False, width=2560, height=1440, force_a1fa_path_guards=False):
    """Enter the D shared 04AA -> 0228 dispatch with B5 selected.

    The pinned B0:04AA bytes load DPTR=FEF4 and jump through the native
    bank dispatcher. This executes the real B5:FEF4 -> A8E6 path rather
    than calling the B5:A1FA callsite directly.
    """
    dump = load_full_dump()
    code = bytearray(dump[:0x10000])
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    x = initial_xdata(mode=1, width=width, height=height)
    # Seed the A8E6 comparison inputs. DB9A() copies DA17:DA18 into R4:R5;
    # it does not return a scalar value. The second pair DA7E:DA7F is read
    # separately by A8E6. These values are diagnostic, not a normal-state claim.
    x[0xDA18] = 0x01
    x[0xDA31], x[0xDA32] = 0xFF, 0xFF
    x[0xDA37] = x[0xDA38] = x[0xDA39] = x[0xDA3A] = 0x00
    x[0xDDE0] = 0xA5
    x[0xDDE1] = 0x5A
    if xdata_overrides:
        x.update(xdata_overrides)
    cpu_class = StopAfterA1FAB202CPU
    if force_a1fa_path_guards:
        class ForceD87DZeroCPU(StopAfterA1FAB202CPU):
            def fetch_code(self, pc):
                bank = self.iram[0x4C] & 0x0F
                pc &= 0xFFFF
                if bank == 5 and pc in (0xA9FB, 0xAA17, 0xAA26, 0xA12B, 0xA1A0, 0xA1D0, 0xA1FA, 0xA1FD):
                    self.bank_path_trace.append((bank, pc))
                if bank == 5 and pc == 0xA9FB:
                    self.forced_a9fb_cy_one = (self.cy, pc)
                    self.cy = 1
                if bank == 5 and pc == 0xAA26:
                    self.forced_r7_zero = (self.R(7), pc)
                    self.setR(7, 0)
                if bank == 5 and pc == 0xA1A0:
                    self.forced_a1a0_cy_zero = (self.cy, pc)
                    self.cy = 0
                return super().fetch_code(pc)
        cpu_class = ForceD87DZeroCPU
    cpu = cpu_class(code, 0, dict(x))
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.state_trace_ranges = (
        ((0xA8E6, 0xAA00), (0xAA17, 0xAA41), (0xAA41, 0xAB00), (0xB202, 0xB402))
        if capture_a8e6_state else ((0xB202, 0xB402),)
    )
    cpu.state_trace_xdata_addresses = (
        (0xDA17, 0xDA18, 0xDA1D, 0xDA1E, 0xDA21, 0xDA22,
         0xDA23, 0xDA24, 0xDA7E, 0xDA7F, 0xDCF1, 0xDCF2,
         0xD87C, 0xD87D, 0xD87E, 0xD87F, 0xDDE0, 0xDDE1)
        if capture_a8e6_state
        else tuple(range(0xD8C3, 0xD8E9)) + (0xDDE0, 0xDDE1)
    )
    cpu.state_trace_stack_depth = 8
    cpu.bank_path_trace = []
    cpu.sp = 0x53
    cpu.iram[0x4C] = 5
    cpu.wr(0xD0, 0)
    try:
        cpu.run(0x04AA, max_steps=2_000_000)
    except B202Reached:
        return cpu
    except RuntimeError as exc:
        raise RuntimeError(
            f"{exc}; bank={cpu.iram[0x4C] & 0x0F}; "
            f"markers={(cpu.x.get(0xDDE0, 0), cpu.x.get(0xDDE1, 0))!r}"
        ) from exc
    return cpu


def run_native_e030(xdata):
    dump = load_full_dump()
    code = bytearray(dump[:0x10000])
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    # The D dump's shared-code boundary is 0x26E1: every address below it
    # must fetch from bank 0, not from the currently selected function bank.
    # E030 is the real caller of A8CA. Starting at A8CA would skip the
    # preceding 13B4 setup that establishes the R4-R7 values consumed by
    # B4:B202. Keep the shared 1937 helper unmodified: B202 itself calls it
    # to calculate descriptor fields, so stubbing it would invalidate results.
    cpu = CPUCarryPSW(code, 0, dict(xdata))
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    # Capture only B4:B202 and its shared 170C comparator. This is diagnostic
    # instrumentation: it does not alter opcode semantics or firmware state.
    cpu.state_trace_ranges = ((0xB202, 0xB402), (0x170C, 0x171D))
    cpu.state_trace_xdata_addresses = tuple(range(0xD8C3, 0xD8E9)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.sp = 0x53  # reset-time firmware stack baseline
    cpu.iram[0x4C] = 3
    cpu.wr(0xD0, 0)
    cpu.run(0xE030, max_steps=1000000)
    return cpu


class TestDDE0DDE1B202RuntimeDescriptor(unittest.TestCase):

    def test_b2_d1c7_fed6_b1_584f_b202_path_does_not_clobber_markers(self):
        cpu = run_b2_d1c7_fed6_path()
        sources = [item["source"] for item in cpu.target_results]
        self.assertIn((1, 0x58C8), sources, "B1:584F B202 call was not exercised")
        marker_writes = [
            item for item in cpu.xdata_write_trace
            if item[1] in (0xDDE0, 0xDDE1)
        ]
        self.assertEqual(marker_writes, [], f"B1:FED6 path clobbered DDE0/DDE1: {marker_writes!r}")
        for item in cpu.target_results:
            self.assertEqual(
                item["marker_writes"], [],
                f"B202 call {item['source']} wrote DDE0/DDE1",
            )
            if item["descriptor_writes"]:
                self.assertTrue(item["writer_branch"])
            exit_base = (item["descriptor_exit"][1] << 8) | item["descriptor_exit"][2]
            self.assertNotIn(exit_base, (0xDDE0, 0xDDE1))
        self.assertEqual(cpu.iram[0x4C] & 0x0F, 2)
        # The harness stops at B2:1103 before its RET consumes CPU.run's
        # two-byte 0xFFFF sentinel frame, so SP remains at 0x55 here.
        self.assertEqual(cpu.sp, 0x55)

    def test_all_direct_06de_callsite_inventory(self):
        dump = load_full_dump()
        expected = {
            0: (),
            1: (0x58C8, 0x81F2),
            2: (0x6DBB,),
            3: (
                0x7CEE, 0x7DDE, 0x8183, 0x82A5, 0x9402,
                0xA237, 0xA952, 0xA995, 0xA9E7, 0xB76C,
                0xDAB7, 0xE38D,
            ),
            4: (),
            5: (0xA1FA,),
            6: (),
            7: (),
            8: (),
        }
        actual = {}
        for bank in range(9):
            image = dump[bank * 0x10000:(bank + 1) * 0x10000]
            actual[bank] = tuple(
                offset for offset in range(0x10000 - 2)
                if image[offset:offset + 3] == b"\x12\x06\xde"
            )
        self.assertEqual(actual, expected, "raw LCALL 06DE caller inventory changed")

    def test_b3_93c4_zeros_d88e_d891_and_loads_da1d_da1e_for_b202(self):
        dump = load_full_dump()
        # 93C4 stores param_1 at D88D, then calls the inline-literal helper
        # with four zero bytes for D88E..D891. D88F/D890 are not inherited
        # inputs on this B202 path.
        self.assertEqual(
            dump[0x393C4:0x393D4],
            bytes.fromhex(
                "90 D8 8D EF F0 FB C2 07 A3 12 18 29 00 00 00 00"
            ),
        )
        # 7A7E reads the two-byte DA1D:DA1E input into R6:R7 and clears R4:R5.
        self.assertEqual(
            dump[0x37A7E:0x37A87],
            bytes.fromhex("E0 FE A3 E0 FF E4 FC FD 22"),
        )
        self.assertEqual(
            dump[0x393DC:0x393E4],
            bytes.fromhex("90 DA 1D 12 7A 7E C0 04"),
        )

    def test_b3_7ca3_8139_callers_supply_expected_r5_r6_register_state(self):
        # Stop at B4:B202 after executing the actual B3 helper/callsite bytes.
        # B2A4's initial DAxx reads populate D8CB..D8CE, but its shared tail
        # then normalizes the live R5:R6 register pair before the far call.
        # This is register-state characterization only: B202 does not use
        # R5:R6 as an XDATA pointer/base.
        cases = (
            ("7CEE", 0x7CE3, None, 0x1000),
            ("7DDE", 0x7DDB, None, 0x2000),
            ("8183", 0x8180, 0xDA35, 0x2000),
            ("82A5", 0x82A2, 0xDA2B, 0x2000),
        )
        for label, entry, dptr, expected_r5_r6 in cases:
            with self.subTest(callsite=label):
                cpu = run_to_b202_from_b3(entry, dptr=dptr)
                regs = tuple(cpu.R(i) for i in range(8))
                actual_r5_r6 = (regs[5] << 8) | regs[6]
                self.assertEqual(
                    actual_r5_r6, expected_r5_r6,
                    f"B3:{label} supplied unexpected R5:R6 register state; R4-R7={regs[4:8]!r}",
                )
                self.assertEqual(regs[7], 0)
                self.assertEqual(regs[4], 0)
                self.assertEqual(cpu.iram[0x4C] & 0x0F, 4)

    def test_b2_6dbb_runtime_descriptor_writer_path(self):
        cpu = run_through_b202_from_b2()
        visited = {(bank, pc) for bank, pc, _op in cpu.executed_pc_trace}
        self.assertIn((2, 0x6DBB), visited, "B2:6DBB direct B202 callsite was not reached")

        body = cpu.executed_pc_trace[cpu.b202_pc_start:]
        writer_branch = any(
            bank == 4 and pc in (0xB262, 0xB273)
            for bank, pc, _op in body
        )
        writes = cpu.xdata_write_trace[cpu.b202_write_start:]
        descriptor_writes = [
            (pc, address, value)
            for pc, address, value in writes
            if 0xD8CF <= address <= 0xD8D2
        ]
        marker_writes = [
            item for item in writes if item[1] in (0xDDE0, 0xDDE1)
        ]
        descriptor = tuple(cpu.x.get(a, 0) for a in range(0xD8CF, 0xD8D3))
        base = (descriptor[1] << 8) | descriptor[2]

        gate_rows = [
            row for row in cpu.b202_state_rows
            if row[0] == 4 and row[1] == 0xB248
        ]
        self.assertTrue(gate_rows, "B2:6DBB B202 path did not reach its descriptor gate")
        gate = {
            "A": gate_rows[0][3],
            "R6": gate_rows[0][10][6],
            "R7": gate_rows[0][10][7],
            "opcode": gate_rows[0][2],
        }
        print(
            f"B2:6DBB B202 entry_R4_R7={cpu.b202_entry_regs[4:8]!r} "
            f"gate={gate!r} writer_branch={writer_branch} "
            f"descriptor_writes={descriptor_writes!r} "
            f"final_descriptor={descriptor!r} marker_writes={marker_writes!r}"
        )
        if descriptor_writes:
            self.assertTrue(writer_branch)
        self.assertNotIn(base, (0xDDE0, 0xDDE1))
        self.assertEqual(marker_writes, [])
        self.assertEqual(cpu.iram[0x4C] & 0x0F, 2)
        self.assertEqual(cpu.b202_exit_sp, (cpu.b202_entry_sp - 4) & 0xFF)

    def test_emulator_anl_direct_rn_opcode(self):
        # D:DC38 executes opcode 0x59 (ANL direct,R1). Keep this small
        # semantic check beside the runtime path that depends on it.
        code = bytearray(0x10000)
        code[:3] = bytes.fromhex("59 30 22")
        cpu = CPUCarryPSW(code, 0, {})
        cpu.wr(0x30, 0xF0)
        cpu.setR(1, 0x0F)
        cpu.run(0x0000)
        self.assertEqual(cpu.rd(0x30), 0x00)

        # SUBB A,direct: A=0x10, direct=0x01, CY=1 -> A=0x0E.
        code = bytearray(0x10000)
        code[:3] = bytes.fromhex("95 30 22")
        cpu = CPUCarryPSW(code, 0, {})
        cpu.A = 0x10
        cpu.wr(0x30, 0x01)
        cpu.cy = 1
        cpu.run(0x0000)
        self.assertEqual(cpu.A, 0x0E)
        self.assertEqual(cpu.cy, 0)

        # ANL direct,#immediate: 0xF3 & 0x3C -> 0x30.
        code = bytearray(0x10000)
        code[:4] = bytes.fromhex("53 30 3C 22")
        cpu = CPUCarryPSW(code, 0, {})
        cpu.wr(0x30, 0xF3)
        cpu.run(0x0000)
        self.assertEqual(cpu.rd(0x30), 0x30)

    def test_b5_a1fa_callsite_body_uses_non_marker_descriptor(self):
        for regs in (
            (0x00, 0xFF, 0xFF, 0xFF),  # exercise B202's descriptor writer branch
            (0x00, 0x00, 0x00, 0x00),
        ):
            with self.subTest(entry_regs=regs):
                cpu = run_b5_a1fa_callsite_body(regs)
                calls = [
                    item for item in cpu.target_results
                    if item["source"] == (5, 0xA1FA)
                ]
                self.assertEqual(len(calls), 1)
                item = calls[0]
                self.assertEqual(item["marker_writes"], [])
                descriptor = item["descriptor_exit"]
                base = (descriptor[1] << 8) | descriptor[2]
                self.assertEqual(base, 0xD8AA)
                self.assertNotIn(base, (0xDDE0, 0xDDE1))
                marker_writes = [
                    w for w in cpu.xdata_write_trace if w[1] in (0xDDE0, 0xDDE1)
                ]
                self.assertEqual(marker_writes, [])
                print(
                    f"B5:A1FA callsite regs={regs!r}; "
                    f"entry_regs={item['entry_regs']!r}; gate={item['gate_state']!r}; "
                    f"writer_branch={item['writer_branch']}; "
                    f"descriptor={descriptor!r}; base={base:04X}; "
                    f"marker_writes={marker_writes!r}"
                )

    def test_b5_b304_mode3_probe_path_under_seeded_state(self):
        cpu = run_b5_b304_param3_caller()
        calls = [item for item in cpu.target_results if item["source"] == (5, 0xA1FA)]
        print(
            "B5:B304 param=3 path: "
            f"trace={cpu.bank_path_trace!r}; "
            f"last_pc={cpu.current_pc!r}; "
            f"D87C:D87F={tuple(cpu.x.get(a, 0) for a in range(0xD87C,0xD880))!r}; "
            f"DA17:DA18={(cpu.x.get(0xDA17,0),cpu.x.get(0xDA18,0))!r}; "
            f"DD17={cpu.x.get(0xDD17,0):02X}; PSW={cpu.rd(0xD0):02X}; "
            f"A1FA_calls={calls!r}"
        )
        if calls:
            self.assertEqual(len(calls), 1)
            self.assertEqual(calls[0]["marker_writes"], [])
            marker_writes = [
                w for w in cpu.xdata_write_trace if w[1] in (0xDDE0, 0xDDE1)
            ]
            self.assertEqual(marker_writes, [])
        else:
            self.assertIn((5, 0xB304), cpu.bank_path_trace)
            self.assertNotIn((5, 0xA1FA), cpu.bank_path_trace)

    def test_b5_fef4_dispatch_reaches_a8e6_under_probe_state(self):
        cpu = run_b5_fef4_dispatch_probe()
        expected = [
            (5, 0x04AA),
            (5, 0x0228),
            (5, 0xFEF4),
            (5, 0xA8E6),
        ]
        self.assertEqual(cpu.bank_path_trace, expected)
        self.assertNotIn((5, 0xA1FA), cpu.bank_path_trace)
        self.assertEqual(cpu.x.get(0xD87D, 0), 1)
        marker_writes = [
            w for w in cpu.xdata_write_trace if w[1] in (0xDDE0, 0xDDE1)
        ]
        self.assertEqual(marker_writes, [])
        print(
            "B0:04AA -> B5:FEF4 -> B5:A8E6 probe; "
            f"A8E6 branch guard D87D={cpu.x.get(0xD87D, 0):02X}; "
            f"B5:A1FA not reached; marker_writes={marker_writes!r}"
        )

    def test_b5_fef4_a8e6_d87d_branch_sweep(self):
        # Probe the actual B5:FEF4 -> B5:A8E6 entry while varying the live
        # DA17:DA18 comparison input. These are emulator probes, not asserted
        # physical timings; the purpose is to identify the branch condition
        # that can reach the interior B5:A1FA -> B4:B202 callsite.
        scenarios = (
            ("wqhd-2560x1440", {}, 2560, 1440),
            ("hd-1920x1080", {}, 1920, 1080),
            ("hd-1920x1080-matched-counter", {
                0xDA17: 0x00, 0xDA18: 0x0B, 0xDA7E: 0x03, 0xDA7F: 0xE3,
            }, 1920, 1080),
        )
        for label, overrides, width, height in scenarios:
            with self.subTest(timing=label):
                cpu = run_b5_fef4_dispatch_probe(
                    overrides, capture_a8e6_state=True, width=width, height=height
                )
                calls = [
                    item for item in cpu.target_results
                    if item["source"] == (5, 0xA1FA)
                ]
                marker_writes = [
                    write for write in cpu.xdata_write_trace
                    if write[1] in (0xDDE0, 0xDDE1)
                ]
                d87c_d87f = tuple(cpu.x.get(a, 0) for a in range(0xD87C, 0xD880))
                d87_writes = [
                    write for write in cpu.xdata_write_trace
                    if 0xD87C <= write[1] <= 0xD87F
                ]
                branch_opcodes = {
                    0x10, 0x20, 0x30, 0x40, 0x50, 0x60, 0x70, 0x73, 0x80,
                    *range(0xB4, 0xC0),
                }
                trace_rows = [
                    (row[1], row[2], row[3], row[5], row[6], row[10][4:8],
                     tuple((address, value) for address, value in row[11]
                           if address in (0xDA17, 0xDA18, 0xDA1D, 0xDA1E,
                                          0xDA21, 0xDA22, 0xDA23, 0xDA24,
                                          0xDA7E, 0xDA7F, 0xDCF1, 0xDCF2,
                                          0xD87C, 0xD87D)))
                    for row in cpu.state_trace
                    if row[2] in branch_opcodes
                ]
                print(
                    f"B5:FEF4/A8E6 branch sweep [{label}]: "
                    f"path={cpu.bank_path_trace!r}; "
                    f"D87C:D87F={d87c_d87f!r}; "
                    f"D87_writes={d87_writes!r}; "
                    f"A8E6_state_rows={trace_rows!r}; "
                    f"A1FA_calls={calls!r}; "
                    f"marker_writes={marker_writes!r}"
                )
                self.assertEqual(marker_writes, [])
                if calls:
                    self.assertEqual(len(calls), 1)
                    self.assertEqual(calls[0]["marker_writes"], [])

    def test_b5_fef4_forced_a1fa_path_for_wqhd_and_1080p(self):
        # Force only the three branch guards needed to traverse the existing
        # native path: A9FB -> AA17, AA26 -> A12B, and A1A0 -> A1D0/A1FA.
        # The remaining code and B202 descriptor state come from the D dump.
        for label, width, height in (
            ("WQHD-2560x1440", 2560, 1440),
            ("HD-1920x1080", 1920, 1080),
        ):
            with self.subTest(timing=label):
                cpu = run_b5_fef4_dispatch_probe(
                    {}, capture_a8e6_state=True, width=width, height=height,
                    force_a1fa_path_guards=True,
                )
                calls = [
                    item for item in cpu.target_results
                    if item["source"] == (5, 0xA1FA)
                ]
                marker_writes = [
                    write for write in cpu.xdata_write_trace
                    if write[1] in (0xDDE0, 0xDDE1)
                ]
                call_stack = [
                    (item["entry_sp"], item["exit_sp"]) for item in calls
                ]
                print(
                    f"B5:FEF4 {label} forced-A1FA-path probe: "
                    f"path={cpu.bank_path_trace!r}; "
                    f"forced_a9fb={getattr(cpu, 'forced_a9fb_cy_one', None)!r}; "
                    f"forced_r7={getattr(cpu, 'forced_r7_zero', None)!r}; "
                    f"forced_a1a0={getattr(cpu, 'forced_a1a0_cy_zero', None)!r}; "
                    f"call_stack={call_stack!r}; final_sp={cpu.sp!r}; "
                    f"A1FA_calls={calls!r}; marker_writes={marker_writes!r}"
                )
                self.assertEqual(len(calls), 1)
                self.assertEqual(calls[0]["marker_writes"], [])
                self.assertEqual(marker_writes, [])


    def test_f15f_path_b202_descriptor_writer_callers(self):
        dump = load_full_dump()
        code = bytearray(dump[:0x10000])
        banks = {
            bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
            for bank in range(9)
        }
        x = initial_xdata(mode=1, width=2560, height=1440)
        x[0xDDE0] = 0xA5
        x[0xDDE1] = 0x5A
        cpu = TrackF15FB202CPU(code, 0, dict(x))
        cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
        cpu.state_trace_ranges = ((0xB202, 0xB402),)
        cpu.state_trace_xdata_addresses = tuple(range(0xD8C3, 0xD8E9)) + (0xDDE0, 0xDDE1)
        cpu.state_trace_stack_depth = 8
        cpu.sp = 0x53
        cpu.iram[0x4C] = 3
        cpu.wr(0xD0, 0)

        try:
            cpu.run(0xF15F, max_steps=2000000)
        except B202Reached:
            pass
        except RuntimeError as exc:
            if str(exc) != "opcode 59 at DC38":
                raise
            print(
                "F15F diagnostic stop at unimplemented D:DC38 opcode 0x59; "
                f"captured B202 callers so far={ [item['source'] for item in cpu.target_results]!r}"
            )

        reached_sources = [item["source"] for item in cpu.target_results]
        # The current F15F execution reaches the B3:9402 descriptor caller.
        # B5:A1FA remains present in the raw direct-caller inventory, but this
        # emulator path may stop at an unsupported opcode before reaching it.
        self.assertIn(
            (3, 0x9402), reached_sources,
            "F15F did not reach the CCEA->D5A6->93C4 B202 callsite",
        )
        summaries = [
            {
                "source": item["source"],
                "entry_R4_R7": item["entry_regs"][4:8],
                "descriptor_entry": item["descriptor_entry"],
                "writer_branch": item["writer_branch"],
                "gate_state": item["gate_state"],
                "descriptor_writes": item["descriptor_writes"],
                "descriptor_exit": item["descriptor_exit"],
                "marker_writes": item["marker_writes"],
            }
            for item in cpu.target_results
        ]
        print(f"F15F tracked B202 calls: {summaries!r}")

        # Any B5:A1FA call reached on this path is captured too. The required
        # B3:9402 call is the later CCEA/D5A6/93C4 descriptor producer.
        for item in cpu.target_results:
            exit_base = (item["descriptor_exit"][1] << 8) | item["descriptor_exit"][2]
            if item["descriptor_writes"]:
                self.assertTrue(item["writer_branch"])
            if item["gate_state"] is not None:
                gate = item["gate_state"]
                self.assertEqual(
                    item["writer_branch"],
                    not (gate["A"] == 0 and gate["R6"] == 0 and gate["R7"] == 1),
                )
            self.assertNotIn(exit_base, (0xDDE0, 0xDDE1))
            self.assertEqual(item["marker_writes"], [])

        all_marker_writes = [
            write for write in cpu.xdata_write_trace if write[1] in (0xDDE0, 0xDDE1)
        ]
        self.assertEqual(all_marker_writes, [], f"F15F path wrote DDE0/DDE1: {all_marker_writes!r}")

    def test_b3_7ca3_8139_gate_states_skip_writer_branch(self):
        # These four B3 callers arrive with R6=0,R7=0 at B202 entry.
        # Their real comparisons normalize the B248 gate state to
        # A=0,R6=0,R7=1, so the writer branch is intentionally skipped.
        cases = (
            ("7CEE", 0x7CE3, 0x7CF1, None, 0x1000),
            ("7DDE", 0x7DDB, 0x7DE1, None, 0x2000),
            ("8183", 0x8180, 0x8186, 0xDA35, 0x2000),
            ("82A5", 0x82A2, 0x82A8, 0xDA2B, 0x2000),
        )
        for label, entry, return_pc, dptr, expected_r5_r6 in cases:
            with self.subTest(callsite=label):
                cpu = run_through_b202_from_b3(entry, return_pc, dptr=dptr)
                regs = cpu.b202_entry_regs
                self.assertIsNotNone(regs)
                self.assertEqual((regs[5] << 8) | regs[6], expected_r5_r6)
                self.assertEqual((regs[6], regs[7]), (0, 0))

                body_trace = cpu.executed_pc_trace[cpu.b202_pc_start:]
                writer_branch = any(
                    bank == 4 and pc in (0xB262, 0xB273)
                    for bank, pc, _op in body_trace
                )
                gate_rows = [
                    row for row in cpu.b202_state_rows
                    if row[0] == 4 and row[1] == 0xB248
                ]
                gate_state = None
                if gate_rows:
                    gate_state = {
                        "A": gate_rows[0][3],
                        "R6": gate_rows[0][10][6],
                        "R7": gate_rows[0][10][7],
                        "opcode": gate_rows[0][2],
                    }
                writes = cpu.xdata_write_trace[cpu.b202_write_start:]
                descriptor_writes = [
                    (pc, address, value)
                    for pc, address, value in writes
                    if 0xD8CF <= address <= 0xD8D2
                ]
                marker_writes = [
                    item for item in writes if item[1] in (0xDDE0, 0xDDE1)
                ]
                final_descriptor = tuple(cpu.x.get(a, 0) for a in range(0xD8CF, 0xD8D3))
                final_base = (final_descriptor[1] << 8) | final_descriptor[2]

                print(
                    f"B3:{label} B202_entry_R4_R7={regs[4:8]!r} "
                    f"gate_state={gate_state!r} writer_branch={writer_branch} "
                    f"descriptor_writes={descriptor_writes!r} "
                    f"final_descriptor={final_descriptor!r} "
                    f"final_base={final_base:04X} marker_writes={marker_writes!r}"
                )

                self.assertIsNotNone(gate_state)
                self.assertEqual(
                    gate_state,
                    {"A": 0, "R6": 0, "R7": 1, "opcode": 0x70},
                )
                self.assertFalse(writer_branch)
                self.assertEqual(descriptor_writes, [])
                self.assertNotIn(final_base, (0xDDE0, 0xDDE1))
                self.assertEqual(marker_writes, [])
                self.assertEqual(cpu.iram[0x4C] & 0x0F, 3)
                # B202 entry is reached through the 4-byte banked-call
                # trampoline frame. It is unwound before the caller return PC.
                self.assertEqual(cpu.b202_exit_sp, (cpu.b202_entry_sp - 4) & 0xFF)


    def test_e030_a8ca_scenarios_capture_b202_descriptor_without_marker_clobber(self):
        scenarios = (
            ("wqhd-c", 1, 2560, 1440, 0x00),
            ("wqhd-l", 2, 2560, 1440, 0x02),
            ("five-four", 4, 2560, 1440, 0x0A),
        )
        for label, mode, width, height, marker1 in scenarios:
            with self.subTest(label=label):
                # Start from the native input-timing state and execute E030
                # itself, including its 13B4 register setup before A8CA/DA52.
                x = initial_xdata(mode=mode, width=width, height=height)
                # Preserve recognizable marker sentinels across the native call.
                x[0xDDE0] = 0xA5
                x[0xDDE1] = marker1
                cpu = run_native_e030(x)

                b202_entries = [
                    (bank, pc)
                    for bank, pc, _op in cpu.executed_pc_trace
                    if bank == 4 and pc == 0xB202
                ]
                descriptor_writes = [
                    (pc, address, value)
                    for pc, address, value in cpu.xdata_write_trace
                    if 0xD8CF <= address <= 0xD8D2
                ]
                all_marker_writes = [
                    item for item in cpu.xdata_write_trace
                    if item[1] in (0xDDE0, 0xDDE1)
                ]
                marker_writes_from_cdd9 = [
                    item for item in all_marker_writes if item[0] == 0x1440
                ]
                final_descriptor = tuple(cpu.x.get(a, 0) for a in range(0xD8CF, 0xD8D3))
                final_cdd9_destination = (final_descriptor[1] << 8) | final_descriptor[2]
                
                state = cpu.state_trace
                entry_states = [row for row in state if row[1] == 0xB202 and row[0] == 4]
                compare_states = [
                    row for row in state
                    if row[1] == 0x170C and row[8] is not None
                    and 0xB202 <= row[8] < 0xB402
                ]
                branch_ops = {0x10, 0x20, 0x30, 0x40, 0x50, 0x60, 0x70,
                              0xB4, 0xB5, 0xB6, 0xB7, 0xB8, 0xB9, 0xBA,
                              0xBB, 0xBC, 0xBD, 0xBE, 0xBF, 0xD5}
                branch_states = [
                    row for row in state
                    if row[0] == 4 and 0xB202 <= row[1] < 0xB402 and row[2] in branch_ops
                ]

                def xdata_value(row, address):
                    return dict(row[11]).get(address, 0)

                entry_summary = [
                    {
                        "stack_top_word": f"{row[8]:04X}" if row[8] is not None else None,
                        "stack_tail": row[9],
                        "caller_return_pc_candidate": (
                            f"{((row[9][-3] << 8) | row[9][-4]):04X}"
                            if len(row[9]) >= 4 else None
                        ),
                        "caller_bank_candidate": (
                            row[9][-2] >> 4 if len(row[9]) >= 2 else None
                        ),
                        "regs": row[10],
                        "D8C3_D8C8": tuple(xdata_value(row, a) for a in range(0xD8C3, 0xD8C9)),
                        "D8C9_D8CE": tuple(xdata_value(row, a) for a in range(0xD8C9, 0xD8CF)),
                        "markers": (xdata_value(row, 0xDDE0), xdata_value(row, 0xDDE1)),
                    }
                    for row in entry_states
                ]
                compare_summary = [
                    {"return_pc": f"{row[8]:04X}", "regs": row[10], "A": row[3], "PSW": row[4], "CY": row[5]}
                    for row in compare_states
                ]
                branch_summary = [
                    (f"{row[1]:04X}", f"{row[2]:02X}", row[3], row[5])
                    for row in branch_states
                ]
                # B202's descriptor writer at B273 is gated by JNZ at B248.
                # B244..B247 computes (R7 XOR 1) OR R6; A=0 means R6=0,
                # R7=1, so JNZ is not taken and B202 exits via B25F.
                gate_states = [
                    {
                        "A": row[3],
                        "R6": row[10][6],
                        "R7": row[10][7],
                        "opcode": row[2],
                    }
                    for row in branch_states
                    if row[1] == 0xB248
                ]
                caller_candidates = [
                    item["caller_return_pc_candidate"] for item in entry_summary
                ]
                caller_banks = [
                    item["caller_bank_candidate"] for item in entry_summary
                ]
                b25f_count = sum(
                    1 for bank, pc, _op in cpu.executed_pc_trace
                    if bank == 4 and pc == 0xB25F
                )
                b262_or_b273_executed = any(
                    bank == 4 and pc in (0xB262, 0xB273)
                    for bank, pc, _op in cpu.executed_pc_trace
                )

                groups = []
                if descriptor_writes:
                    self.assertEqual(len(descriptor_writes) % 4, 0, descriptor_writes)
                    for index in range(0, len(descriptor_writes), 4):
                        group = descriptor_writes[index:index + 4]
                        self.assertEqual(
                            [address for _pc, address, _value in group],
                            [0xD8CF, 0xD8D0, 0xD8D1, 0xD8D2],
                        )
                        groups.append(tuple(value for _pc, _address, value in group))

                print(
                    f"{label}: B202_state_entries={entry_summary!r} "
                    f"170C_compare_states={compare_summary!r} "
                    f"B202_branch_states={branch_summary!r} "
                    f"B202_B248_gate_states={gate_states!r} "
                    f"caller_candidates={caller_candidates!r}"
                )
                print(
                    f"{label}: B202_entries={len(b202_entries)} "
                    f"descriptor_groups={groups!r} "
                    f"final_D8CF_D8D2={final_descriptor!r} "
                    f"final_CDD9_destination={final_cdd9_destination:04X} "
                    f"all_marker_writes={all_marker_writes} "
                    f"CDD9_marker_writes={marker_writes_from_cdd9}"
                )

                self.assertEqual(len(b202_entries), 4, "unexpected number of E030 B202 entries")
                # Runtime stack-frame provenance plus raw bytes confirms the four
                # LCALL 06DE return addresses in B3: A952/A995/A9E7/DAB7.
                self.assertEqual(
                    caller_candidates, ["DABA", "A955", "A998", "A9EA"],
                    "unexpected B202 caller return-PC sequence",
                )
                self.assertEqual(caller_banks, [3, 3, 3, 3])
                self.assertEqual(len(gate_states), 4, "missing B248 descriptor gate snapshots")
                self.assertTrue(
                    all(s["opcode"] == 0x70 and s["A"] == 0 and
                        s["R6"] == 0 and s["R7"] == 1 for s in gate_states),
                    f"B202 B248 gate did not select the early-exit state: {gate_states!r}",
                )
                self.assertEqual(b25f_count, 4, "B202 did not take the expected B25F exit")
                self.assertFalse(b262_or_b273_executed, "B202 unexpectedly entered descriptor writer")
                self.assertEqual(
                    descriptor_writes, [],
                    f"E030 scenarios unexpectedly wrote D8CF..D8D2: {descriptor_writes!r}",
                )
                self.assertEqual(cpu.iram[0x4C], 3, "far-call did not restore bank 3")
                self.assertEqual(cpu.sp, 0x53, "stack imbalance after E030")
                self.assertEqual(all_marker_writes, [], "native E030 path wrote DDE0/DDE1")
                self.assertEqual(marker_writes_from_cdd9, [], "CDD9 writer hit DDE0/DDE1")
                # D8D0:D8D1 are not a B202 write pointer. They are the
                # downstream CDD9 destination descriptor consumed by 1432.
                for values in groups:
                    destination = (values[1] << 8) | values[2]
                    self.assertNotIn(
                        destination, (0xDDE0, 0xDDE1),
                        f"B202 output would direct CDD9 to marker {destination:04X}",
                    )
                self.assertNotIn(
                    final_cdd9_destination, (0xDDE0, 0xDDE1),
                    f"final CDD9 destination descriptor points at marker: {final_cdd9_destination:04X}",
                )



class B1Fed6Returned(Exception):
    """Stop after the B2:D1C7 -> B0:0D4A -> B1:FED6 path returns."""


class StopAfterB1Fed6CPU(TrackF15FB202CPU):
    def __init__(self, *args, **kwargs):
        super().__init__(*args, **kwargs)
        self.delay_snapshots = []
        self.delay_fast_forwarded = False

    def fetch_code(self, pc):
        bank = self.iram[0x4C] & 0x0F
        pc &= 0xFFFF
        if bank == 1 and pc in (0x59C9, 0x59E1) and len(self.delay_snapshots) < 8:
            self.delay_snapshots.append({
                "pc": pc,
                "D89B_D89E": tuple(self.x.get(a, 0) for a in range(0xD89B, 0xD89F)),
                "IRAM_3E_40": (self.iram[0x3E], self.iram[0x40]),
                "R4_R7": tuple(self.R(i) for i in range(4, 8)),
                "SP": self.sp,
            })
        # The real firmware waits for the hardware timer at B1:59C9 until
        # D89B:D89C reaches D89D:D89E. This audit concerns marker writes, not
        # elapsed time, so model the wait as already elapsed on first entry.
        if bank == 1 and pc == 0x59C9 and not self.delay_fast_forwarded:
            self.x[0xD89B] = self.x.get(0xD89D, 0)
            self.x[0xD89C] = self.x.get(0xD89E, 0)
            self.delay_fast_forwarded = True
        if bank == 2 and pc == 0x1103:
            raise B1Fed6Returned
        return super().fetch_code(pc)


def run_b2_d1c7_fed6_path():
    """Execute the real status-transition path that enters B1:FED6.

    B2:D1C7 sets bit 0x07 before calling B0:0D4A -> B1:FED6. FED6 copies
    that bit to _1_0, enabling B1:584F's B202 descriptor path. This is
    relevant to DDE0/DDE1 persistence across non-menu display transitions.
    """
    dump = load_full_dump()
    code = bytearray(dump[:0x10000])
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    x = initial_xdata(mode=1, width=2560, height=1440)
    x[0xDDE0] = 0xA5
    x[0xDDE1] = 0x5A
    cpu = StopAfterB1Fed6CPU(code, 0, dict(x))
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.state_trace_ranges = ((0xB202, 0xB402),)
    cpu.state_trace_xdata_addresses = tuple(range(0xD8C3, 0xD8E9)) + (0xDDE0, 0xDDE1)
    cpu.state_trace_stack_depth = 8
    cpu.sp = 0x53
    cpu.iram[0x4C] = 2
    cpu.wr(0xD0, 0)
    cpu.code[0x1100:0x1104] = bytes.fromhex("12 D1 C7 A5")  # LCALL B2:D1C7; stop
    try:
        cpu.run(0x1100, max_steps=2_000_000)
    except B1Fed6Returned:
        return cpu
    except RuntimeError as exc:
        raise RuntimeError(
            f"{exc}; B1:59C9 delay snapshots={cpu.delay_snapshots!r}; "
            f"final D89B_D89E={tuple(cpu.x.get(a, 0) for a in range(0xD89B, 0xD89F))!r}; "
            f"IRAM_3E_40={(cpu.iram[0x3E], cpu.iram[0x40])!r}"
        ) from exc
    raise AssertionError("B2:D1C7 -> B1:FED6 path did not return to harness")


if __name__ == "__main__":
    unittest.main()
