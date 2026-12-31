"""Report exact named-export coverage from checked-in metadata and Bindings.txt.
No native execution; does not count raw resolution as a typed class wrapper.
"""
import argparse, collections, json, pathlib, re
ROW=re.compile(r'^\s*\{("(?:[^"\\]|\\.)*"), ("(?:[^"\\]|\\.)*"), ("(?:[^"\\]|\\.)*"), 0x[0-9a-f]+, \d+, 0x[0-9a-f]+, 0x[0-9a-f]+, Kind::(\w+), Role::(\w+), Candidate::(\w+)\},$')
def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--sdk',type=pathlib.Path,default=pathlib.Path(__file__).resolve().parents[1]);ap.add_argument('--json',action='store_true');a=ap.parse_args();root=a.sdk
    wrapped=set();module=None
    for l in (root/'research/Bindings.txt').read_text().splitlines():
        if l.startswith('@'):module=l.split('|')[1].lower()
        elif l.strip():
            key=(module,l.split('|')[-1]);assert key not in wrapped,key;wrapped.add(key)
    total=collections.Counter();per={};seen=set();backlog=collections.Counter()
    for f in sorted((root/'research/symbols').glob('*.inc')):
        lines=f.read_text().splitlines();module=lines[0].split(':')[0][3:].lower();c=collections.Counter()
        for line in lines[2:-1]:
            m=ROW.fullmatch(line);assert m,(f,line[:100]);name,signature,forwarder,kind,role,status=m.groups();key=(module,json.loads(name));assert key not in seen,key;seen.add(key);c['named']+=1;c[kind.lower()]+=1;c['role_'+role]+=1
            if key in wrapped:c['typed']+=1;assert kind=='Code',key
            elif status in ('Candidate','NewWrapper'):c['simple_unwrapped']+=1;backlog[role]+=1
        total.update(c);per[module]=dict(c)
    missing=wrapped-seen
    if missing:raise ValueError(f'{len(missing)} wrapped exports missing from index: {sorted(missing)[:8]}')
    result={'total':dict(total),'per_module':per,'simple_unwrapped_by_role':dict(backlog)}
    if a.json:print(json.dumps(result,indent=2))
    else:
        print('module | named | code | typed | simple unwrapped')
        for m,c in per.items():print(f'{m} | {c.get("named",0)} | {c.get("code",0)} | {c.get("typed",0)} | {c.get("simple_unwrapped",0)}')
        print(json.dumps(result['total'],indent=2))
if __name__=='__main__':main()
