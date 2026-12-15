#!/usr/bin/env python3
from pathlib import Path
import hashlib
from emu8051 import CPU

IMG=Path(__file__).with_name("A_aspect_force_window_v1.bin").read_bytes()
assert len(IMG)==0x100000
assert hashlib.sha256(IMG).hexdigest()=="13ee50c0111bca47e7eda2ee1390a02109ee0e3c8cda16063a88a0961ab42ed1"
assert IMG[0x874BC:0x874C2]==bytes.fromhex("12750e800122")

def put16(x,a,v):
    x[a]=(v>>8)&255; x[a+1]=v&255
def get16(x,a):
    return (x.get(a,0)<<8)|x.get(a+1,0)

def run(name,mode,hf,hw,vt,vh,expected,expected_feas):
    x={0xD9D4:mode,0xDA10:0}
    for a,v in [(0xDA11,hf),(0xDA15,hw),(0xDA1D,vt),(0xDA21,vh),
                (0xDA29,0),(0xDA2B,2048),(0xDA33,0),(0xDA35,1536)]:
        put16(x,a,v)
    cpu=CPU(IMG[0x87000:0x88000],0x7000,x)
    cpu.run(0x7000,max_steps=1000000)
    window=tuple(get16(cpu.x,a) for a in (0xDA29,0xDA2B,0xDA33,0xDA35))
    assert window==expected,(name,window,expected)
    # Independently evaluate the original FEAS routine against the chosen height.
    put16(cpu.x,0xDDF6,window[3])
    cpu.run(0x750E,max_steps=1000000)
    feas=bool(cpu.cy)
    assert feas==expected_feas,(name,feas,expected_feas)
    print(f"{name}: window={window}, original_FEAS={feas}, steps={cpu.steps}")

run("16:9 standard 1080p60 (forced)",3,675,1920,1125,1080,(0,2048,192,1152),False)
run("16:10 standard 1080p60 (forced)",2,675,1920,1125,1080,(0,2048,128,1280),False)
run("16:9 80kHz / VT1500",3,800,1920,1500,1080,(0,2048,192,1152),True)
run("16:10 80kHz / VT1400",2,800,1920,1400,1080,(0,2048,128,1280),True)
print("PASS: forced branch applies calculated windows; original FEAS outcomes independently confirmed.")
