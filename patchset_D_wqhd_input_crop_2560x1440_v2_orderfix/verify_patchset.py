#!/usr/bin/env python3
"""Offline integrity checks for the D WQHD C crop order-fix patchset."""
from pathlib import Path
import hashlib,json,sys
ROOT=Path(__file__).resolve().parents[1];sys.path.insert(0,str(ROOT))
from tools.asm8051_subset import assemble
PATCH=Path(__file__).resolve().parent
m=json.loads((PATCH/"manifest.json").read_text(encoding="utf-8"))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
orig=PATCH/"sector_5F000_orig.bin";new=PATCH/"sector_5F000_new.bin";pre=PATCH/"sector_00000_preflight.bin"
old=PATCH/"helper_b5_fef4_v1_reference.bin";helper=PATCH/"helper_b5_fef4_v2.bin";source=PATCH/"helper_b5_fef4_v2.asm"
assert all(p.stat().st_size==4096 for p in (orig,new,pre))
assert sha(orig)==m["sector_5F000_orig_sha256"] and sha(new)==m["sector_5F000_new_sha256"]
assert sha(pre)==m["sector_00000_preflight_sha256"] and sha(old)==m["v1_helper_sha256"] and sha(helper)==m["helper"]["sha256"]
ob=orig.read_bytes();nb=new.read_bytes();pb=pre.read_bytes();oh=old.read_bytes();hb=helper.read_bytes()
assert pb[0x04AA:0x04B0]==bytes.fromhex("90 FE F4 02 02 28")
assert ob[0x0EF4:0x0EF4+len(oh)]==oh
assert ob[0x0EF4+len(oh):]==b"\xFF"*(4096-0x0EF4-len(oh))
assert len(hb)==137 and nb[0x0EF4:0x0EF4+len(hb)]==hb
assert nb[0x0EF4+len(hb):]==b"\xFF"*(4096-0x0EF4-len(hb))
assert nb[:0x0EF4]==ob[:0x0EF4]
built,_=assemble(source.read_text(encoding="utf-8"),0xFEF4);assert built==hb
assert m["changed_sectors"]==["0x5F000"]
print("VERIFY PASS")
print("ORIG SHA256",sha(orig));print("NEW SHA256",sha(new));print("HELPER SHA256",sha(helper))
print("04AA preflight",pb[0x04AA:0x04B0].hex(" ").upper())
