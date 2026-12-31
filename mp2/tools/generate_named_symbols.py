"""Generate the complete named-export index and conservative class wrappers for missing owners.

Run with the owned Steam x86 binaries, an existing SDK checkout, and LLVM 19's
Microsoft demangler (Linux x86-64). Output is an overlay, never modifies game files.
No native constructors, by-value aggregates, enums, private methods or guessed bases.
"""
import argparse, collections, ctypes as C, hashlib, json, pathlib, re, struct
from expansion_pe import PE
ENGINE=re.compile(r'(X_.*|e2mfc|e2_d3d8_driver_mfc|KF2MFC|PSysLibMFC|SysInfo|T_GraphMFC|grphmfc|rlmfc|sndmfc)\.dll$',re.I)
OWNER=re.compile(r'(?:[A-Za-z][A-Za-z0-9]*_[A-Za-z0-9_]+|SysInfo)$')
ACCESS=re.compile(r'public: (?:(static|virtual) )?(.+?) (__thiscall|__fastcall|__cdecl|__stdcall) (\w+)::(\w+)\((.*)\)( const)?$')
SIMPLE=re.compile(r'^(get|is|has|can|access|set|are|should|uses|using|contains|find|lookup|count|peek|query|read|write|enable|disable)[A-Z_]|^(is|has|can|access|set|get|find|read|write|peek|count|contains|query)$')
# Only known float vector/matrix shapes; by-value aggregates remain excluded.
TEMPLATES={'M_Vector3Template<float>','M_Matrix4Template<float>','M_Matrix4x3Template<float>'}
SCALAR={'void','bool','char','signed char','unsigned char','short','unsigned short','int','unsigned int','long','unsigned long','float','double','__int64','unsigned __int64'}
class Demangler:
    def __init__(self,lib):
        self.lib=C.CDLL(lib);self.fn=getattr(self.lib,'_ZN4llvm17microsoftDemangleESt17basic_string_viewIcSt11char_traitsIcEEPmPiNS_15MSDemangleFlagsE');self.fn.argtypes=[C.c_size_t,C.c_char_p,C.POINTER(C.c_size_t),C.POINTER(C.c_int),C.c_uint];self.fn.restype=C.c_void_p
        self.free=C.CDLL(None).free;self.free.argtypes=[C.c_void_p];self.free.restype=None
    def __call__(self,s):
        if not s.startswith('?'):return s
        b=s.encode('ascii');n=C.c_size_t();status=C.c_int();p=self.fn(len(b),b,C.byref(n),C.byref(status),0)
        if not p:raise ValueError('demangle '+s)
        try:
            if status.value or n.value!=len(b):raise ValueError('demangle incomplete '+s)
            return C.string_at(p).decode('ascii')
        finally:self.free(p)
