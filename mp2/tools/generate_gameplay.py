#!/usr/bin/env python3
"""Curated ABI-only continuation, from local owned Steam DLLs. No asset redistribution."""
from pathlib import Path
import argparse, re, json, struct, hashlib
from expansion_pe import PE
ap=argparse.ArgumentParser();ap.add_argument('game_dir',type=Path);ap.add_argument('out',type=Path);a=ap.parse_args()
root=a.out; mp=root/'mp2'; (mp/'game_mp2').mkdir(parents=True,exist_ok=True);(mp/'research').mkdir(exist_ok=True)
# Simple native signatures only; exact selected owners, no guessing inheritance.
new='''X_GlobalActivationSettings X_GlobalCinematicSettings X_GlobalDecalAttributes X_GlobalLoadingScreenSettings X_GlobalModeSettings X_GlobalParticleSettings X_GlobalStartupSettings X_SharedDBLevelContainer X_SharedDBSkinContainer X_SharedDBSkeletonContainer X_SharedDBProjectileContainer X_SharedDBRagdollContainer X_SharedDBLevelItemContainer X_SharedDBAnimationContainer X_SharedDBAnimationProperties X_SharedDBAnimationMessages X_SharedDBShootingTarget X_SharedDBPhysicalMaterialContainer X_SharedDBSoundContainer X_SharedDBSoundMaterial X_SharedDBObligatoryIndices X_LevelItem X_WeaponPriorityList X_RigidBodyLevelItem X_RigidBodyRagdollBone X_LineSegment X_FatLineSegmentTestResult X_ReceiverSound X_Sound S_Sound S_Listener S_SoundOmni S_SoundSpot R_File R_FileStream R_MemoryFile'''.split()
# Existing binding counts pinned at a31ea64. New exact names only; no replace of older wrappers.
extensions={
'X_Character':(83,'accessCharacterProperties accessCrosshair fillHealth selectedWeaponIsPrimary tryingToChangeWeapon setForceUpdate setLookAtCharacter sendVoiceEvent setDefaultDifficultyLevel'),
'X_WeaponArsenal':(20,'accessActiveWeaponInventory accessWeaponInventory accessWeaponSet shouldPickupAmmo reload reloadAsMuchAsPossible usePrimaryWeapon'),
'X_CharacterProperties':(23,'canCrossfadeToShootDodge canEndShootDodge canShootDodgeWithCurrentWeapon cantPerformShootDodge getCanLookAt getCanUse getCrosshairCollidesToMe getCurrentSecondaryWeapon getDamageFlashHitPoints getDamageType getDeathAnim getHearingGroup getHearingGroupCount getIdleAnimation getInstantAnimationIndex getLastKnockDirection getMeleeWeapon getPlayLandingAnimation getSecondaryWeaponInUse getSelectedWeaponID getShootDodgeAnimationIndex getShootDodgeFacingDirection getShootingFrequencyMultiplier getTransform getUseAnimationIndex hasAnimationEnded hasBulletTimeLeftToShootDodge hasShootDodged hasWeaponChanged isAlerted isConstructed isDodging isDying isGettingDamage isGettingDamageFromAlly isIdleAnimationLooping isInCombat isPrimaryAiming isSecondaryAiming isTakingAim isUpdateRequired setAIActive setCanLookAt setCanUse setHearingGroup setIdleAnimation setIdleAnimationLooping setInstantAnimationIndex setShootingFrequencyMultiplier setShootDodgingRatio setUseAnimationIndex setUseHighShootDodge setUsingBulletTime'),
'X_CharacterPhysicalProperties':(3,'getLandingVelocity getPhysicalTransformation getUpwardVelocity getVisibleTransformation getYOffsetInsideController isAirborne isConstructed'),
'X_CharacterInput':(2,'setInputReaderInterface'),
'X_SharedDBWeaponContainer':(4,'getWeaponIndex'),
'X_RigidBodyEntity':(9,'forceActivate forceDeactivate applySpeedLimits'),
'X_RigidBodyDynamicObject':(8,'haltMovement setVelocities'),
'X_PhysicalDynamicObject':(8,'applySpeedLimits collidesAgainstCharacters'),
'X_LevelRuntimeObjectBase':(8,'isConstructed getOID getBoundRadius hasBeenRendered lookAt doesntGetLit lightsOtherObjects wasRenderedInLastFrame shouldBeRenderedWithAllSecondaryRooms'),
'X_LevelRuntimeDynamicObject':(6,'blocksExplosion explosionAffects'),
'X_InputDeviceKeyboard':(6,'peekKeyboardBuffer readKeyboardBuffer clearKeyboardBuffer'),
'X_InputDeviceMouse':(21,'setWheelAbsolute'),
'X_MessageQueue':(2,'addMessageVerboseFilter removeAllMessageVerboseFilters'),
'X_ObjectIDImplementationBase':(4,'getClassID getClassName'),
'X_ObjectIDArray':(3,'getObjectName'),
}
new_mut={
'S_Sound':'setAudibility setFrequency setListenerFrequencyAffects setOcclusion setPriority setPriorityOverride setRepeatCount setVolume setVolumeTrackingInterval',
'S_Listener':'set2DSoundFrequency set3DSoundFrequency setDoppler setEffectsVolume setGlobalEffectsVolume setGlobalMusicVolume setMusicFrequency setMusicVolume setNonDialogueSoundVolume setPriorityTimeFactor setPriorityVolumeFactor setScaleFactor',
'S_SoundOmni':'setFalloff setHotspot', 'S_SoundSpot':'setAmbient setSpotCone',
}
exclude={'getFirstDevice','getNextDevice','getShuffledIndex','getObjectType','getAddress','getMethod','getFullPathName','getCurrentDirectory','getDistance','getObjectName'}
# Explicit known output reference and const vector types.
primitives={'X':'void','M':'float','N':'double','H':'int','I':'unsigned int','F':'short','_N':'bool','E':'unsigned char','D':'char','K':'unsigned long'}
fixed={'PBD':'char const *','PAD':'char *','PBX':'void const *','PAX':'void *','AAH':'int &','AAD':'char &','AAM':'float &','ABV?$M_Vector3Template@M@@':'M_Vector3Template<float> const &','AAV?$M_Vector3Template@M@@':'M_Vector3Template<float> &','ABV?$M_Matrix4x3Template@M@@':'M_Matrix4x3Template<float> const &','AAV?$M_Matrix4x3Template@M@@':'M_Matrix4x3Template<float> &'}
def parse_type(s,cls):
 for k,v in fixed.items():
  if s.startswith(k):return v,s[len(k):],None
 for k,v in primitives.items():
  if s.startswith(k):return v,s[len(k):],None
 m=re.match(r'(P|A)([AB])V([A-Za-z_]\w*)@@',s)
 if m:
  n=m[3]
  if not re.match(r'(?:X_|P_|S_|G_|R_|KF_)',n):return None
  return n+(' const' if m[2]=='B' else '')+(' *' if m[1]=='P' else ' &'),s[m.end():],n
 for a,b in [('PAV1@',' *'),('PBV1@',' const *'),('ABV1@',' const &'),('AAV1@',' &')]:
  if s.startswith(a):return cls+b,s[len(a):],cls
 return None

