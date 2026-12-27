"""Generate named export/import CSVs from owned PE32 game modules. Python 3.10+."""
import argparse, csv, hashlib, json, pathlib, struct
def u16(b,o): return struct.unpack_from('<H',b,o)[0]
def u32(b,o): return struct.unpack_from('<I',b,o)[0]
class PE:
    def __init__(self,path):
        self.b=b=path.read_bytes()
        pe=u32(b,60)
        if b[:2]!=b'MZ' or b[pe:pe+4]!=b'PE\0\0' or u16(b,pe+4)!=0x14c: raise ValueError('not PE32 x86')
        opt=pe+24
        if u16(b,opt)!=0x10b: raise ValueError('not PE32')
        self.base=u32(b,opt+28); self.stamp=u32(b,pe+8); self.size=u32(b,opt+56)
        self.dirs=[(u32(b,opt+96+8*i),u32(b,opt+100+8*i)) for i in range(min(16,u32(b,opt+92)))]
        self.sections=[]; sec=opt+u16(b,pe+20)
        for i in range(u16(b,pe+6)):
            o=sec+i*40
            self.sections.append((u32(b,o+12),u32(b,o+20),u32(b,o+16)))
    def off(self,r):
        for va,raw,size in self.sections:
            if va<=r<va+size and raw+r-va<len(self.b): return raw+r-va
        raise ValueError('unmapped RVA '+hex(r))
    def string(self,r):
        o=self.off(r); return self.b[o:self.b.index(0,o)].decode('ascii','replace')
    def exports(self):
        if not self.dirs or not self.dirs[0][0]: return
        r,size=self.dirs[0]; b=self.b
        base,nf,nn,func,names,ords=struct.unpack_from('<6I',b,self.off(r)+16)
        for i in range(nn):
            idx=u16(b,self.off(ords+2*i))
            if idx>=nf: raise ValueError('bad export index')
            f=u32(b,self.off(func+4*idx))
            yield self.string(u32(b,self.off(names+4*i))),base+idx,hex(f),self.string(f) if r<=f<r+size else ''
    def imports(self):
        if len(self.dirs)<2 or not self.dirs[1][0]: return
        r,size=self.dirs[1]; b=self.b
        for j in range(size//20):
            oft,ts,fc,n,ft=struct.unpack_from('<5I',b,self.off(r+20*j))
            if not any((oft,ts,fc,n,ft)): break
            dll=self.string(n); i=0
            while (v:=u32(b,self.off((oft or ft)+4*i))):
                yield dll,('#'+str(v&65535) if v&0x80000000 else self.string(v+2)),hex(ft+4*i)
                i+=1
def main():
    ap=argparse.ArgumentParser();ap.add_argument('game',type=pathlib.Path);ap.add_argument('out',type=pathlib.Path);args=ap.parse_args()
    if not args.game.is_dir(): ap.error('game directory does not exist')
    args.out.mkdir(parents=True,exist_ok=True);manifest=[];imports=[];exports=[]
    for p in sorted(args.game.iterdir()):
        if not p.is_file() or p.suffix.lower() not in ('.exe','.dll'): continue
        try:
            a=PE(p); im=list(a.imports()); ex=list(a.exports())
        except (ValueError,struct.error,IndexError) as e:
            print('Skipped',p.name,e);continue
        manifest.append(dict(name=p.name,sha256=hashlib.sha256(a.b).hexdigest(),timestamp=a.stamp,image_size=hex(a.size),image_base=hex(a.base),imports=len(im),named_exports=len(ex)))
        imports.extend((p.name,*row) for row in im);exports.extend((p.name,*row) for row in ex)
    for file,head,rows in [('imports.csv',['binary','dll','symbol','iat_rva'],imports),('exports.csv',['binary','symbol','ordinal','rva','forwarder'],exports)]:
        with (args.out/file).open('w',newline='',encoding='utf-8') as f:
            w=csv.writer(f);w.writerow(head);w.writerows(rows)
    (args.out/'manifest.json').write_text(json.dumps(manifest,indent=2)+'\n',encoding='utf-8')
    print(len(manifest),'modules;',len(exports),'exports;',len(imports),'imports')
if __name__=='__main__': main()
