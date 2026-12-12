#!/usr/bin/env python3
"""Deterministic + randomized 8051 tests for A refresh+USB-C+Aspect v2; PC only."""
from pathlib import Path
import random, sys
ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'patches'))
from emu8051 import CPU
IMG=Path('/mnt/data/pcb800869/A_aspect_candidate_integrated_refresh_usbc_v2_PC_ONLY_2026-12-11.bin').read_bytes()
CODE=IMG[8*0x10000+0x7000:8*0x10000+0x8000]
def put16(x,a,v): x[a]=(v>>8)&255; x[a+1]=v&255
def get16(x,a): return (x.get(a,0)<<8)|x.get(a+1,0)
def execute(mode,interlace,hf,hw,vt,vh,max_steps=1_000_000):
    x={0xD9D4:mode,0xDA10:interlace}
    for a,v in [(0xDA11,hf),(0xDA15,hw),(0xDA1D,vt),(0xDA21,vh),(0xDA29,0),(0xDA2B,2048),(0xDA33,0),(0xDA35,1536)]: put16(x,a,v)
    c=CPU(CODE,0x7000,x)
    for i in range(7): c.setR(i,0x30+i)
    c.wr(0xF0,0x5A)
    c.run(0x7000,max_steps=max_steps)
    w=(get16(c.x,0xDA29),get16(c.x,0xDA2B),get16(c.x,0xDA33),get16(c.x,0xDA35))
    assert c.R(7)==0
    assert [c.R(i) for i in range(7)]==list(range(0x30,0x37))
    assert c.rd(0xF0)==0x5A
    assert c.sp==0x60
    assert w[0]+w[1]<=2048 and w[2]+w[3]<=1536
    # Re-run FEAS against the actual final output height.
    put16(c.x,0xDDF6,w[3])
    c.run(0x750E,max_steps=max_steps)
    feas=bool(c.cy)
    full=(w==(0,2048,0,1536))
    if not full:
        assert feas, (mode,interlace,hf,hw,vt,vh,w,'non-full window failed FEAS')
        line_khz=(hf/10)*(w[3]/vh)
        dclk_mhz=line_khz*2128/1000
        assert line_khz<=101.0001,(w,line_khz)
        assert 50<=dclk_mhz<=220,(w,dclk_mhz)
    return w,c.steps,feas

# Explicit regression set, including the discovered long-blank defect.
CASES=[
 ('1080p60 CEA',1,0,675,1920,1125,1080,(0,2048,0,1536)),
 ('1080p50 long blank Auto safe shrink',1,0,900,1920,1800,1080,(114,1820,256,1024)),
 ('1080p50 long blank fixed16:9 fallback safe shrink',2,0,900,1920,1800,1080,(114,1820,256,1024)),
 ('1080p50 long blank 1:1 fallback safe shrink',4,0,900,1920,1800,1080,(114,1820,256,1024)),
 ('1280x1024 5:4 long blank safe shrink',3,0,900,1280,1800,1024,(420,1208,284,968)),
 ('1080i60 field timing',4,4,338,1920,562,540,(0,2048,0,1536)),
 ('oversized 1:1 input safe Auto shrink',4,0,900,2560,1560,1080,(224,1600,168,1200)),
 ('undersized input Full fallback',4,0,60,32,80,32,(0,2048,0,1536)),
 ('720p60 standard timing',1,0,450,1280,750,720,(0,2048,0,1536)),
 ('1024x768 4:3 60Hz',1,0,483,1024,806,768,(0,2048,0,1536)) ,
 ('1280x1024 5:4 60Hz',3,0,640,1280,1066,1024,(64,1920,0,1536)),
]
for name,m,i,hf,hw,vt,vh,exp in CASES:
    w,steps,feas=execute(m,i,hf,hw,vt,vh)
    assert w==exp,(name,w,exp)
    print(f'PASS {name}: {w}, FEAS={feas}, steps={steps}')

# Random plausible progressive timings; all non-full windows must pass FEAS and DCLK bounds.
rng=random.Random(0xA5EC7)
count=160; tested=0; skipped=0; full_fallbacks=0; shrunk=0; worst=0
for n in range(count):
    vh=rng.randint(480,1536)
    hw=rng.randint(640,3840)
    hf=rng.randint(300,2200) # 30-220 kHz
    vmin=max(vh,240)
    vmax=min(4095,int(hf*100/23))
    if vmax<vmin:
        skipped+=1
        continue
    tested+=1
    vt=rng.randint(vmin,vmax)
    mode=rng.randrange(8)
    w,steps,feas=execute(mode,0,hf,hw,vt,vh)
    worst=max(worst,steps)
    if w==(0,2048,0,1536): full_fallbacks+=1
    elif w[1]<2048 or w[3]<1536: shrunk+=1
print(f'RANDOM PASS: tested={tested}, skipped={skipped} of {count} generated progressive timings; full fallbacks={full_fallbacks}; non-full/safe windows={shrunk}; max steps={worst}')
print('ALL TESTS PASS; actual candidate machine code; PC-only; no flash write.')