def parse(sym,cls):
 m=re.fullmatch(r'\?(\w+)@'+re.escape(cls)+r'@@(QBE|QAE|SI|UBE|UAE)(.+)Z',sym)
 if not m:return None
 fn,kind,rest=m.groups()
 if cls in extensions:
  if fn not in extensions[cls][1].split():return None
 else:
  if fn in exclude or not (fn.startswith(('get','is','has','can')) or fn in new_mut.get(cls,'').split()):return None
 if kind=='UAE':return None # do not add new mutating exact-virtual implementations automatically
 rt=parse_type(rest,cls)
 if not rt:return None
 ret,s,ref=rt;args=[];refs={ref} if ref and ref!=cls else set()
 if s!='X':
  if not s.endswith('@'):return None
  s=s[:-1]
  while s:
   arg=parse_type(s,cls)
   if not arg or arg[0]=='void':return None
   t,s,n=arg;args.append(t)
   if n and n!=cls:refs.add(n)
 if ret=='void' and cls not in extensions and fn not in new_mut.get(cls,'').split():return None
 cc={'QBE':'K','QAE':'M','SI':'S','UBE':'K'}[kind]
 return dict(name=fn+('Direct' if kind=='UBE' else ''),ret=ret,args=args,cc=cc,symbol=sym,refs=sorted(refs))

