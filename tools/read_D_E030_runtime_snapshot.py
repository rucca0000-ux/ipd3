#!/usr/bin/env python3
"""Read the D E030 one-shot snapshot through the HDMI DDC debug slave.

Read-only. Requires the temporary diagnostic firmware, HDMI selected, and
the PC connected to the D-board HDMI DDC bus. It never writes XDATA or flash.
"""
from __future__ import annotations

import argparse
import re
import subprocess
import sys
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DBG_TOOL = ROOT / "tools" / "rtd_dbg.py"

DATA_ADDRESSES = list(range(0xD7B0, 0xD7CC)) + [
    0xD7F0, 0xD7F1, 0xD7F2, 0xD7F3,
]
LABELS = {
    0xD7B0: "DD03",
    0xD7B1: "DD02",
    0xD7B2: "DA11",
    0xD7B3: "DA12",
    0xD7B4: "DA15",
    0xD7B5: "DA16",
    0xD7B6: "DA17",
    0xD7B7: "DA18",
    0xD7B8: "DA1D",
    0xD7B9: "DA1E",
    0xD7BA: "DA21",
    0xD7BB: "DA22",
    0xD7BC: "DA27",
    0xD7BD: "DA28",
    0xD7BE: "DA29",
    0xD7BF: "DA2A",
    0xD7C0: "DA2B",
    0xD7C1: "DA2C",
    0xD7C2: "D87C",
    0xD7C3: "D87D",
    0xD7C4: "D88A",
    0xD7C5: "D88B",
    0xD7C6: "D88C",
    0xD7C7: "D88D",
    0xD7C8: "DCF4",
    0xD7C9: "DCF5",
    0xD7CA: "VGIP_0014",
    0xD7CB: "VGIP_0015",
    0xD7F0: "STATUS",
    0xD7F1: "VGIP_0016",
    0xD7F2: "VGIP_0017",
    0xD7F3: "D9D4",
}


def run_dbg(bus: int, command: str, *args: str) -> str:
    result = subprocess.run(
        [sys.executable, str(DBG_TOOL), "-b", str(bus), command, *args],
        capture_output=True,
        text=True,
        timeout=15,
    )
    if result.returncode != 0:
        raise RuntimeError(
            f"rtd_dbg.py {command} failed ({result.returncode})\n"
            f"{result.stdout}{result.stderr}"
        )
    return result.stdout.strip()


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--bus", type=int, default=5)
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()

    try:
        scan = run_dbg(args.bus, "scan")
        if not re.search(r"0x35 Realtek debug: ACK", scan):
            print("STOP: 0x35 debug slave did not ACK. Ensure HDMI is selected and diagnostic firmware is active.")
            print(scan)
            return 2

        address_args = [f"{a:04x}" for a in DATA_ADDRESSES]
        raw = run_dbg(args.bus, "read", *address_args)
    except (RuntimeError, subprocess.TimeoutExpired) as exc:
        print("STOP: debug read failed or timed out; no firmware write was attempted.")
        print(exc)
        return 2
    values = {}
    for line in raw.splitlines():
        m = re.fullmatch(r"([0-9A-Fa-f]{4}) = ([0-9A-Fa-f]{2})", line.strip())
        if m:
            values[int(m.group(1), 16)] = int(m.group(2), 16)

    missing = [a for a in DATA_ADDRESSES if a not in values]
    if missing:
        print("STOP: missing readback addresses:", " ".join(f"{a:04X}" for a in missing))
        print(raw)
        return 3

    status = values[0xD7F0]
    stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
    output = args.output or Path.cwd() / f"D_E030_runtime_snapshot_{stamp}.txt"

    lines = [
        "D E030 runtime snapshot",
        f"timestamp={stamp}",
        f"i2c_bus={args.bus}",
        "capture_point=after native A8E6, before existing +320 HStart offset",
        f"status_D7F0=0x{status:02X} ({'COMPLETE' if status == 0x5A else 'INCOMPLETE'})",
        "",
        "address  value  field",
    ]
    for address in DATA_ADDRESSES:
        lines.append(f"{address:04X}     {values[address]:02X}     {LABELS[address]}")
    output.write_text("\n".join(lines) + "\n", encoding="utf-8")

    print(scan)
    print(raw)
    print()
    print(f"Snapshot status: {'COMPLETE' if status == 0x5A else 'INCOMPLETE'} (D7F0={status:02X})")
    print(f"Saved: {output}")
    return 0 if status == 0x5A else 4


if __name__ == "__main__":
    raise SystemExit(main())
