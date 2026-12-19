#!/usr/bin/env python3
"""Extract the nine current D code banks from the pinned 1 MiB SPI readback.

The historical docs/analysis/banks/dev_b*.bin files are not the current D
baseline. This script always verifies the full-readback SHA256 before writing
bank slices and deliberately does not copy historical .entries seed files.
"""
from __future__ import annotations

import argparse
import hashlib
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DEFAULT_DUMP = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"
EXPECTED_SHA256 = "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1"
BANK_SIZE = 0x10000
BANK_COUNT = 9


def extract_banks(dump_path: Path, output_dir: Path) -> list[tuple[int, str]]:
    data = dump_path.read_bytes()
    if len(data) != 0x100000:
        raise ValueError(f"expected 1 MiB full dump, got {len(data)} bytes")
    digest = hashlib.sha256(data).hexdigest()
    if digest != EXPECTED_SHA256:
        raise ValueError(f"full dump SHA256 mismatch: {digest}")
    output_dir.mkdir(parents=True, exist_ok=True)
    results = []
    for bank in range(BANK_COUNT):
        start = bank * BANK_SIZE
        chunk = data[start:start + BANK_SIZE]
        if len(chunk) != BANK_SIZE:
            raise ValueError(f"bank {bank} has invalid length {len(chunk)}")
        path = output_dir / f"dev_b{bank}.bin"
        path.write_bytes(chunk)
        results.append((bank, hashlib.sha256(chunk).hexdigest()))
    return results


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("output_dir", type=Path)
    parser.add_argument("--dump", type=Path, default=DEFAULT_DUMP)
    args = parser.parse_args()
    for bank, digest in extract_banks(args.dump, args.output_dir):
        print(f"dev_b{bank}.bin SHA256 {digest}")
    print(f"Extracted {BANK_COUNT} current-D banks into {args.output_dir}")
    print("No historical .entries files were copied.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
