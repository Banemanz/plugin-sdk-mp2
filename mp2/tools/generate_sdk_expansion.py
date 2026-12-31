from pathlib import Path
import sys, csv, re, struct, json, hashlib, collections
from expansion_pe import PE
import argparse
ap=argparse.ArgumentParser();ap.add_argument('game_dir',type=Path);ap.add_argument('output_dir',type=Path);a=ap.parse_args()
ROOT=a.output_dir.resolve(); OUT=ROOT/'mp2'; BASE=a.game_dir.resolve()
for folder in ('game_mp2','research'):(OUT/folder).mkdir(parents=True,exist_ok=True)
# Explicit class selection; only simple documented ABI shapes. No STL, allocation, by-value native objects, or private functions.
groups={
'gameplay':'X_GlobalConfig X_GlobalSlowMotionSettings X_GlobalCharacterAttributes X_GlobalCameraAttributes X_GlobalGameModeSettings X_GlobalSaveGameSettings X_GlobalPainkillerSettings X_GlobalProjectileAttributes X_GlobalCrosshairAttributes X_DifficultyLevelContainer X_SharedDBWeapon X_SharedDBProjectile X_SharedDBLevelItem X_SharedDBSkin X_SharedDBSkeleton X_WeaponSlotArray X_AnimationProperties X_Crosshair X_TimeInterval X_Gravity',
'physics':'X_RagdollInstance X_PhysicalSimulation X_PhysicalSimulationStatistics X_RigidBodyEntity X_RigidBodyDynamicObject X_RigidBodyCharacter X_CharacterMovementProperties X_PhysicalLevelItem X_HavokGeometry X_RagdollGeometry',
'input':'X_InputDeviceMouse X_InputDeviceKeyboard X_InputDeviceJoystick X_InputDevice',
'audio':'X_AudioImplementation X_Receiver3DSound X_SoundOmni X_SharedDBSound X_SharedDBSoundSound',
'level':'X_LevelMaterials X_LevelMesh X_LevelTrigger X_LevelFSM X_LevelFlare X_LevelEnemy X_LevelExit X_LevelJumppoint X_LevelLevelItem X_LevelMirror X_LevelWaypoint X_SharedDBFlare',
'render':'P_MaterialInfo P_DisplayMode P_Text X_CameraImplementation',
'logic':'X_ModeSwitch X_GameModeBase X_BasicModeBase X_MenuModeBase X_ConsoleMode X_StatisticsMode X_HUDMode X_MessageQueue X_Message X_ObjectIDImplementationBase X_ObjectIDArray X_LevelRuntimeFSM X_LevelRuntimeTrigger X_FSMComposite X_CharacterFactory X_WeaponFactory X_LevelItemImplementation X_ProjectileImplementation X_DangerImplementation X_CharacterCollidingTriggers',
'database':'X_SharedDBWeaponContainer X_SharedDBCameraPath X_SharedDBRagdoll X_SharedDBPhysicalMaterial X_SharedDBDecal X_SharedDBMusic X_SharedDBParticle X_SharedDBSoundCategory X_SharedDBSoundEnvironment',
}
classes={c:g for g,l in groups.items() for c in l.split()}
# These two existing classes are extended additively, preserving existing method order.
extend={'P_VirtualLight':{'?getMaximumLightsPerObject@P_VirtualLight@@SIIXZ','?setMaximumLightsPerObject@P_VirtualLight@@SIXI@Z'},'X_Level':set()}
old_level={'getDynamicMesh','getDynamicMeshCount','getPointLight','getPointLightCount','getRoom','getRoomCount'}
old_names={
'X_Level':old_level,
'X_Character':set('getCharacterInput getHealth getMaximumHealth getNormalizedHealth getPainkillerCount getPhysicalCharacter getShadowAlpha getWeaponArsenal isCharacterDead setShadowAlpha setTimeMultiplier getCharacterProperties getCurrentPrimaryWeaponID getCurrentSecondaryWeaponID getGroundPosition getHeadDirection getHeadPosition getShootingStartPosition getVelocity'.split()),
'X_WeaponArsenal':set('arePocketsEmpty canSwitchToGun getActiveWeaponID getActiveWeaponInventory getActiveWeaponSharedDB getActiveWeaponTotalShotCount getAmmoInClips getFirstSecondaryWeaponID getHighestWeaponID getWeaponIDByName getWeaponInventory getWeaponSharedDB getWeaponTotalAmmo hasActiveWeaponBeenSet hasWeaponAmmo isClipEmpty isClipFull'.split()),
'X_SharedDB':set('getInstance getSurfaceMaterialContainer getLevelContainer'.split()),
'X_ModeBase':{'getTimeUpdate'},
'X_PhysicalCharacter':set('getRigidBody getRigidBodyCharacter isAddedToWorld isCollidingAgainstOtherCharacters isConstructed isHidden isInCinematicMode isStandingOnTopOfAnotherCharacterOrDynamicObject'.split()),
'X_PhysicalDynamicObject':{'getRigidBody'},
'X_RigidBody':{'getGeometry','getGeometryCount','isConstructed'},
}
extend.update({c:set() for c in old_names})

