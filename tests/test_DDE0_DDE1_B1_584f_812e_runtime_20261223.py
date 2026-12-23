#!/usr/bin/env python3
"""Execute the D B1:584F -> B1:812E B202 caller chain.

The first B202 call consumes D8CB..D8CE. The later B1:812E call consumes
register state computed by the same firmware path. A deliberate DDE0 base
sentinel tests whether the first call can carry a marker candidate through
the actual B1 caller. This is emulator-only, not physical validation.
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
from test_D_aspect_input_helper_v4 import CPUCarryPSW, initial_xdata  # noqa: E402


class B202Reached(Exception):
    pass


class CaptureB1B202CPU(CPUCarryPSW):
    def __init__(self, *args, stop_on_hit=2, **kwargs):
        super().__init__(*args, **kwargs)
        self.stop_on_hit = stop_on_hit
        self.b202_states = []
    def fetch_code(self, pc):
        if (self.iram[0x4C] & 0x0F) == 4 and (pc & 0xFFFF) == 0xB202:
            regs = tuple(self.R(i) for i in range(8))
            tail = tuple(
                self.iram[a]
                for a in range(max(0, self.sp - 7), self.sp + 1)
            )
            self.b202_states.append({
                "bank": self.iram[0x4C] & 0x0F,
                "pc": pc & 0xFFFF,
                "regs": regs,
                # R5:R6 are ordinary live registers here, not a B202 XDATA base.
                "sp": self.sp,
                "stack_tail": tail,
                "d8c3_d8ce": tuple(self.x.get(a, 0) for a in range(0xD8C3, 0xD8CF)),
                "d8cb_d8ce": tuple(self.x.get(a, 0) for a in range(0xD8CB, 0xD8CF)),
                "d8cf_d8d2": tuple(self.x.get(a, 0) for a in range(0xD8CF, 0xD8D3)),
                "markers": (self.x.get(0xDDE0, 0), self.x.get(0xDDE1, 0)),
            })
            if len(self.b202_states) >= self.stop_on_hit:
                raise B202Reached
        return super().fetch_code(pc)


def run_b1_fed6_to_second_b202():
    dump = load_full_dump()
    if len(dump) != 0x100000:
        raise AssertionError("pinned D full dump must be 1 MiB")
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }
    x = initial_xdata(mode=1, width=2560, height=1440)
    # B1:584F's LCALL 1829 at 58C1 is followed by four inline bytes
    # 00 00 00 0A at 58C4..58C7. The shared 1829 helper consumes those
    # bytes as a four-byte XDATA literal for D8CB..D8CE; do not pre-seed this region.
    x[0xDDE0] = 0xA5
    x[0xDDE1] = 0x5A

    cpu = CaptureB1B202CPU(
        bytearray(dump[:0x10000]), 0, x, stop_on_hit=2
    )
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.sp = 0x53
    cpu.iram[0x4C] = 1
    cpu.wr(0xD0, 0)
    # Match the D main-loop initialization:
    # B0:6F90 -> 6E58 -> 65DD -> FDA4(0) sets IRAM[3E]=2, IRAM[3B]=2.
    # This test starts at B1:FED6 and must seed the already-initialized state.
    cpu.iram[0x3E] = 0x02
    cpu.iram[0x3B] = 0x02
    # B1:FED6 copies _0_7 into _1_0; force the full 584F path.
    cpu.write_bit(0x07, 1)
    cpu.watch_iram_writes((0x40,))
    try:
        cpu.run(0xFED6, max_steps=2000000)
    except B202Reached:
        pass
    except RuntimeError:
        print("B1 diagnostic IRAM[40] write sources:", cpu.iram_write_watch_stats)
        print("B1 diagnostic IRAM[40] final value:", cpu.rd(0x40))
        print("B1 diagnostic executed PC tail:", cpu.executed_pc_trace[-40:])
        raise
    else:
        raise AssertionError(
            f"expected two B202 entries, observed {len(cpu.b202_states)}"
        )
    return cpu


class TestDDE0DDE1B1B202Caller(unittest.TestCase):
    def test_b1_fed6_584f_812e_second_b202_entry(self):
        cpu = run_b1_fed6_to_second_b202()
        states = cpu.b202_states
        print(f"B1 B202 entries: {states!r}")
        marker_writes = [
            item for item in cpu.xdata_write_trace
            if item[1] in (0xDDE0, 0xDDE1)
        ]
        descriptor_seed_writes = [
            item for item in cpu.xdata_write_trace
            if 0xD8CB <= item[1] <= 0xD8CE
        ]
        cdd9_descriptor_writes = [
            item for item in cpu.xdata_write_trace
            if 0xD8CF <= item[1] <= 0xD8D2
        ]
        b202_body = [
            (bank, pc, op)
            for bank, pc, op in cpu.executed_pc_trace
            if bank == 4 and 0xB202 <= pc < 0xB402
        ]
        structure_writes = [
            item for item in cpu.xdata_write_trace
            if 0xD8C3 <= item[1] <= 0xD8EC
        ]
        print(f"B1 path D8CB..D8CE writes: {descriptor_seed_writes!r}")
        print(f"B1 path D8CF..D8D2 CDD9 descriptor writes: {cdd9_descriptor_writes!r}")
        print(
            "B1 first B202 body:",
            {"steps": len(b202_body),
             "unique_pcs": sorted({pc for _bank, pc, _op in b202_body}),
             "reached_B248": any(pc == 0xB248 for _bank, pc, _op in b202_body),
             "reached_B262": any(pc == 0xB262 for _bank, pc, _op in b202_body),
             "reached_B273": any(pc == 0xB273 for _bank, pc, _op in b202_body)},
        )
        print(f"B1 path D8C3..D8EC writes: {structure_writes!r}")
        print(
            "B1 CDD9 destination descriptors:",
            [(state["d8cf_d8d2"], (state["d8cf_d8d2"][1] << 8) | state["d8cf_d8d2"][2])
             for state in states],
        )
        print(f"B1 path marker writes: {marker_writes!r}")
        print(
            "B1 path D8CB..D8CE final:",
            tuple(cpu.x.get(a, 0) for a in range(0xD8CB, 0xD8CF)),
        )
        self.assertEqual(len(states), 2)
        self.assertEqual(
            states[0]["d8cb_d8ce"], (0x00, 0x00, 0x00, 0x0A),
            "B1:584F inline literal at 58C4..58C7 was not copied to D8CB..D8CE",
        )
        # The same region is written earlier by the B3:CE20 setup path.
        # Isolate the inline-literal helper's MOVX events at B0:184D.
        inline_literal_writes = [
            (address, value)
            for pc, address, value in descriptor_seed_writes
            if pc == 0x184D
        ]
        self.assertEqual(
            inline_literal_writes,
            [(0xD8CB, 0x00), (0xD8CC, 0x00), (0xD8CD, 0x00), (0xD8CE, 0x0A)],
            f"unexpected B1:584F inline descriptor writes: {descriptor_seed_writes!r}",
        )
        self.assertEqual(
            [state["markers"] for state in states],
            [(0xA5, 0x5A), (0xA5, 0x5A)],
            "DDE0/DDE1 sentinels changed at B202 entry",
        )
        for state in states:
            descriptor = state["d8cf_d8d2"]
            cdd9_destination = (descriptor[1] << 8) | descriptor[2]
            self.assertNotIn(
                cdd9_destination, (0xDDE0, 0xDDE1),
                f"B202 output descriptor would direct CDD9 to marker: {cdd9_destination:04X}",
            )
        self.assertEqual(
            len(cdd9_descriptor_writes) % 4, 0,
            f"incomplete D8CF..D8D2 descriptor writes: {cdd9_descriptor_writes!r}",
        )
        for index in range(0, len(cdd9_descriptor_writes), 4):
            group = cdd9_descriptor_writes[index:index + 4]
            self.assertEqual(
                [address for _pc, address, _value in group],
                [0xD8CF, 0xD8D0, 0xD8D1, 0xD8D2],
            )
            cdd9_destination = (group[1][2] << 8) | group[2][2]
            self.assertNotIn(
                cdd9_destination, (0xDDE0, 0xDDE1),
                f"B202 wrote CDD9 destination marker: {cdd9_destination:04X}",
            )
        self.assertEqual(marker_writes, [], f"B1 path wrote marker addresses: {marker_writes!r}")


if __name__ == "__main__":
    unittest.main()
