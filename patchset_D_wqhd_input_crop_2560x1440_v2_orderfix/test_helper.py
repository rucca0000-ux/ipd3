#!/usr/bin/env python3
"""Order-focused emulator test for the D WQHD C crop helper."""
from pathlib import Path
import sys
ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT))
sys.path.insert(0,str(ROOT/"A_aspect_force_window_v1_package"))
from tools.asm8051_subset import assemble
from emu8051 import CPU
PATCH=Path(__file__).resolve().parent
BASE=0xFEF4
A8E6_STUB=bytes.fromhex("""90 da 15 e0 90 d9 f0 f0 90 da 16 e0 90 d9 f1 f0 90 da 21 e0 90 d9 f2 f0 90 da 22 e0 90 d9 f3 f0 90 da 15 e0 b4 07 04 74 70 80 09 b4 0a 04 74 a0 80 02 74 50 90 dc f5 f0 90 dc f4 74 a4 f0 90 00 16 f0 90 da 16 e0 90 00 17 f0 90 d8 8a e0 54 0f fe 90 dc f5 e0 54 f0 4e f0 90 00 14 f0 90 d8 8b e0 90 00 15 f0 74 5a 90 45 67 7e 91 7f 82 75 d0 80 22""")
class CPUCarryPSW(CPU):
    def rd(self,addr):
        value=super().rd(addr)
        if addr==0xD0:return (value&0x7F)|(self.cy<<7)
        return value
    def wr(self,addr,value):
        super().wr(addr,value)
        if addr==0xD0:self.cy=(value>>7)&1
def word(x,addr):return (x.get(addr,0)<<8)|x.get(addr+1,0)
def run(helper,width,height,start):
    x={0xDA15:width>>8,0xDA16:width&255,0xDA21:height>>8,0xDA22:height&255,
       0xD88A:start>>8,0xD88B:start&255,0xDCF4:0xA5,0xDCF5:0xA0|((start>>8)&15),
       0x0014:0xA0|((start>>8)&15),0x0015:start&255,0x0016:0xA5,0x0017:width&255,
       0xDA33:0x12,0xDA34:0x34,0xDA35:0x56,0xDA36:0x78}
    rom=bytearray(0x10000);rom[BASE:BASE+len(helper)]=helper;rom[0xA8E6:0xA8E6+len(A8E6_STUB)]=A8E6_STUB
    cpu=CPUCarryPSW(bytes(rom),0,x);cpu.A=0x33;cpu.dptr=BASE;cpu.cy=1;cpu.iram[0xD0]=0x20
    cpu.setR(6,0x12);cpu.setR(7,0x34);cpu.run(BASE);return cpu
def assert_return(cpu):
    assert cpu.sp==0x60
    assert cpu.A==0x5A and cpu.dptr==0x4567 and cpu.cy==1
    assert cpu.R(6)==0x91 and cpu.R(7)==0x82
    assert [cpu.x[a] for a in (0xDA33,0xDA34,0xDA35,0xDA36)]==[0x12,0x34,0x56,0x78]
def main():
    source=(PATCH/"helper_b5_fef4_v2.asm").read_text(encoding="utf-8")
    built,_=assemble(source,BASE)
    helper=(PATCH/"helper_b5_fef4_v2.bin").read_bytes()
    old=(PATCH/"helper_b5_fef4_v1_reference.bin").read_bytes()
    assert built==helper and len(helper)==137 and len(old)==123
    oldrun=run(old,2560,1440,0x0120)
    assert word(oldrun.x,0xD9F0)==0x0A00
    assert word(oldrun.x,0xDA15)==0x0780
    assert word(oldrun.x,0xD88A)==0x0260
    assert_return(oldrun)
    cases=[(2560,1440,0x0120,True),(2560,1440,0x0E80,True),(1920,1440,0x0120,False),(2560,1080,0x0120,False),(1280,720,0x0120,False)]
    for width,height,start,crop in cases:
        cpu=run(helper,width,height,start)
        ew=0x0780 if crop else width
        es=start+0x0140 if crop else start
        assert word(cpu.x,0xD9F0)==ew and word(cpu.x,0xDA15)==ew
        assert word(cpu.x,0xDA21)==height and word(cpu.x,0xD88A)==es
        wh=0x70 if ew==0x0780 else 0xA0 if ew==0x0A00 else 0x50
        dcf5=wh|((es>>8)&15)
        assert cpu.x[0xDCF5]==dcf5 and cpu.x[0x0014]==dcf5 and cpu.x[0x0015]==(es&255)
        assert cpu.x[0xDCF4]==0xA4 and cpu.x[0x0016]==0xA4 and cpu.x[0x0017]==(ew&255)
        assert_return(cpu)
        print("PASS",width,height,"crop="+str(crop),"A8E6 saw",hex(ew),"HStart",hex(es))
    print("PASS: v1/v2 call-order contrast, timing gates, horizontal shadows, vertical invariants, stack/register preservation")
if __name__=="__main__":main()