# Mutators are opt-in and individually named; native methods still require live object/state.
mutators={
'X_Crosshair':{'setShowCrosshair','setSniperZoomOn','setWeaponUsesCrosshair','setMenuCrosshairIndex'},
'X_InputDeviceMouse':{'setInvertY','setInvertWheel','setPositionSensitivityX','setPositionSensitivityY','setSensitivityMultiplier'},
'X_Gravity':{'setGravity','setVelocity','setFalling'},
'X_TimeInterval':{'setTime','setLength','setLoopToTime','setLooping','setStateStartTime'},
'P_Text':{'setPosition','setScale','setZAngle'},
'X_Character':set('setActiveWeapon setActivationTimeout setMaxDragDownAngle setMaxSlopeAngle setMenuAutoAimToggle setMenuAutoWeaponSelectToggle setProjectileCollisionsEnabled setShowCrosshair setSniperZoomOn setDodgeImmortal'.split()),
'X_WeaponArsenal':{'addAmmo','setActiveWeapon'},
'X_DifficultyLevelContainer':{'setDifficultyLevel','setTimedModePlayTime','setTimedModeEnemyTimeBonus'},
'X_WeaponSlotArray':{'setSlot','setSlotWithWeaponID'},
'X_ProjectileImplementation':{'setGravity'},
'X_CharacterFactory':{'setForceSequentialTextureSets'},
'X_AudioImplementation':{'setEffectsVolume','setMusicVolume','setGlobalEffectsVolume','setGlobalMusicVolume'},
'X_LevelRuntimeTrigger':{'setTriggerJustEnabled'},
'X_ModeBase':{'resetTimer'},

}
# Exclude global mutable iterator state and ambiguous operations even if named get/is.
exclude={'getFirstMaterialInfo','getNextMaterialInfo','getRegisteredMessagesFirst','getRegisteredMessagesNext','getWaypointArray','getValidGameLevelStrings','getWorld','getArbitraryRigidBodyCollector','getObjectToRender','getNextValidWeapon','getNextIndexInsideSlot','getAndResetSlowMotionBonus'}
scalar={'X':'void','M':'float','N':'double','H':'int','I':'unsigned int','_N':'bool','E':'unsigned char','D':'char'}
vec={'ABV?$M_Vector3Template@M@@':'M_Vector3Template<float> const &','ABV?$M_Matrix4x3Template@M@@':'M_Matrix4x3Template<float> const &'}

def parse_type(s,cls):
 for k,v in vec.items():
  if s.startswith(k):return v,s[len(k):],None
 for k in ('_N','X','M','N','H','I','E','D'):
  if s.startswith(k):return scalar[k],s[len(k):],None
 m=re.match(r'(P|A)([AB])V([A-Za-z_]\w*)@@',s)
 if m:
  n=m[3]
  if not re.match(r'(?:X_|P_|S_|G_|R_|KF_)',n):return None
  return n+(' const' if m[2]=='B' else '')+(' *' if m[1]=='P' else ' &'),s[m.end():],n
 if s.startswith('PAV1@'):return cls+' *',s[5:],cls
 return None

