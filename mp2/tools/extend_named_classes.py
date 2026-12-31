"""Generate additive named-method plans for existing classes from original PE exports.

This uses the conservative signature parser of generate_named_symbols.py. A typed
binding verifies the ABI signature and entry address; it does NOT establish object
ownership, lifetime, semantics, safe input ranges, or a correct virtual base.
Run on a pinned SDK checkout with original game binaries. Output is research-only
until reviewed and merged; never writes into the checkout or original game files.
"""
import argparse, collections, hashlib, json, pathlib, re
from generate_named_symbols import (PE, Demangler, candidate, relocs, binding, body, decl, line)


def read_bindings(path):
    groups={}; current=None
    for raw in path.read_text(encoding='utf-8').splitlines():
        if not raw.strip(): continue
        if raw.startswith('@'):
            owner,module=raw[1:].split('|')
            if owner in groups: raise ValueError('duplicate owner '+owner)
            groups[owner]=(module,[]); current=owner
        else:
            if current is None or len(raw.split('|'))!=8: raise ValueError('bad binding row '+raw)
            groups[current][1].append(raw.split('|'))
    return groups


def signature(name,args,cc):
    # Ignore insignificant whitespace around ptr/ref punctuation.
    def norm(s):return re.sub(r'\s*([*&])\s*',r'\1',' '.join(s.split()))
    return name, tuple(norm(t) for t in args),cc=='K'


def collect(game, modules, covered, owner_modules, existing_signatures, D):
    out=collections.defaultdict(list)
    for m in modules:
        name=m['name']; path=game/name; p=PE(path)
        if hashlib.sha256(p.b).hexdigest()!=m['sha256']:raise ValueError('wrong original '+name)
        relocated=relocs(p)
        for s,ordinal,rva,f in sorted(p.exports(),key=lambda x:x[0]):
            if (name.lower(),s) in covered or f:continue
            x=candidate(D(s))
            if not x or owner_modules.get(x['owner'],'').lower()!=name.lower():continue
            sec=next((q for q in p.sections if q[1]<=rva<q[1]+max(q[2],q[4])),None)
            if not sec or not sec[5]&0x20000000 or rva+4>sec[1]+sec[4]:continue
            pre=p.b[p.off(rva):p.off(rva)+4];mask=bytes(0 if rva+i in relocated else 255 for i in range(4))
            if not any(mask):continue
            x.update(symbol=s,rva=rva,prefix=pre,mask=mask,module=name)
            if signature(x['name'],x['args'],x['cc']) in existing_signatures.get(x['owner'],set()):continue
            out[x['owner']].append(x)
    for c,xs in list(out.items()):
        sig=collections.Counter(signature(x['name'],x['args'],x['cc']) for x in xs)
        out[c]=[x for x in xs if sig[signature(x['name'],x['args'],x['cc'])]==1]
        if not out[c]:del out[c]
    return dict(sorted(out.items()))


def write_plan(out, groups):
    out.mkdir(parents=True,exist_ok=True)
    (out/'ExistingClassBindings.txt').write_text(''.join('@'+c+'|'+xs[0]['module']+'\n'+'\n'.join(line(x) for x in xs)+'\n' for c,xs in groups.items()),encoding='utf-8')
    # The placeholder binding index is local to the addition. Merge must offset by the
    # actual old source table length, preserving every existing index.
    plan={c:dict(module=xs[0]['module'],forwards=sorted({r for x in xs for r in x['refs'] if r!=c}),
        methods=[dict(symbol=x['symbol'],declaration='    '+decl(x),binding=binding(x),definition=body(c,x,i),row=line(x)) for i,x in enumerate(xs)]) for c,xs in groups.items()}
    (out/'ExistingClassPlan.json').write_text(json.dumps(plan,indent=2)+'\n',encoding='utf-8')
    return plan


def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('game_dir',type=pathlib.Path);ap.add_argument('sdk_dir',type=pathlib.Path);ap.add_argument('output_dir',type=pathlib.Path);ap.add_argument('--llvm-lib',default='libLLVM.so.19.1');a=ap.parse_args()
    modules=json.loads((a.sdk_dir/'research/NamedSymbolModules.json').read_text());groups=read_bindings(a.sdk_dir/'research/Bindings.txt')
    covered={(mod.lower(),v[-1]) for mod,rows in groups.values() for v in rows}
    existing={c:{signature(v[0],[] if v[2]=='void' else v[2].split(', '),v[3]) for v in rows} for c,(m,rows) in groups.items()}
    added=collect(a.game_dir,modules,covered,{c:m for c,(m,rows) in groups.items()},existing,Demangler(a.llvm_lib))
    write_plan(a.output_dir,added)
    print(f'{sum(map(len,added.values()))} candidate methods in {len(added)} existing classes; plan only')
if __name__=='__main__':main()
