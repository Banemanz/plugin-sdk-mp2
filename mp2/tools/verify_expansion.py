#!/usr/bin/env python3
"""Validate every expansion binding against user-owned original binaries and generated source."""
import pathlib,hashlib,struct,json,sys,re
from expansion_pe import PE
root=pathlib.Path(__file__).resolve().parents[1];game=pathlib.Path(sys.argv[1]);meta=json.loads((root/'research/ExpansionBindings.json').read_text());paths={p.name.lower():p for p in game.iterdir() if p.is_file()};cache={};n=0
for name,m in meta['modules'].items():
 p=PE(paths[name.lower()]);assert hashlib.sha256(p.b).hexdigest()==m['sha256'],name
 pe=struct.unpack_from('<I',p.b,60)[0];assert (p.stamp,struct.unpack_from('<I',p.b,pe+80)[0])==(m['timestamp'],m['image_size'])
 reloc=set();r,size=p.dirs[5];pos=0
 while r and pos+8<=size:
  start=p.off(r+pos);page,length=struct.unpack_from('<II',p.b,start);assert 8<=length<=size-pos and length%2==0
  for i in range((length-8)//2):
   v=struct.unpack_from('<H',p.b,start+8+2*i)[0]
   if v>>12==3:reloc.update(range(page+(v&4095),page+(v&4095)+4))
   else:assert v>>12==0
  pos+=length
 cache[name]=(p,{s:(r,f) for s,o,r,f in p.exports()},reloc)
for c,e in meta['classes'].items():
 p,exports,rel=cache[e['module']];seen=set();source=root/'game_mp2'/f'{c}.cpp';text=source.read_text() if source.exists() else ''
 if e['extension'] and not text:
  edits=json.loads((root.parent/'extension_edits.json').read_text());text='\n'.join(edits[c]['bindings'])+'\n'+'\n'.join(edits[c]['definitions'])
 for x in e['methods']:
  r=x['rva'];s=x['symbol'];assert s not in seen;seen.add(s)
  assert exports[s]==(r,''),(c,s);assert any(v<=r and r+4<=v+rs and f&0x20000000 for _,v,vs,raw,rs,f in p.sections)
  assert p.b[p.off(r):p.off(r)+4].hex()==x['prefix']
  assert bytes(0 if r+i in rel else 255 for i in range(4)).hex()==x['mask'] and int(x['mask'],16)
  le=lambda h:'0x'+bytes.fromhex(h)[::-1].hex()
  assert f'{{"{s}",0x{r:x},{le(x["prefix"])},{le(x["mask"])}}}' in text,(c,s,'missing source')
  n+=1
print(f'PASS {n} new exports across {len(meta["classes"])} native classes, {len(cache)} exact original module hashes')