def parse(sym,cls,extension=False):
 m=re.fullmatch(r'\?(\w+)@'+re.escape(cls)+r'@@(QBE|QAE|SI|UBE|UAE)(.+)Z',sym)
 if not m:return None
 fn,kind,rest=m.groups()
 if extension:
  if cls=='P_VirtualLight' and sym not in extend[cls]:return None
  if fn in old_names.get(cls,set()):return None
 if fn in exclude:return None
 if not (fn.startswith(('get','is','has','can')) or fn in {'footShadowCharacterOriented','singleShadowCharacterOriented','showCrosshair','hittingBones','parentedToPlayer'} or fn in mutators.get(cls,set()) or (extension and cls=='P_VirtualLight')):return None
 if kind=='UAE' and fn not in mutators.get(cls,set()):return None
 rt=parse_type(rest,cls)
 if not rt:return None
 ret,s,ref=rt; args=[]; refs=set([ref]) if ref and ref!=cls else set()
 if s!='X':
  if not s.endswith('@'):return None
  s=s[:-1]
  while s:
   a=parse_type(s,cls)
   if not a or a[0]=='void' or a[0].endswith('*') or (a[2] and a[0].endswith('&')):return None
   t,s,n=a;args.append(t)
   if n and n!=cls:refs.add(n)
 if ret=='void' and fn not in mutators.get(cls,set()) and not (extension and cls=='P_VirtualLight'):return None
 cc={'QBE':'K','QAE':'M','SI':'S','UBE':'K','UAE':'M'}[kind]
 return dict(name=fn+('Direct' if kind in ('UBE','UAE') else ''),ret=ret,args=args,cc=cc,symbol=sym,refs=sorted(refs))

