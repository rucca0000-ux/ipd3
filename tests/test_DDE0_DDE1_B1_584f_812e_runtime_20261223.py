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
        self.direct40_write_trace = []

    def wr(self, address, value):
        if address == 0x40:
            self.direct40_write_trace.append(value & 0xFF)
        super().wr(address, value)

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
                "base": (regs[5] << 8) | regs[6],
                "sp": self.sp,
                "stack_tail": tail,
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
    # First B1:584F call loads this four-byte descriptor into R4..R7.
    # Deliberately make R5:R6 equal the candidate marker address DDE0.
    x[0xD8CB] = 0x00
    x[0xD8CC] = 0xDD
    x[0xD8CD] = 0xE0
    x[0xD8CE] = 0x00
    x[0xDDE0] = 0xA5
    x[0xDDE1] = 0x5A

    cpu = CaptureB1B202CPU(
        bytearray(dump[:0x10000]), 0, x, stop_on_hit=2
    )
    cpu.set_code_banks(banks, fixed_ranges=((0x0000, 0x26E1),))
    cpu.sp = 0x53
    cpu.iram[0x4C] = 1
    cpu.wr(0xD0, 0)
    # B1:FED6 copies _0_7 into _1_0; force the full 584F path.
    cpu.write_bit(0x07, 1)
    try:
        cpu.run(0xFED6, max_steps=2000000)
    except B202Reached:
        pass
    except RuntimeError:
        print("B1 diagnostic direct[40] write count:", len(cpu.direct40_write_trace))
        print("B1 diagnostic direct[40] first 48 writes:", cpu.direct40_write_trace[:48])
        print("B1 diagnostic direct[40] last 48 writes:", cpu.direct40_write_trace[-48:])
        print("B1 diagnostic direct[40] final value:", cpu.rd(0x40))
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
        print(f"B1 path marker writes: {marker_writes!r}")
        print(
            "B1 path D8CB..D8CE final:",
            tuple(cpu.x.get(a, 0) for a in range(0xD8CB, 0xD8CF)),
        )
        self.assertEqual(len(states), 2)
        self.assertEqual(states[0]["base"], 0xDDE0)
        self.assertEqual(states[0]["markers"], (0xA5, 0x5A))
        self.assertEqual(marker_writes, [], f"B1 path wrote marker addresses: {marker_writes!r}")


if __name__ == "__main__":
    unittest.main()
