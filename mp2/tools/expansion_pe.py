import struct, pathlib, hashlib, csv, sys, json
U16=lambda b,o:struct.unpack_from('<H',b,o)[0]
U32=lambda b,o:struct.unpack_from('<I',b,o)[0]
class PE:
 def __init__(self,p):
  self.p=p; self.b=b=p.read_bytes(); pe=U32(b,60); assert b[pe:pe+4]==b'PE\0\0'; opt=pe+24; assert U16(b,opt)==0x10b; self.base=U32(b,opt+28); self.stamp=U32(b,pe+8); self.dirs=[(U32(b,opt+96+i*8),U32(b,opt+100+i*8)) for i in range(min(16,U32(b,opt+92)))]; sec=opt+U16(b,pe+20); self.sections=[]
  for i in range(U16(b,pe+6)):
   o=sec+i*40; self.sections.append((b[o:o+8].split(b'\0')[0].decode(),U32(b,o+12),U32(b,o+8),U32(b,o+20),U32(b,o+16),U32(b,o+36)))
 def off(self,r):
  for n,va,vs,raw,rs,flags in self.sections:
   if va<=r<va+rs:return raw+r-va
  raise ValueError(hex(r))
 def str(self,r):
  o=self.off(r); return self.b[o:self.b.index(0,o)].decode('ascii','replace')
 def imports(self):
  r,size=self.dirs[1]; b=self.b
  if not r:return
  o=self.off(r)
  while True:
   oft,ts,fc,n,ft=struct.unpack_from('<5I',b,o); o+=20
   if not any((oft,ts,fc,n,ft)):break
   dll=self.str(n); i=0
   while (v:=U32(b,self.off((oft or ft)+4*i))):
    yield dll,('#'+str(v&65535) if v&0x80000000 else self.str(v+2)),ft+4*i
    i+=1
 def exports(self):
  r,size=self.dirs[0]; b=self.b
  if not r:return
  o=self.off(r); base,nf,nn,func,names,ords=struct.unpack_from('<6I',b,o+16)
  for i in range(nn):
   idx=U16(b,self.off(ords+i*2)); f=U32(b,self.off(func+idx*4)); yield self.str(U32(b,self.off(names+i*4))),base+idx,f, self.str(f) if r<=f<r+size else ''
def main():
 root=pathlib.Path(sys.argv[1]); out=pathlib.Path(sys.argv[2]); out.mkdir(parents=True,exist_ok=True); manifest=[]; imports=[]; exports=[]; xrefs=[]
 for p in sorted(root.rglob('*')):
  if p.suffix.lower() not in ('.exe','.dll'):continue
  a=PE(p); im=list(a.imports()); ex=list(a.exports()); manifest.append({'name':p.name,'bytes':len(a.b),'sha256':hashlib.sha256(a.b).hexdigest(),'image_base':hex(a.base),'timestamp':a.stamp,'imports':len(im),'named_exports':len(ex)})
  imports += [(p.name,d,s,hex(r),hex(a.base+r)) for d,s,r in im]; exports += [(p.name,s,i,hex(r),f) for s,i,r,f in ex]
  if p.name.lower() in ('maxpayne2.exe','testapp.exe'):
   for d,s,r in im:
    if not d.lower().startswith('x_'):continue
    for op in (b'\xff\x15',b'\xff\x25'):
     needle=op+struct.pack('<I',a.base+r)
     for n,va,vs,raw,rs,flags in a.sections:
      if not flags&0x20000000:continue
      start=raw
      while (j:=a.b.find(needle,start,raw+rs))!=-1:
       xrefs.append((p.name,d,s,hex(va+j-raw),hex(a.base+va+j-raw),'call' if op[1]==0x15 else 'jmp')); start=j+1
 for name,header,rows in [('imports.csv',['binary','dll','symbol','iat_rva','preferred_iat_va'],imports),('exports.csv',['binary','symbol','ordinal','rva','forwarder'],exports),('candidate_xrefs.csv',['binary','dll','symbol','instruction_rva','preferred_instruction_va','kind'],xrefs)]:
  with (out/name).open('w',newline='') as f:w=csv.writer(f);w.writerow(header);w.writerows(rows)
 (out/'manifest.json').write_text(json.dumps(manifest,indent=2)+'\n')
 print(len(manifest),len(imports),len(exports),len(xrefs))
if __name__=='__main__':main()