def relocations(p):
 r,n=p.dirs[5];pos=0; result=set()
 while r and pos+8<=n:
  page,size=struct.unpack_from('<II',p.b,p.off(r+pos))
  if size<8 or size%2 or pos+size>n:raise ValueError('relocation block')
  for i in range((size-8)//2):
   v=struct.unpack_from('<H',p.b,p.off(r+pos+8+2*i))[0]
   if v>>12==3:result.update(range(page+(v&4095),page+(v&4095)+4))
   elif v>>12!=0:raise ValueError('unsupported relocation type')
  pos+=size
 return result

manifest={x['name'].lower():x for x in json.loads((Path(__file__).resolve().parents[1]/'research/SteamModules.json').read_text())}
modules={}; records={}; es={c:[] for c in [*classes,*extend]}; cmods={}; hashes={}
for path in sorted(BASE.glob('*.dll')):
 if path.name.lower() not in manifest:continue
 p=PE(path); candidates=[]
 for sym,ord,rva,fw in p.exports():
  m=re.match(r'\?\w+@(\w+)@@',sym)
  if not m or m[1] not in es:continue
  cls=m[1]; item=parse(sym,cls,cls in extend)
  if not item:continue
  if fw or not any(va<=rva and rva+4<=va+rs and flags&0x20000000 for _,va,vs,raw,rs,flags in p.sections):continue
  candidates.append((cls,item,rva))
 if not candidates:continue
 digest=hashlib.sha256(p.b).hexdigest(); assert digest==manifest[path.name.lower()]['sha256'],path
 rel=relocations(p); size=struct.unpack_from('<I',p.b,struct.unpack_from('<I',p.b,60)[0]+24+56)[0]
 modules[path.name]={'sha256':digest,'timestamp':p.stamp,'image_size':size}
 for cls,item,rva in candidates:
  prefix=p.b[p.off(rva):p.off(rva)+4];mask=bytes(0 if rva+i in rel else 255 for i in range(4))
  if not any(mask):continue
  assert cmods.setdefault(cls,path.name)==path.name
  item.update(rva=rva,prefix=prefix.hex(),mask=mask.hex());es[cls].append(item)

assert set(k.lower() for k in modules)==set(manifest), 'Missing required Steam DLLs'
# Stable emit, ensure no duplicate C++ signature (including overloads).
def le(h):return '0x'+bytes.fromhex(h)[::-1].hex()
def decl(x):
 return ('static ' if x['cc']=='S' else '')+x['ret']+' '+x['name']+'('+', '.join(t+' a'+str(i) for i,t in enumerate(x['args']))+')'+(' const' if x['cc']=='K' else '')+';'
def binding(x):return f'    {{"{x["symbol"]}",0x{x["rva"]:x},{le(x["prefix"])},{le(x["mask"])}}},'
def body(c,x,i):
 cc=x['cc'];args=x['args'];param=', '.join(t+' a'+str(j) for j,t in enumerate(args));ts=([c+(' const*' if cc=='K' else '*')] if cc!='S' else [])+args;vs=(['this'] if cc!='S' else [])+['a'+str(j) for j in range(len(args))];call='__fastcall' if cc=='S' else '__thiscall'
 return f'{x["ret"]} {c}::{x["name"]}({param})'+(' const' if cc=='K' else '')+f' {{\n    using Fn={x["ret"]} ({call}*)('+', '.join(ts)+f');\n    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[{i}]))('+', '.join(vs)+');\n}'
def line(x):return '|'.join([x['name'],x['ret'],', '.join(x['args']) or 'void',x['cc'],f'{x["rva"]:x}',x['prefix'],'' if x['mask']=='ffffffff' else x['mask'],x['symbol']])
for c in es:
 es[c].sort(key=lambda x:x['symbol']); seen=set()
 for x in es[c]:
  k=(x['name'],tuple(x['args']),x['cc']=='K');assert k not in seen,(c,k);seen.add(k)
new={c:xs for c,xs in es.items() if xs and c in classes}; extensions={c:xs for c,xs in es.items() if xs and c in extend}
for c,xs in new.items():
 mod=cmods[c];m=modules[mod];refs=sorted({r for x in xs for r in x['refs']});
 h='#pragma once\n#include "NativeTypes.h"\nnamespace mp2 {\n'+''.join(f'class {r};\n' for r in refs)+f'// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.\nclass {c} {{\npublic:\n    {c}()=delete;\n    {c}(const {c}&)=delete;\n    {c}& operator=(const {c}&)=delete;\n    ~{c}()=delete;\n    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;\n'+''.join('    '+decl(x)+'\n' for x in xs)+'};\n}\n'
 cpp=f'#include "{c}.h"\n#include "../shared/PluginBase.h"\nnamespace mp2 {{\nnamespace {{\nconstexpr plugin::ModuleInfo module{{"{mod}",0x{m["timestamp"]:x},0x{m["image_size"]:x}}};\nconstexpr plugin::Binding bindings[]={{\n'+'\n'.join(binding(x) for x in xs)+f'\n}};\n}}\nbool {c}::IsAvailable(const char* name) noexcept {{ return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }}\n'+'\n'.join(body(c,x,i) for i,x in enumerate(xs))+'\n}\n'
 (OUT/'game_mp2'/f'{c}.h').write_text(h);(OUT/'game_mp2'/f'{c}.cpp').write_text(cpp)
meta={'base_commit':'8ff1ff34c2bcf9e411031e92eb511b19d4ce1b9b','modules':modules,'classes':{c:{'module':cmods[c],'category':classes.get(c,'extension'),'extension':c in extensions,'methods':xs} for c,xs in {**new,**extensions}.items()}}
(OUT/'research'/'ExpansionBindings.json').write_text(json.dumps(meta,indent=2)+'\n')
(OUT/'research'/'ExpansionBindings.txt').write_text(''.join('@'+c+'|'+cmods[c]+'\n'+'\n'.join(line(x) for x in xs)+'\n' for c,xs in {**new,**extensions}.items()))
# Write data consumed by guarded merger; generated source for extension definitions is separate, never a duplicate TU.
patch={c:{'declarations':['    '+decl(x) for x in xs],'bindings':[binding(x) for x in xs],'definitions':[body(c,x, (1 if c=='P_VirtualLight' else len(old_names[c]))+i) for i,x in enumerate(xs)],'forwards':sorted({r for x in xs for r in x['refs']})} for c,xs in extensions.items()}
(ROOT/'extension_edits.json').write_text(json.dumps(patch,indent=2)+'\n')
print('NEW',len(new),'classes',sum(len(xs) for xs in new.values()),'methods; EXTENSIONS', {c:len(xs) for c,xs in extensions.items()});print('Categories',collections.Counter(classes[c] for c in new));print('Class counts', {c:len(x) for c,x in new.items()});print('No methods',set(classes)-set(new))
