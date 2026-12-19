"""Pinned access to the complete 2026-12-19 physical D flash readback.

All offsets are physical SPI-flash offsets, not bank-relative code addresses.
The full-image digest is checked before any sector is returned.
"""
from __future__ import annotations

import hashlib
from functools import lru_cache
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
FULL_DUMP_PATH = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"
FULL_DUMP_SHA256 = "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1"

EXPECTED_SECTOR_SHA256 = {
    0x00000: "e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6",
    0x01000: "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    0x20000: "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    0x21000: "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    0x2F000: "ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87",
    0x30000: "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    0x31000: "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    0x39000: "7dbc79ebb902addd29cc288885163f0f461e3f6fd6e151d73925d0194d3e0c64",
    0x3A000: "351df4cf34c96ba602b99dd0ed69f2963f1fced1cb045c6487959338ad80fb03",
    0x3D000: "cb42497126a41fc80823c79f24a864db217a4761738b16e8ffb10a33ad5c8f59",
    0x3E000: "f9a39836017cfeaf6fbe1b07fb926eb80748438da3ea262b429cde089943d9b8",
    0x3F000: "64850441aeb82f45edaac822088b3b4a10dfc03ea5dd5a7e5d4d777b1f979785",
    0x4F000: "d9370b5d76ee1b1da7b5d37595dceb6a8374c72577ec5cf076396bc9e826edea",
    0x50000: "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    0x51000: "38dfe9335307e6c369a42365bcd434e74578b9cf23e7a5e9cb43037d84bdfbab",
    0x5A000: "e0e6952e6bdc602831960162645a8f65e15907d2c22bc5e01c51eeb7b1717f2b",
    0x5C000: "8b910b3121759370d2a06f39ae0204413167682d088c43022e8067712bd3c711",
    0x5D000: "209a12a50cd382f77406b5ed3b011afbea3c15740ba4f5c7afd0700537660b69",
    0x5E000: "90dc78702e16a242d946bba3768fb9f24a1a756bc4fa8e49398935f1a14987d3",
    0x5F000: "9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300",
    0x70000: "75a0c23219affd3ffe6ca28668689b13c3583f2e5a20aff6523b1657de5f21a2",
    0x7F000: "10ddb938d7f79e7bd67a11c8c75ea45e1636e10fa3a900978665490231d574e7",
    0x87000: "6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4",
    0x88000: "f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6",
}


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


@lru_cache(maxsize=1)
def load_full_dump() -> bytes:
    data = FULL_DUMP_PATH.read_bytes()
    if len(data) != 0x100000:
        raise ValueError(f"full D dump must be 1 MiB, got {len(data)} bytes")
    actual = sha256(data)
    if actual != FULL_DUMP_SHA256:
        raise ValueError(f"full D dump SHA256 mismatch: {actual}")
    return data


def read_sector(address: int) -> bytes:
    if address not in EXPECTED_SECTOR_SHA256:
        raise KeyError(f"untracked current-D sector: 0x{address:05X}")
    data = load_full_dump()[address:address + 0x1000]
    actual = sha256(data)
    expected = EXPECTED_SECTOR_SHA256[address]
    if len(data) != 0x1000 or actual != expected:
        raise ValueError(
            f"current D sector 0x{address:05X} SHA256 mismatch: "
            f"{actual} != {expected}"
        )
    return data
