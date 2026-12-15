#!/usr/bin/env python3
"""Read-only integrity checks for D horizontal aspect stage 1."""
from pathlib import Path
import hashlib, json
HERE=Path(__file__).resolve().parent
read=lambda n:(HERE/n).read_bytes()
m=json.loads(read("manifest.json"))
assert m["status"]=="STATIC_CANDIDATE_NOT_FLASHED"
def changed(a,b): return sum(x!=y for x,y in zip(a,b))
pairs={}
for a in ("00000","5f000","87000","88000"):
    o=read(f"sector_{a}_orig.bin"); n=read(f"sector_{a}_new.bin")
    assert len(o)==len(n)==0x1000
    pairs[a]=(o,n)
s0o,s0n=pairs["00000"]; s5o,s5n=pairs["5f000"]; s87o,s87n=pairs["87000"]; s88o,s88n=pairs["88000"]
assert s0o[0x4AA:0x4B0]==bytes.fromhex("90 FE F4 02 02 28")
assert s0n[0x4AA:0x4B0]==bytes.fromhex("90 A8 E6 02 02 28")
assert s0n[0xDFE:0xE04]==s0o[0xDFE:0xE04]==bytes.fromhex("90 FE FB 02 02 4C")
assert s5o[0xEF4:0xEF7]==bytes.fromhex("12 A8 E6")
assert s5n[0xEF4:]==b"\\xff"*(0x1000-0xEF4)
assert s87n[:3]==bytes.fromhex("02 74 00")
assert hashlib.sha256(s87n[0x400:0x400+258]).hexdigest()==m["aspect_handler"]["sha256"]
assert s88o==b"\\xff"*0x1000
assert hashlib.sha256(s88n[:313]).hexdigest()==m["geometry_helper"]["sha256"]
assert s88n[313:]==b"\\xff"*(0x1000-313)
for a,(o,n) in pairs.items():
    expected=next(x["changed_bytes"] for x in m["sectors"] if x["address"]=="0x"+a.upper())
    assert changed(o,n)==expected,(a,changed(o,n),expected)
    print(f"sector_{a}: changed={changed(o,n)} sha256(orig)={hashlib.sha256(o).hexdigest()} sha256(new)={hashlib.sha256(n).hexdigest()}")
assert not (HERE/"sector_25000_new.bin").exists()
print("PASS: stage1 sector integrity, original A8E6 restoration, erased helper cave, code hashes, and no EDID overwrite.")
