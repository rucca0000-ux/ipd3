#!/usr/bin/env python3
"""Verify all five ORIG sectors in a fresh 1 MiB A-board readback before flashing."""
from pathlib import Path
import hashlib, sys
if len(sys.argv)!=3:
    raise SystemExit('usage: python3 verify_A_aspect_v2_prewrite.py A_before_aspect.bin A_aspect_v2_sector_patchset')
image=Path(sys.argv[1]).read_bytes(); folder=Path(sys.argv[2])
if len(image)!=0x100000:
    raise SystemExit(f'FAIL: readback is {len(image)} bytes, expected 1048576')
sectors=sorted(int(p.name.split('_')[1],16) for p in folder.glob('sector_*_orig.bin'))
if not sectors:
    raise SystemExit('FAIL: no ORIG sector files found')
ok=True
for s in sectors:
    expected=(folder/f'sector_{s:05x}_orig.bin').read_bytes()
    actual=image[s:s+0x1000]
    match=actual==expected
    print(f'{"PASS" if match else "MISMATCH"} sector 0x{s:05X}: readback_sha256={hashlib.sha256(actual).hexdigest()} expected_sha256={hashlib.sha256(expected).hexdigest()}')
    ok &= match
print('RESULT:', 'ALL SECTORS MATCH — patch-set preflight should pass' if ok else 'STOP — do not flash; regenerate from fresh readback')
raise SystemExit(0 if ok else 2)