def relocs(p):
    r,n=p.dirs[5];pos=0;result=set()
    while r and pos+8<=n:
        page,size=struct.unpack_from('<II',p.b,p.off(r+pos))
        if size<8 or size%2 or pos+size>n:raise ValueError('relocation block')
        for i in range((size-8)//2):
            v=struct.unpack_from('<H',p.b,p.off(r+pos+8+2*i))[0]
            if v>>12==3:result.update(range(page+(v&4095),page+(v&4095)+4))
            elif v>>12!=0:raise ValueError('unsupported relocation type')
        pos+=size
    return result
def type_for(t,ret=False):
    t=t.strip(); refs=set()
    # No pointer-to-pointer, pointer-to-reference, arrays, function pointers, template containers, or enums.
    m=re.fullmatch(r'(?:class |struct )?([\w ]+(?:<float>)?)( const)?(?: (\*|&))?',t)
    if not m:return None
    base=m[1].strip();const=bool(m[2]);suffix=m[3] or ''
    # The greedy base may absorb " const" for scalar or class types.
    if base.endswith(' const'):base=base[:-6];const=True
    if base in SCALAR:
        if base=='void' and (suffix=='&' or (not suffix and not ret)):return None
    elif base in TEMPLATES:
        if not suffix:return None
    elif OWNER.fullmatch(base):
        if not suffix:return None
        refs.add(base)
    else:return None
    if const and not suffix:return None
    return base+(' const' if const else '')+(' '+suffix if suffix else ''),refs
def candidate(d):
    m=ACCESS.fullmatch(d)
    if not m:return None
    qualifier,ret,cc,c,n,args,constant=m.groups()
    if not OWNER.fullmatch(c) or not SIMPLE.search(n):return None
    # Avoid C++ operators, raw IO and stateful iterators; defer side effects needing semantic audit.
    if n.startswith(('read','write','enable','disable')) or n in {'getFirstMaterialInfo','getNextMaterialInfo','getRegisteredMessagesFirst','getRegisteredMessagesNext','getAndResetSlowMotionBonus'}:return None
    if cc=='__thiscall':
        if qualifier=='static':return None
        kind='K' if constant else 'M'
    elif qualifier=='static' and not constant and cc in ('__fastcall','__cdecl'):
        kind='S' if cc=='__fastcall' else 'C'
    else:return None
    rt=type_for(ret,True)
    if not rt:return None
    result,refs=rt;at=[]
    for a in ([] if args=='void' else args.split(', ')):
        v=type_for(a)
        if not v:return None
        t,r=v;at.append(t);refs|=r
    return dict(owner=c,name=n+('Direct' if qualifier=='virtual' else ''),ret=result,args=at,cc=kind,refs=sorted(refs-{c}))
def role(s,d,kind):
    if kind=='Forwarder':return 'Forwarder'
    if kind=='Unmapped':return 'Unmapped'
    if s.startswith('??_7'):return 'VTable'
    if s.startswith('??_R'):return 'RTTI'
    if s.startswith('??0'):return 'Constructor'
    if s.startswith(('??1','??_G','??_E')):return 'Destructor'
    if kind=='Data':return 'Data'
    if d.startswith(('private:','protected:')):return 'NonPublic'
    if d.startswith('public:'):return 'PublicMethod'
    return 'OtherCode'
def quote(s):return json.dumps(s,ensure_ascii=True)
def le(b):return '0x'+b[::-1].hex()
def decl(x):return ('static ' if x['cc'] in 'SC' else '')+x['ret']+' '+x['name']+'('+', '.join(t+' a'+str(i) for i,t in enumerate(x['args']))+')'+(' const' if x['cc']=='K' else '')+';'
def line(x):return '|'.join([x['name'],x['ret'],', '.join(x['args']) or 'void',x['cc'],f'{x["rva"]:x}',x['prefix'].hex(),'' if x['mask']==b'\xff'*4 else x['mask'].hex(),x['symbol']])
def binding(x):return f'    {{{quote(x["symbol"])},0x{x["rva"]:x},{le(x["prefix"])},{le(x["mask"])}}},'
def body(c,x,i):
    cc=x['cc'];args=x['args'];params=', '.join(t+' a'+str(j) for j,t in enumerate(args));member=cc in 'KM';ts=([c+(' const*' if cc=='K' else '*')] if member else [])+args;vs=(['this'] if member else [])+['a'+str(j) for j in range(len(args))];call={'K':'__thiscall','M':'__thiscall','S':'__fastcall','C':'__cdecl'}[cc]
    return f'{x["ret"]} {c}::{x["name"]}({params})'+(' const' if cc=='K' else '')+f' {{\n    using Fn={x["ret"]} ({call}*)('+', '.join(ts)+f');\n    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[{i}]))('+', '.join(vs)+');\n}'
def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('game_dir',type=pathlib.Path);ap.add_argument('sdk_dir',type=pathlib.Path,help='mp2 directory of base SDK');ap.add_argument('output_dir',type=pathlib.Path,help='mp2 directory of overlay');ap.add_argument('--llvm-lib',default='libLLVM.so.19.1');ap.add_argument('--existing-list',type=pathlib.Path,help='override for pinned historical base owner list');a=ap.parse_args()
    old=set(a.existing_list.read_text().split()) if a.existing_list else {p.stem for p in (a.sdk_dir/'game_mp2').glob('*.cpp')}
    assert old,'missing base owner inventory';out=a.output_dir;D=Demangler(a.llvm_lib);mods=[];owners=collections.defaultdict(list);rows=[];counts=collections.Counter();all_owner_modules=collections.defaultdict(set)
    for sub in ('research/symbols','game_mp2','shared'):(out/sub).mkdir(parents=True,exist_ok=True)
    for path in sorted(a.game_dir.glob('*.dll'),key=lambda p:p.name.lower()):
        if not ENGINE.fullmatch(path.name):continue
        p=PE(path);rel=relocs(p);size=struct.unpack_from('<I',p.b,struct.unpack_from('<I',p.b,60)[0]+24+56)[0];module=dict(name=path.name,sha256=hashlib.sha256(p.b).hexdigest(),timestamp=p.stamp,image_size=size)
        index=len(mods);entries=[]
        for s,o,r,f in sorted(p.exports(),key=lambda x:x[0]):
            d=D(s);sec=next((q for q in p.sections if q[1]<=r<q[1]+max(q[2],q[4])),None);prefix=mask=b'\0'*4
            if f:k='Forwarder'
            elif not sec:k='Unmapped'
            elif sec[5]&0x20000000 and r+4<=sec[1]+sec[4] and not s.startswith(('??_7','??_R')):
                k='Code';prefix=p.b[p.off(r):p.off(r)+4];mask=bytes(0 if r+i in rel else 255 for i in range(4))
            else:k='Data'
            rr=role(s,d,k);counts[k]+=1;counts['role:'+rr]+=1
            x=candidate(d) if k=='Code' and any(mask) else None
            if x:
                x.update(symbol=s,rva=r,prefix=prefix,mask=mask,module=index);owners[x['owner']].append(x);all_owner_modules[x['owner']].add(index)
            entries.append((s,o,r,prefix,mask,k,rr,d,f,x))
        module['named_exports']=len(entries);mods.append(module);rows.append(entries)
    if len(mods)!=20:raise ValueError(f'expected 20 original engine DLLs, got {len(mods)}')
    # Exclude ambiguous owner names across DLLs and duplicate overloads. No existing class overwritten.
    chosen={};deferred=collections.Counter()
    for c,xs in sorted(owners.items()):
        if c in old:deferred['existing_owner_candidate']+=len(xs);continue
        if len(all_owner_modules[c])!=1:deferred['multi_module_owner']+=len(xs);continue
        signatures=collections.Counter((x['name'],tuple(x['args']),x['cc']=='K') for x in xs)
        xs=[x for x in xs if signatures[(x['name'],tuple(x['args']),x['cc']=='K')]==1]
        if xs:chosen[c]=xs
    wrapped={(x['module'],x['symbol']) for xs in chosen.values() for x in xs}
    for c,xs in chosen.items():
        m=mods[xs[0]['module']];refs=sorted({r for x in xs for r in x['refs'] if r!=c});h='#pragma once\n#include "NativeTypes.h"\nnamespace mp2 {\n'+''.join(f'class {r};\n' for r in refs)+f'// Borrowed native view; ABI only, not lifecycle or argument validation.\nclass {c} {{\npublic:\n    {c}()=delete;\n    {c}(const {c}&)=delete;\n    {c}& operator=(const {c}&)=delete;\n    ~{c}()=delete;\n    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;\n'+''.join('    '+decl(x)+'\n' for x in xs)+'};\n}\n'
        cpp=f'#include "{c}.h"\n#include "../shared/PluginBase.h"\nnamespace mp2 {{\nnamespace {{\nconstexpr plugin::ModuleInfo module{{"{m["name"]}",0x{m["timestamp"]:x},0x{m["image_size"]:x}}};\nconstexpr plugin::Binding bindings[]={{\n'+'\n'.join(binding(x) for x in xs)+f'\n}};\n}}\nbool {c}::IsAvailable(const char* name) noexcept {{ return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }}\n'+'\n'.join(body(c,x,i) for i,x in enumerate(xs))+'\n}\n'
        (out/'game_mp2'/f'{c}.h').write_text(h);(out/'game_mp2'/f'{c}.cpp').write_text(cpp)
    # Module-specific indexed source is both human-searchable metadata and compiled table.
    allinc=[];moduleinc=[]
    for idx,(m,entries) in enumerate(zip(mods,rows)):
        stem=pathlib.Path(m['name']).stem.lower();fn=stem+'.inc';allinc.append(f'#include "../research/symbols/{fn}"');moduleinc.append(f'    {{{quote(m["name"])},0x{m["timestamp"]:x},0x{m["image_size"]:x},{quote(m["sha256"])},symbols_{stem},sizeof(symbols_{stem})/sizeof(symbols_{stem}[0])}},')
        text=[f'// {m["name"]}: original named PE exports, sorted by exact decorated name.\nstatic constexpr Symbol symbols_{stem}[]={{']
        for s,o,r,prefix,mask,k,rr,d,f,x in entries:
            status='NewWrapper' if (idx,s) in wrapped else 'Candidate' if x else 'Review'
            text.append(f'    {{{quote(s)}, {quote(d)}, {quote(f)}, 0x{r:x}, {o}, {le(prefix)}, {le(mask)}, Kind::{k}, Role::{rr}, Candidate::{status}}},')
        text.append('};\n');(out/'research/symbols'/fn).write_text('\n'.join(text))
    (out/'shared/NativeSymbolTables.inc').write_text('\n'.join(allinc)+'\nstatic constexpr Module modules[]={\n'+'\n'.join(moduleinc)+'\n};\n')
    (out/'research/NamedSymbolBindings.txt').write_text(''.join('@'+c+'|'+mods[xs[0]['module']]['name']+'\n'+'\n'.join(line(x) for x in xs)+'\n' for c,xs in chosen.items()))
    (out/'research/NamedSymbolModules.json').write_text(json.dumps(mods,indent=2)+'\n')
    # Standalone wrapper include list avoids enormous edits and makes compilation smoke tests easy.
    (out/'shared/NamedSymbolClasses.h').write_text('#pragma once\n'+''.join(f'#include "../game_mp2/{c}.h"\n' for c in chosen))
    exe=PE(a.game_dir/'maxpayne2.exe');(out/'research/SteamExecutableImports.tsv').write_text('module\tsymbol\tiat_rva\n'+''.join(f'{m}\t{s}\t0x{r:x}\n' for m,s,r in exe.imports()))
    summary={'modules':len(mods),'named_exports':sum(m['named_exports'] for m in mods),'kinds':dict(counts),'new_class_pairs':len(chosen),'new_wrappers':len(wrapped),'unfiltered_simple_candidates':sum(map(len,owners.values())),'deferred_candidates':dict(deferred),'main_exe_imports':len(list(exe.imports())),'main_exe_sha256':hashlib.sha256(exe.b).hexdigest()}
    (out/'research/NamedSymbolSummary.json').write_text(json.dumps(summary,indent=2)+'\n');print(json.dumps(summary,indent=2));print('new owners:',', '.join(chosen))
if __name__=='__main__':main()
