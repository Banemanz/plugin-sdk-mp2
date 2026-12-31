"""Read-only verification of the original Steam PC x86 registry evidence."""
import argparse, hashlib, pathlib, struct
from expansion_pe import PE, U32

CHECKS = {
 'X_MessageMFC.dll': {
  0xc2b0:'8b4424048b096bc00d8a44080cc20400', # unchecked index + allocated flag
  0xc2c0:'8b4424048b116bc00d03c2c20400', # mapped pointer field
  0xc2f0:'8b41042b4110c3', # capacity minus free count
  0xd47b:'e8e0f6ffff8b4e046bc90d', # 13-byte allocation
  0xcda4:'c644080c018b16c7041000000000', # allocate sets valid; pointer reset
  0xd38a:'6bc00dc644080c00', # free invalidates
  0x10007:'8b0de4de011050e83dfdffff8b00', # map lookup and dereference
  0xfd50:'8b51048b420483ec08538a5815', # header/root and nil byte
  0xfd70:'39780c7d058b4008eb048bd08b00', # tree key/branches
  0xfd91:'8b068944240c8d44240c5052', # missing class insertion path
  0xfdbf:'8d42105b83c408c20400', # map value at +16
 },
 'X_GameObjectsMFC.dll': {
  0xd4c0:'8a8108010000c3', # constructed
  0xd770:'8d81d9000000c3', # embedded identity
  0xfe90:'a1fca8181083f8ff7518b9e0a81810', # native cached character class
  0xfeb2:'8bc8ff15a8a611100fbf4c2404894c24048bc8ff25aca61110', # slot lookup
  0x453ab:'e8e0aafcff8b188a451884c074083bde', # compare mapped pointer with complete character this
  0xe22af:'e8dcdbf2ff8b0085c00f849e00000083c030', # adjust complete pointer to runtime base
  0x4c310:'c70684e71110c7450060e71110', # two native vtables
  0x18a8fc:'ffffffff', # initial cached ID
 },
}
EXPORTS = {
 'X_MessageMFC.dll':{
 '?accessMappedPointer@X_ObjectIDArray@@QAEAAPAXH@Z':0xc2c0,
 '?sm_iReference@X_ObjectIDImplementationBase@@0HA':0x1def8,
 '?sm_pMapClassIDToObjectIDArray@X_ObjectIDImplementationBase@@0PAV?$map@HPAVX_ObjectIDArray@@U?$less@H@std@@V?$R_Allocator@PAVX_ObjectIDArray@@@@@std@@A':0x1dee4,
 },
 'X_GameObjectsMFC.dll':{'?isConstructed@X_Character@@QBE_NXZ':0xd4c0,'?getOID@X_Character@@UBEPBVX_ObjectID@@XZ':0xd770},
}

def verify(root):
 paths={p.name.lower():p for p in root.iterdir() if p.is_file()}
 n=0
 for name, checks in CHECKS.items():
  pe=PE(paths[name.lower()]); assert pe.base==0x10000000
  stamp,size={'X_MessageMFC.dll':(0x3f8fdd2a,0x21000),'X_GameObjectsMFC.dll':(0x3f8fddf0,0x1d6000)}[name]
  assert pe.stamp==stamp and U32(pe.b,U32(pe.b,60)+80)==size
  for rva,h in checks.items():
   expected=bytes.fromhex(h);actual=pe.b[pe.off(rva):pe.off(rva)+len(expected)]
   assert actual==expected,(name,hex(rva),actual.hex(),h);n+=1
  ex={s:(r,f) for s,_,r,f in pe.exports()}
  for s,r in EXPORTS[name].items():assert ex[s]==(r,''),(name,s,ex.get(s))
  print(name,hashlib.sha256(pe.b).hexdigest())
 print(f'PASS {n} native instruction/data checks and {sum(map(len,EXPORTS.values()))} exact exports')

if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('game',type=pathlib.Path);verify(p.parse_args().game)