def relocations(p):
 r,n=p.dirs[5];pos=0;result=set()
 while r and pos+8<=n:
  page,size=struct.unpack_from('<II',p.b,p.off(r+pos));assert 8<=size<=n-pos and size%2==0
  for i in range((size-8)//2):
   v=struct.unpack_from('<H',p.b,p.off(r+pos+8+2*i))[0]
   if v>>12==3:result.update(range(page+(v&4095),page+(v&4095)+4))
   else:assert v>>12==0
  pos+=size
 return result
modules={};classes={c:[] for c in new+list(extensions)};owners={}
for path in sorted(a.game_dir.glob('*.dll')):
 if not(path.name.startswith(('X_','snd','rl'))):continue
 p=PE(path);cand=[]
 for sym,_,rva,fw in p.exports():
  m=re.match(r'\?\w+@(\w+)@@',sym)
  if not m or m[1] not in classes:continue
  c=m[1];x=parse(sym,c)
  if x and not fw and any(v<=rva and rva+4<=v+rs and f&0x20000000 for _,v,_,_,rs,f in p.sections):cand.append((c,x,rva))
 if not cand:continue
 rel=relocations(p);size=struct.unpack_from('<I',p.b,struct.unpack_from('<I',p.b,60)[0]+80)[0];modules[path.name]={'sha256':hashlib.sha256(p.b).hexdigest(),'timestamp':p.stamp,'image_size':size}
 for c,x,r in cand:
  mask=bytes(0 if r+i in rel else 255 for i in range(4));assert any(mask);assert owners.setdefault(c,path.name)==path.name
  x.update(rva=r,prefix=p.b[p.off(r):p.off(r)+4].hex(),mask=mask.hex());classes[c].append(x)
classes={c:sorted(xs,key=lambda x:x['symbol']) for c,xs in classes.items() if xs}
def le(h):return '0x'+bytes.fromhex(h)[::-1].hex()
def decl(x):return ('static ' if x['cc']=='S' else '')+x['ret']+' '+x['name']+'('+', '.join(t+' a'+str(i) for i,t in enumerate(x['args']))+')'+(' const' if x['cc']=='K' else '')+';'
def binding(x):return f'    {{"{x["symbol"]}",0x{x["rva"]:x},{le(x["prefix"])},{le(x["mask"])}}},'
def body(c,x,i):
 cc=x['cc'];args=x['args'];param=', '.join(t+' a'+str(j) for j,t in enumerate(args));ts=([c+(' const*' if cc=='K' else '*')] if cc!='S' else [])+args;vs=(['this'] if cc!='S' else [])+['a'+str(j) for j in range(len(args))];call='__fastcall' if cc=='S' else '__thiscall'
 return f'{x["ret"]} {c}::{x["name"]}({param})'+(' const' if cc=='K' else '')+f' {{\n    using Fn={x["ret"]} ({call}*)('+', '.join(ts)+f');\n    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[{i}]))('+', '.join(vs)+');\n}'
def line(x):return '|'.join([x['name'],x['ret'],', '.join(x['args']) or 'void',x['cc'],f'{x["rva"]:x}',x['prefix'],'' if x['mask']=='ffffffff' else x['mask'],x['symbol']])
patch={};meta={'base_commit':'a31ea6464bedbb5cb70413f5d633b1d01cefc9a2','modules':modules,'classes':{}}
for c,xs in classes.items():
 refs=sorted({r for x in xs for r in x['refs']});seen=set()
 for x in xs:
  sig=x['name'],tuple(x['args']),x['cc']=='K';assert sig not in seen,(c,sig);seen.add(sig)
 mod=owners[c];m=modules[mod];meta['classes'][c]={'module':mod,'extension':c in extensions,'methods':xs}
 if c in extensions:
  patch[c]={'declarations':['    '+decl(x) for x in xs],'bindings':[binding(x) for x in xs],'definitions':[body(c,x,extensions[c][0]+i) for i,x in enumerate(xs)],'forwards':refs,'base_count':extensions[c][0],'module':mod};continue
 h='#pragma once\n#include "NativeTypes.h"\nnamespace mp2 {\n'+''.join(f'class {r};\n' for r in refs)+f'// Borrowed native view; do not allocate, destroy, or infer native size.\nclass {c} {{\npublic:\n    {c}()=delete;\n    {c}(const {c}&)=delete;\n    {c}& operator=(const {c}&)=delete;\n    ~{c}()=delete;\n    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;\n'+''.join('    '+decl(x)+'\n' for x in xs)+'};\n}\n'
 cpp=f'#include "{c}.h"\n#include "../shared/PluginBase.h"\nnamespace mp2 {{\nnamespace {{\nconstexpr plugin::ModuleInfo module{{"{mod}",0x{m["timestamp"]:x},0x{m["image_size"]:x}}};\nconstexpr plugin::Binding bindings[]={{\n'+'\n'.join(binding(x) for x in xs)+f'\n}};\n}}\nbool {c}::IsAvailable(const char* name) noexcept {{ return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }}\n'+'\n'.join(body(c,x,i) for i,x in enumerate(xs))+'\n}\n'
 (mp/'game_mp2'/f'{c}.h').write_text(h);(mp/'game_mp2'/f'{c}.cpp').write_text(cpp)
(root/'gameplay_edits.json').write_text(json.dumps(patch,indent=2)+'\n');(mp/'research'/'GameplayBindings.json').write_text(json.dumps(meta,indent=2)+'\n');(mp/'research'/'GameplayBindings.txt').write_text(''.join('@'+c+'|'+owners[c]+'\n'+'\n'.join(line(x) for x in xs)+'\n' for c,xs in classes.items()))
print('New classes:',len(classes)-len(patch),'extension classes:',len(patch),'new exports:',sum(len(xs) for xs in classes.values()));print('Counts:',{c:len(xs) for c,xs in classes.items()});print('Skipped new owners:',set(new)-set(classes));print('Modules:',list(modules))
