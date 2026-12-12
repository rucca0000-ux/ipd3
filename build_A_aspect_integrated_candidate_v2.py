#!/usr/bin/env python3
"""Build A Aspect v2 on the verified A refresh+USB-C image; PC-only, never flashes."""
from pathlib import Path
import hashlib, json, sys
ROOT=Path(__file__).resolve().parents[1]
RAW=Path('/mnt/data/pcb800869/recheck_all/dumps/board_A/backup1.bin')
BASE=Path('/mnt/data/pcb800869/A_refresh_usbc_reconstructed.bin')
OUT=Path('/mnt/data/pcb800869/A_aspect_candidate_integrated_refresh_usbc_v2_PC_ONLY_2026-12-11.bin')
REPORT=Path('/mnt/data/pcb800869/A_aspect_candidate_integrated_refresh_usbc_v2_PC_ONLY_2026-12-11.json')
raw=RAW.read_bytes(); base=BASE.read_bytes(); img=bytearray(base)
assert len(raw)==len(base)==0x100000
assert hashlib.sha256(raw).hexdigest()=='650599a1e1e9bdedee745699015c0450d328cf1d55efa2fc79b362edaecfeb41'
assert hashlib.sha256(base).hexdigest()=='4a658390c95819e18f985a3501a83ab977f2e21e3b82859e6f1b7c375a573294'
manifest=json.loads((ROOT/'patches/manifest.json').read_text())
changes=[]
def put(o,old,new,label):
    got=bytes(img[o:o+len(old)])
    assert got==old,(label,hex(o),got.hex(),old.hex())
    assert len(old)==len(new)
    img[o:o+len(new)]=new
    changes.append({'offset':o,'length':len(new),'label':label,'old':old.hex(),'new':new.hex()})
# A-specific menu labels and pointer.
for i in range(12): put(0x20000+0x4E08+5*i,bytes.fromhex('0c111514'),bytes.fromhex('1a494843'),f'Auto text {i+1}')
for i in range(12): put(0x20000+0x266B+5*i,b'\xff'*4,bytes.fromhex('0c111514'),f'16:9 text {i+1}')
put(0x20000+0x8D1E,b'\x4e',b'\x26','ID5D pointer high')
put(0x20000+0x8D22,b'\x44',b'\x6b','ID5D pointer low')
put(0x70000+0xFD4F,bytes.fromhex('d9d4e05407'),bytes.fromhex('700002025e'),'A Aspect hook')
# GitHub code except aspect_fix (replaced by safe v2 below).
fix_addrs={0x875C0,0x87618,0x87652}
code_addrs={0x87000,0x87080,0x870AB,0x870FF,0x87150,0x87400,0x8759D,0x875AF}
for e in manifest['groups']['aspect']:
    o=e['offset']
    if o not in code_addrs: continue
    n=e['length']; old=bytes(img[o:o+n])
    assert hashlib.sha256(old).hexdigest()==e['sha256_old'],(hex(o),'manifest mismatch')
    new=bytes.fromhex(e['new']); assert len(new)==n
    img[o:o+n]=new
    changes.append({'offset':o,'length':n,'label':f'GitHub bank8 {o-0x80000:04X}','old':old.hex(),'new':new.hex()})
assert {c['offset'] for c in changes if c['label'].startswith('GitHub')}==code_addrs
# Assemble safety revision. The first code block is contiguous and overwrites the old FF gaps too.
sys.path.insert(0,str(ROOT/'patches'))
from asm8051 import assemble
fix_src=(ROOT/'analysis/aspect_fix_A_safe_v2.asm').read_text()
safe_src=(ROOT/'analysis/aspect_safeletter_A_v2.asm').read_text()
safe,safe_labels,_=assemble(safe_src,0x7700)
fix_src=fix_src.replace('SAFEINIT_ADDR',f"0x{safe_labels['SAFEINIT']:04X}")
fix,fix_labels,_=assemble(fix_src,0x75C0)
assert 0x75C0+len(fix)<=0x7700
assert 0x7700+len(safe)<=0x8000
for o,n,label in [(0x875C0,len(fix),'A safe aspect_fix v2'),(0x87700,len(safe),'A SAFELETTER loop')]:
    assert bytes(img[o:o+n])==b'\xff'*n, (label,'not empty')
put(0x875C0,b'\xff'*len(fix),fix,'A safe aspect_fix v2')
put(0x87700,b'\xff'*len(safe),safe,'A SAFELETTER loop')
out=bytes(img); OUT.write_bytes(out)
# All changes from raw are either known refresh/USB-C edits or listed aspect ranges.
allowed=set()
for c in changes: allowed.update(range(c['offset'],c['offset']+c['length']))
refresh_usbc={0x7D03E:0x23,0x7D03F:0x00,0x7D040:0x60,0x7F718:0x50,0x7F71A:0xC3,0x7F71C:0x00,0x7F6A8:0x12,0x83D68:0x74}
allowed.update(refresh_usbc)
diff=[i for i,(a,b) in enumerate(zip(raw,out)) if a!=b]
assert set(diff)<=allowed, 'unapproved differences exist'
assert out[9*0x10000:]==raw[9*0x10000:]
for o,v in refresh_usbc.items(): assert out[o]==v
report={'status':'PC_ONLY_NOT_FLASHED','raw_base_sha256':hashlib.sha256(raw).hexdigest(),'refresh_usbc_base_sha256':hashlib.sha256(base).hexdigest(),'candidate_sha256':hashlib.sha256(out).hexdigest(),'size':len(out),'raw_to_candidate_changed_bytes':len(diff),'aspect_edit_ranges':len(changes),'refresh_usbc_bytes_preserved':len(refresh_usbc),'changed_sectors_from_raw':sorted({(x//0x1000)*0x1000 for x in diff}),'fix_v2_size':len(fix),'fix_v2_end':hex(0x75C0+len(fix)),'safeletter_size':len(safe),'safeletter_end':hex(0x7700+len(safe)),'fix_labels':{k:hex(v) for k,v in fix_labels.items()},'safe_labels':{k:hex(v) for k,v in safe_labels.items()},'changes':changes,'flash_written':False}
REPORT.write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({k:v for k,v in report.items() if k!='changes'},indent=2))
