#!/usr/bin/env python3
"""Read-only runtime state capture for the D-board input-path investigation.

Uses the existing RTD debug-I2C read command (XDATA read only). It does not
write XDATA, change registers, access SPI flash, or perform ISP operations.
Run once with HDMI selected and once with USB-C selected.
"""
from __future__ import annotations

import argparse
from datetime import datetime
import os
import pwd
from pathlib import Path
import re
import time

from rtd_dbg import Bus, reg_read


REGISTERS = (
    (0xDD02, "DD02"),
    (0xDD03, "DD03"),
    (0xDD04, "DD04"),
    (0xDD0E, "DD0E"),
    (0xDD0F, "DD0F"),
    (0xDD1B, "DD1B"),
    (0xD87D, "D87D"),
    (0xB658, "B658"),
    (0xB65A, "B65A"),
    (0xB69D, "B69D"),
    (0xB6A0, "B6A0"),
    (0xDB0F, "DB0F"),
    (0xDB2E, "DB2E"),
    (0xDB34, "DB34"),
    (0xDB3F, "DB3F"),
    (0xDC5D, "DC5D"),
    (0xDCB0, "DCB0"),
)


def invoking_user_home() -> Path:
    sudo_user = os.environ.get("SUDO_USER")
    if sudo_user:
        try:
            return Path(pwd.getpwnam(sudo_user).pw_dir)
        except KeyError:
            pass
    return Path.home()


def default_output_dir() -> Path:
    home = invoking_user_home()
    for name in ("ダウンロード", "Downloads"):
        candidate = home / name
        if candidate.is_dir():
            return candidate
    return home


def collect(bus: Bus, samples: int, interval: float, read_delay: float) -> list[str]:
    lines: list[str] = []
    for sample in range(1, samples + 1):
        values: list[str] = []
        for address, label in REGISTERS:
            try:
                value = reg_read(bus, address, delay=read_delay)
                values.append(f"{label}={value:02X}")
            except OSError as exc:
                values.append(f"{label}=READ_ERROR:{type(exc).__name__}:{exc}")
        line = f"sample={sample:02d} " + " ".join(values)
        lines.append(line)
        print(line, flush=True)
        if sample < samples and interval:
            time.sleep(interval)
    return lines


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Capture D-board input state using XDATA reads only."
    )
    parser.add_argument("--label", required=True, help="input label, e.g. HDMI or USBC")
    parser.add_argument("--bus", type=int, default=5, help="I2C bus number (default: 5)")
    parser.add_argument("--samples", type=int, default=8, help="number of samples (default: 8)")
    parser.add_argument("--interval", type=float, default=0.5, help="seconds between samples")
    parser.add_argument("--read-delay", type=float, default=0.05, help="debug read delay")
    parser.add_argument("--output-dir", help="output directory (default: Downloads)")
    args = parser.parse_args()

    if args.samples < 1 or args.interval < 0 or args.read_delay < 0:
        parser.error("samples must be >=1 and delays must be >=0")

    label = re.sub(r"[^A-Za-z0-9_-]+", "_", args.label).strip("_") or "INPUT"
    if args.output_dir:
        requested_dir = Path(args.output_dir)
        if str(requested_dir).startswith("~/"):
            requested_dir = invoking_user_home() / str(requested_dir)[2:]
        out_dir = requested_dir
    else:
        out_dir = default_output_dir()
    out_dir.mkdir(parents=True, exist_ok=True)
    stamp = datetime.now().astimezone().strftime("%Y%m%d_%H%M%S")
    output = out_dir / f"D_input_state_{label}_{stamp}.txt"

    bus = Bus(args.bus)
    try:
        header = [
            "D-board runtime input-state capture",
            f"timestamp={datetime.now().astimezone().isoformat()}",
            f"label={label}",
            f"i2c_bus={args.bus}",
            f"samples={args.samples}",
            "operation=READ_ONLY_XDATA",
            "registers=" + ",".join(name for _, name in REGISTERS),
            "",
        ]
        print("\n".join(header), flush=True)
        rows = collect(bus, args.samples, args.interval, args.read_delay)
        output.write_text("\n".join(header + rows) + "\n", encoding="utf-8")
    finally:
        os.close(bus.fd)

    print(f"saved={output}", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
