"""Group straightforward MSVC-decorated export names by their native owner.
Usage: python tools/class_catalog.py exports.csv class_index.csv
Templates/nested owners remain in exports.csv for demangling in Ghidra.
"""
import csv,re,sys,collections
owners=collections.Counter()
for row in csv.DictReader(open(sys.argv[1],encoding='utf-8')):
    name=row['symbol'];mod=row['binary']
    if not (mod.lower().startswith('x_') or mod.lower() in {'e2mfc.dll','e2_d3d8_driver_mfc.dll','kf2mfc.dll','grphmfc.dll','rlmfc.dll','sndmfc.dll','psyslibmfc.dll','t_graphmfc.dll'}):continue
    match=re.match(r'^\?[^?@]+@([A-Za-z_]\w*)@@',name) or re.match(r'^\?\?(?:[01]|_7)([A-Za-z_]\w*)@@',name)
    if match:owners[mod,match[1]]+=1
with open(sys.argv[2],'w',newline='',encoding='utf-8') as out:
    writer=csv.writer(out);writer.writerow(['module','native_owner','named_exports']);writer.writerows((m,c,n) for (m,c),n in sorted(owners.items()))
print(len(owners),'module/owner groups;',sum(owners.values()),'matched names')
