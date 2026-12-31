#!/usr/bin/env python3
"""Verify the current gameplay ABI additions against a locally owned Steam install."""
import argparse, hashlib, json, struct, re
from pathlib import Path
from expansion_pe import PE
ap=argparse.ArgumentParser();ap.add_argument('game_dir',type=Path);ap.add_argument('--sdk-root',type=Path,default=Path(__file__).resolve().parents[1]);a=ap.parse_args();root=a.sdk_root
meta=json.loads((root/'research/GameplayBindings.json').read_text());paths={p.name.lower():p for p in a.game_dir.iterdir() if p.is_file()};cache={}
for name,m in meta['modules'].items():
 p=PE(paths[name.lower()]);assert hashlib.sha256(p.b).hexdigest()==m['sha256'],name
 pe=struct.unpack_from('<I',p.b,60)[0];assert (p.stamp,struct.unpack_from('<I',p.b,pe+80)[0])==(m['timestamp'],m['image_size'])
 rel=set();r,n=p.dirs[5];pos=0
 while r and pos+8<=n:
  page,size=struct.unpack_from('<II',p.b,p.off(r+pos));assert 8<=size<=n-pos and size%2==0
  for i in range((size-8)//2):
   v=struct.unpack_from('<H',p.b,p.off(r+pos+8+2*i))[0]
   if v>>12==3:rel.update(range(page+(v&4095),page+(v&4095)+4))
   else:assert v>>12==0
  pos+=size
 cache[name]=(p,{s:(r,f) for s,o,r,f in p.exports()},rel)
def verify(name,s,r,prefix,mask,source):
 p,ex,rel=cache[name];assert ex[s]==(r,''),(name,s,ex.get(s));assert any(v<=r and r+4<=v+rs and f&0x20000000 for _,v,_,_,rs,f in p.sections)
 assert p.b[p.off(r):p.off(r)+4].hex()==prefix
 assert bytes(0 if r+i in rel else 255 for i in range(4)).hex()==mask and int(mask,16)
 le=lambda h:'0x'+bytes.fromhex(h)[::-1].hex()
 assert f'{{"{s}",0x{r:x},{le(prefix)},{le(mask)}}}' in source,(name,s,'source mismatch')
count=0
for c,e in meta['classes'].items():
 source=root/'game_mp2'/f'{c}.cpp'
 if source.exists():text=source.read_text()
 elif e['extension']:
  # Overlay test only; the merged SDK should use the source file above.
  patch=json.loads((root.parent/'gameplay_edits.json').read_text())[c];text='\n'.join(patch['bindings'])
 else:raise AssertionError(source)
 for x in e['methods']:
  verify(e['module'],x['symbol'],x['rva'],x['prefix'],x['mask'],text);count+=1
helper=(root/'shared/Gameplay.cpp').read_text()
manual=[('X_MessageMFC.dll','?getObjectID@X_ObjectIDImplementationBase@@SI_NAAVX_ObjectID@@PBD@Z',0x101b0,'6aff68ec','ffffff00'),('X_MessageMFC.dll','?getObjectName@X_ObjectIDImplementationBase@@SIPBDVX_ObjectID@@@Z',0xf150,'83ec088b','ffffffff'),('X_GameObjectsMFC.dll','?isConstructed@X_WeaponArsenal@@ABE_NXZ',0x6fba0,'8a4110c3','ffffffff')]
for row in manual:verify(*row,helper)
# Exact binary instruction fragments supporting the packed layout and calling contracts.
checks=[('X_GameObjectsMFC.dll',0x79cca,'6bc01e8b4e0c'),('X_GameObjectsMFC.dll',0x7a038,'6bc01e8b4e0c'),('X_GameObjectsMFC.dll',0x7a0db,'516a1e50'),('X_GameObjectsMFC.dll',0x7c16e,'8a461d'),('X_GameObjectsMFC.dll',0x7b6d0,'8a410c84c074048b4108c38b01c3'),('X_GameObjectsMFC.dll',0x7b6e7,'8b118b44240403d08911'),('X_GameObjectsMFC.dll',0x7b6f9,'8b5424088b41082bc23901'),('X_GameObjectsMFC.dll',0x7a5d4,'8b4c24185333c0518bc8'),('X_GameObjectsMFC.dll',0x7a5c0,'8b4c241853518bc8'),('X_GameObjectsMFC.dll',0x7a639,'e892100000'),('X_GameObjectsMFC.dll',0x4557a,'6a018bcf'),('X_MessageMFC.dll',0xc130,'8bc18b4c2404668b11668910668b490266894802c20400'),('X_MessageMFC.dll',0xc170,'66c701ffff66c74102ffffc3'),('X_MessageMFC.dll',0xf1aa,'c20400'),('X_MessageMFC.dll',0x10310,'83c02850e817beffff'),('X_MessageMFC.dll',0x11401,'4085c9a3f8de0110'),('X_MessageMFC.dll',0x1171f,'ff0df8de0110'),('X_SharedDBMFC.dll',0x30a80,'8b50108b4424088910')]
for mod,r,h in checks:
 p=cache[mod][0];assert p.b[p.off(r):p.off(r)+len(bytes.fromhex(h))].hex()==h,(mod,hex(r))
# Verify data exports used as registry readiness gates, not writable globals.
for symbol,r in [('?sm_iReference@X_ObjectIDImplementationBase@@0HA',0x1def8),('?sm_pMapObjectNameToObjectID@X_ObjectIDImplementationBase@@0PAV?$map@VX_ObjectIDName@@VX_ObjectID@@U?$less@VX_ObjectIDName@@@std@@V?$R_Allocator@VX_ObjectID@@@@@std@@A',0x1def0),('?sm_pMapObjectIDToObjectName@X_ObjectIDImplementationBase@@0PAV?$map@VX_ObjectID@@VX_ObjectIDName@@U?$less@VX_ObjectID@@@std@@V?$R_Allocator@VX_ObjectIDName@@@@@std@@A',0x1dee8)]:
 p,ex,_=cache['X_MessageMFC.dll'];assert ex[symbol]==(r,'') and any(v<=r and r+4<=v+max(vs,rs) and f&0x40000000 and not f&0x20000000 for _,v,vs,_,rs,f in p.sections);assert symbol in helper
print(f'PASS {count} named bindings, {len(manual)} internal helper call bindings, {len(checks)} layout/ABI instruction checks, 3 registry data exports, {len(cache)} original module hashes')
