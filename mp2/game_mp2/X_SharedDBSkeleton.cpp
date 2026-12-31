#include "X_SharedDBSkeleton.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAnimationContainer@X_SharedDBSkeleton@@QBEPBVX_SharedDBAnimationContainer@@XZ",0x19af0,0xc354418b,0xffffffff},
    {"?getCrouchingAimingPointOffset@X_SharedDBSkeleton@@QBEABV?$M_Vector3Template@M@@XZ",0x1f990,0x00fc818d,0xffffffff},
    {"?getCrouchingCameraPointOffset@X_SharedDBSkeleton@@QBEABV?$M_Vector3Template@M@@XZ",0x1f9c0,0x0120818d,0xffffffff},
    {"?getDeadBodyCapsuleHeightMultiplier@X_SharedDBSkeleton@@QBEMXZ",0x1fa90,0x01fc81d9,0xffffffff},
    {"?getDeadBodyCapsuleRadiusMultiplier@X_SharedDBSkeleton@@QBEMXZ",0x1fa80,0x01f881d9,0xffffffff},
    {"?getDefaultAimingPointOffset@X_SharedDBSkeleton@@QBEABV?$M_Vector3Template@M@@XZ",0x10a40,0x00f0818d,0xffffffff},
    {"?getDefaultCameraPointOffset@X_SharedDBSkeleton@@QBEABV?$M_Vector3Template@M@@XZ",0x1f9b0,0x0114818d,0xffffffff},
    {"?getLeaningAngleWhileRunning@X_SharedDBSkeleton@@QBEMXZ",0x1f970,0x00e881d9,0xffffffff},
    {"?getLeaningSpeedWhileRunning@X_SharedDBSkeleton@@QBEMXZ",0x1f980,0x00ec81d9,0xffffffff},
    {"?getLookAtBlendTime@X_SharedDBSkeleton@@QBEMXZ",0x1fa40,0x01a081d9,0xffffffff},
    {"?getLookAtHorizontalLimit@X_SharedDBSkeleton@@QBEMXZ",0x1fa20,0x019881d9,0xffffffff},
    {"?getLookAtVerticalLimit@X_SharedDBSkeleton@@QBEMXZ",0x1fa30,0x019c81d9,0xffffffff},
    {"?getOneHandedLowerBodyBoneCount@X_SharedDBSkeleton@@QBEHXZ",0x1f910,0xc368418b,0xffffffff},
    {"?getOneHandedUpperBodyBoneCount@X_SharedDBSkeleton@@QBEHXZ",0x1120,0xc358418b,0xffffffff},
    {"?getShootDodgingAimingPointOffset@X_SharedDBSkeleton@@QBEABV?$M_Vector3Template@M@@XZ",0x1f9a0,0x0108818d,0xffffffff},
    {"?getShootDodgingCameraPointOffset@X_SharedDBSkeleton@@QBEABV?$M_Vector3Template@M@@XZ",0x1f9d0,0x012c818d,0xffffffff},
    {"?getSoundListenerPointOffset@X_SharedDBSkeleton@@QBEABV?$M_Vector3Template@M@@XZ",0x1f9e0,0x0138818d,0xffffffff},
    {"?getTwoHandedLowerBodyBoneCount@X_SharedDBSkeleton@@QBEHXZ",0x1f930,0xc370418b,0xffffffff},
    {"?getTwoHandedUpperBodyBoneCount@X_SharedDBSkeleton@@QBEHXZ",0xd6c0,0xc360418b,0xffffffff},
    {"?isDeathAngleAdjustingEnabled@X_SharedDBSkeleton@@QBE_NXZ",0x1faa0,0x0200818a,0xffffffff},
};
}
bool X_SharedDBSkeleton::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBAnimationContainer const * X_SharedDBSkeleton::getAnimationContainer() const {
    using Fn=X_SharedDBAnimationContainer const * (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_SharedDBSkeleton::getCrouchingAimingPointOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
M_Vector3Template<float> const & X_SharedDBSkeleton::getCrouchingCameraPointOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_SharedDBSkeleton::getDeadBodyCapsuleHeightMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_SharedDBSkeleton::getDeadBodyCapsuleRadiusMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
M_Vector3Template<float> const & X_SharedDBSkeleton::getDefaultAimingPointOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
M_Vector3Template<float> const & X_SharedDBSkeleton::getDefaultCameraPointOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float X_SharedDBSkeleton::getLeaningAngleWhileRunning() const {
    using Fn=float (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float X_SharedDBSkeleton::getLeaningSpeedWhileRunning() const {
    using Fn=float (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
float X_SharedDBSkeleton::getLookAtBlendTime() const {
    using Fn=float (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
float X_SharedDBSkeleton::getLookAtHorizontalLimit() const {
    using Fn=float (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float X_SharedDBSkeleton::getLookAtVerticalLimit() const {
    using Fn=float (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
int X_SharedDBSkeleton::getOneHandedLowerBodyBoneCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
int X_SharedDBSkeleton::getOneHandedUpperBodyBoneCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
M_Vector3Template<float> const & X_SharedDBSkeleton::getShootDodgingAimingPointOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
M_Vector3Template<float> const & X_SharedDBSkeleton::getShootDodgingCameraPointOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
M_Vector3Template<float> const & X_SharedDBSkeleton::getSoundListenerPointOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
int X_SharedDBSkeleton::getTwoHandedLowerBodyBoneCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
int X_SharedDBSkeleton::getTwoHandedUpperBodyBoneCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
bool X_SharedDBSkeleton::isDeathAngleAdjustingEnabled() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkeleton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
}
