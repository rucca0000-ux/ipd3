#!/usr/bin/env python3
"""Read-only integrity checks for D horizontal aspect stage 2 hook."""
from pathlib import Path
import hashlib, json
HERE=Path(__file__).resolve().parent
read=lambda n:(HERE/n).read_bytes()
m=json.loads(read("manifest.json"))
assert m["status"]=="STATIC_CANDIDATE_NOT_FLASHED"
o=read("sector_00000_orig.bin"); n=read("sector_00000_new.bin")
assert len(o)==len(n)==0x1000
assert o[0x4AA:0x4B0]==n[0x4AA:0x4B0]==bytes.fromhex("90 A8 E6 02 02 28")
assert o[0xDFE:0xE04]==bytes.fromhex("90 FE FB 02 02 4C")
assert n[0xDFE:0xE04]==bytes.fromhex("90 80 00 02 02 5E")
changed=sum(a!=b for a,b in zip(o,n))
assert changed==m["sectors"][0]["changed_bytes"]==3
print("sector_00000: changed=3 sha256(orig)=%s sha256(new)=%s"%(hashlib.sha256(o).hexdigest(),hashlib.sha256(n).hexdigest()))
print("PASS: stage2 hook points to bank8:8000 helper; stage1 must already be installed.")
