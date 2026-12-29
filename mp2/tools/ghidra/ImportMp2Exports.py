# Ghidra Jython script: import original PE labels for one owned Steam module.
# @category MaxPayne2
from ghidra.program.model.symbol import SourceType
import csv, json, os
root=askDirectory('Choose the directory containing scan.py output','Open').getAbsolutePath()
manifest=json.load(open(os.path.join(root,'manifest.json'),'r'))
module=askString('Module name','Exact original DLL or EXE filename',currentProgram.getName())
match=[m for m in manifest if m['name'].lower()==module.lower()]
if len(match)!=1 or not currentProgram.getExecutableSHA256() or currentProgram.getExecutableSHA256().lower()!=match[0]['sha256'].lower():
    raise RuntimeError('Executable hash does not match original scanned module; no labels imported')
table=currentProgram.getSymbolTable(); memory=currentProgram.getMemory(); base=currentProgram.getImageBase()
added=skipped=0
for row in csv.DictReader(open(os.path.join(root,'exports.csv'),'r')):
    monitor.checkCancelled()
    if row['binary'].lower()!=module.lower() or row['forwarder']: continue
    address=base.add(int(row['rva'],16)); block=memory.getBlock(address)
    if block is None: skipped+=1; continue
    try:
        # No destructive renames, no forced function creation, no guessing of data types.
        table.createLabel(address,row['symbol'],SourceType.IMPORTED); added+=1
    except Exception as exc:
        skipped+=1
        print('Skipped %s: %s' % (row['symbol'],str(exc)))
print('Added %d export labels; skipped %d' % (added,skipped))
