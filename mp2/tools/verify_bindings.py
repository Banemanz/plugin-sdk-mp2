"""Verify the source SDK against owned Steam PC x86 game DLLs (no modifications)."""
import pathlib, struct, sys, re
from scan import PE
base=pathlib.Path(__file__).resolve().parents[1]
root=pathlib.Path(sys.argv[1]); paths={p.name.lower():p for p in root.iterdir() if p.is_file()}
if len(sys.argv)>2: paths['e2_d3d8_driver_mfc.dll']=pathlib.Path(sys.argv[2])
def mask(pe,rva):
    mask=bytearray(b'\xff'*4); start,size=pe.dirs[5]; off=0
    while start and off+8<=size:
        page,n=struct.unpack_from('<II',pe.b,pe.off(start+off))
        if n<8 or off+n>size: raise ValueError('invalid relocation block')
        for i in range((n-8)//2):
            v=struct.unpack_from('<H',pe.b,pe.off(start+off+8+2*i))[0]
            if v>>12==3:
                r=page+(v&4095)
                for j in range(4):
                    if r<=rva+j<r+4: mask[j]=0
        off+=n
    return mask.hex()
count=0; classes=0; cache={}
for line in (base/'research/Bindings.txt').read_text().splitlines():
    if line.startswith('@'):
        cls,module=line[1:].split('|');classes+=1
        if module not in cache:
            pe=PE(paths[module.lower()]); cache[module]=(pe,{s:(r,f) for s,o,r,f in pe.exports()})
        pe,ex=cache[module]; source=(base/'game_mp2'/f'{cls}.cpp').read_text()
        assert f'"{module}",0x{pe.stamp:x},0x{pe.size:x}' in source
        continue
    if not line: continue
    fn,ret,args,cc,r,p,m,s=line.split('|');r=int(r,16);m=m or 'ffffffff'
    assert ex[s]==(r,''),(module,s,ex.get(s))
    assert any(va<=r<va+rs and flags&0x20000000 for _,va,vs,raw,rs,flags in pe.sections),(s,'not executable')
    assert pe.b[pe.off(r):pe.off(r)+4].hex()==p and mask(pe,r)==m,(s,'prefix/mask')
    le=lambda x: '0x'+bytes.fromhex(x)[::-1].hex()
    assert f'{{"{s}",0x{r:x},{le(p)},{le(m)}}}' in source,(s,'generated binding mismatch')
    count+=1
print(f'PASS {classes} classes, {count} exact named exports with executable section, prefix and relocation masks')
