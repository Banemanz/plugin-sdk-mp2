"""Check the optional SDK event hooks against user-owned original Steam files."""
import pathlib, hashlib, json, struct, argparse
from expansion_pe import PE
ROOT=pathlib.Path(__file__).resolve().parents[1]
p=argparse.ArgumentParser();p.add_argument('game',type=pathlib.Path);p.add_argument('--mapped-exe',type=pathlib.Path);a=p.parse_args()
meta=json.loads((ROOT/'research/EventBindings.json').read_text());src=(ROOT/'shared/EventBindings.inc').read_text();files={x.name.lower():x for x in a.game.iterdir() if x.is_file()};cache={}
def checked(name,digest,stamp,size):
    if name not in cache:
        pe=PE(files[name.lower()]);assert hashlib.sha256(pe.b).hexdigest()==digest,name
        assert pe.stamp==stamp and struct.unpack_from('<I',pe.b,struct.unpack_from('<I',pe.b,60)[0]+80)[0]==size,name
        cache[name]=pe
    return cache[name]
e=meta['exe'];exe=checked(e['name'],e['sha256'],e['stamp'],e['size']);imports={(d.lower(),s):r for d,s,r in exe.imports()}
def mask(pe,rva):
    rel=set();r,n=pe.dirs[5];pos=0
    while r and pos<n:
        page,size=struct.unpack_from('<II',pe.b,pe.off(r+pos));assert size>=8 and size%2==0 and pos+size<=n
        for i in range((size-8)//2):
            v=struct.unpack_from('<H',pe.b,pe.off(r+pos+8+2*i))[0]
            if v>>12==3:rel.update(range(page+(v&4095),page+(v&4095)+4))
            else:assert v>>12==0
        pos+=size
    return bytes(0 if rva+i in rel else 255 for i in range(4)).hex()
for x in meta['hooks']+meta['extra']:
    pe=checked(x['module'],x['sha256'],x['stamp'],x['size']);ex={s:(r,f) for s,_,r,f in pe.exports()};r=x['rva'];assert ex[x['symbol']]==(r,'')
    assert any(va<=r and r+4<=va+rs and flags&0x20000000 for _,va,vs,raw,rs,flags in pe.sections)
    assert pe.b[pe.off(r):pe.off(r)+4].hex()==x['prefix'] and mask(pe,r)==x['mask']
    le=lambda h:'0x'+bytes.fromhex(h)[::-1].hex()
    assert f'"{x["symbol"]}",0x{r:x},{le(x["prefix"])},{le(x["mask"])}' in src
    if 'slot' in x:assert imports[(x['module'].lower(),x['symbol'])]==x['slot'] and f'0x{x["slot"]:x}' in src
identity=json.loads((ROOT/'research/IdentityBindings.json').read_text())
for x in identity:
    pe=checked(x['module'],x['sha256'],x['stamp'],x['size']);ex={s:(r,f) for s,_,r,f in pe.exports()};r=x['rva'];assert ex[x['symbol']]==(r,'')
    assert any(va<=r and r+4<=va+rs and flags&0x20000000 for _,va,vs,raw,rs,flags in pe.sections)
    assert pe.b[pe.off(r):pe.off(r)+4].hex()==x['prefix'] and mask(pe,r)==x['mask']
    c=x['symbol'].split('@')[1];cpp=(ROOT/'game_mp2'/f'{c}.cpp').read_text()
    assert f'{{"{x["symbol"]}",0x{r:x},{le(x["prefix"])},{le(x["mask"])}}}' in cpp
# Independently check concrete layout evidence; these are partial fields, never sizeof/inheritance.
checks=[('X_GameObjectsMFC.dll',0xdde0,'8d81e2010000c3'),('X_GameObjectsMFC.dll',0x55c70,'8b4424048981a8000000c20400'),('X_GameObjectsMFC.dll',0xd7c0,'8b81d8020000c3'),('X_GameObjectsMFC.dll',0x65f00,'8b816b020000c3'),('X_ModesMFC.dll',0x10b0,'8b4119c3'),('X_ModesMFC.dll',0x2634,'8b46195ec3'),('X_GameObjectsMFC.dll',0xd770,'8d81d9000000c3'),('X_MessageMFC.dll',0xc150,'668b01c3'),('X_MessageMFC.dll',0xc160,'668b4102c3'),('X_MessageMFC.dll',0xc180,'668339ff740d66837902ff'),('X_LevelRuntimeMFC.dll',0xd060,'8a4130c3')]
for name,r,h in checks:
    pe=cache[name];assert pe.b[pe.off(r):pe.off(r)+len(bytes.fromhex(h))]==bytes.fromhex(h),(name,hex(r))
if a.mapped_exe:
    image=bytearray(e['size']);header_size=struct.unpack_from('<I',exe.b,struct.unpack_from('<I',exe.b,60)[0]+84)[0];image[:header_size]=exe.b[:header_size]
    for _,va,vs,raw,rs,_ in exe.sections:assert va+rs<=len(image);image[va:va+rs]=exe.b[raw:raw+rs]
    a.mapped_exe.write_bytes(image)
print(f'PASS {len(meta["hooks"])} import slots, {len(meta["hooks"])+len(meta["extra"])} exact export/prefix/mask checks, {len(identity)} additional identity exports, {len(checks)} layout instruction checks')
