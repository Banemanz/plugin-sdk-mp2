#include "X_SharedDBWeapon.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAnimationContainer@X_SharedDBWeapon@@QBEPBVX_SharedDBAnimationContainer@@XZ",0x2fbd0,0x00e4818b,0xffffffff},
    {"?getClipSize@X_SharedDBWeapon@@QBEHXZ",0x2fc60,0xc365418b,0xffffffff},
    {"?getCrouchingShakeLength@X_SharedDBWeapon@@QBEMXZ",0x2fd20,0x00cd81d9,0xffffffff},
    {"?getCrouchingShakeStrengthX@X_SharedDBWeapon@@QBEMXZ",0x2fd30,0x00d181d9,0xffffffff},
    {"?getCrouchingShakeStrengthY@X_SharedDBWeapon@@QBEMXZ",0x2fd40,0x00d581d9,0xffffffff},
    {"?getDefaultShootingFrequency@X_SharedDBWeapon@@QBEMXZ",0x2fcb0,0x00a581d9,0xffffffff},
    {"?getFOVMultiplier@X_SharedDBWeapon@@QBEMXZ",0x21ec0,0x00b581d9,0xffffffff},
    {"?getHUDOverlayToUse@X_SharedDBWeapon@@QBEHXZ",0x21ee0,0x00bd818b,0xffffffff},
    {"?getInventoryID@X_SharedDBWeapon@@QBEHXZ",0x2fc40,0xc35d418b,0xffffffff},
    {"?getMaximumShootingFrequency@X_SharedDBWeapon@@QBEMXZ",0x2fca0,0x00a181d9,0xffffffff},
    {"?getPocketSize@X_SharedDBWeapon@@QBEHXZ",0x2fc70,0xc369418b,0xffffffff},
    {"?getProjectileOffset@X_SharedDBWeapon@@QBEABV?$M_Vector3Template@M@@H@Z",0x2fc90,0x0424448b,0xffffffff},
    {"?getReloadAmount@X_SharedDBWeapon@@QBEHXZ",0x2fc80,0xc36d418b,0xffffffff},
    {"?getSecondaryAttackLoopEndTime@X_SharedDBWeapon@@QBEMXZ",0x2fd90,0x00e081d9,0xffffffff},
    {"?getSecondaryAttackLoopStartTime@X_SharedDBWeapon@@QBEMXZ",0x2fd80,0x00dc81d9,0xffffffff},
    {"?getShakeLength@X_SharedDBWeapon@@QBEMXZ",0x2fd00,0x00c181d9,0xffffffff},
    {"?getShakeStrengthX@X_SharedDBWeapon@@QBEMXZ",0x2fd10,0x00c581d9,0xffffffff},
    {"?getShakeStrengthY@X_SharedDBWeapon@@QBEMXZ",0x21f10,0x00c981d9,0xffffffff},
    {"?getShootingFrequencyMultiplier@X_SharedDBWeapon@@QBEMXZ",0x2fcc0,0x00a981d9,0xffffffff},
    {"?getSidewaysAimingAngle@X_SharedDBWeapon@@QBEMXZ",0x2fce0,0x00b181d9,0xffffffff},
    {"?getSidewaysAimingMultiplier@X_SharedDBWeapon@@QBEMXZ",0x2fcd0,0x00ad81d9,0xffffffff},
    {"?getSlotIndex@X_SharedDBWeapon@@QBEHXZ",0x2fc30,0xc359418b,0xffffffff},
    {"?getWeaponID@X_SharedDBWeapon@@QBEHXZ",0x2fc50,0xc361418b,0xffffffff},
    {"?getZoomInSpeed@X_SharedDBWeapon@@QBEMXZ",0x2fcf0,0x00b981d9,0xffffffff},
    {"?isAutoAimingAllowed@X_SharedDBWeapon@@QBE_NXZ",0x2fc20,0xc358418a,0xffffffff},
    {"?isConstructed@X_SharedDBWeapon@@QBE_NXZ",0x2fbc0,0x00e8818a,0xffffffff},
    {"?isShootDodgeAllowed@X_SharedDBWeapon@@QBE_NXZ",0x2fc10,0xc357418a,0xffffffff},
    {"?usesLowerHearingGroup@X_SharedDBWeapon@@QBE_NXZ",0x2fd50,0x00d9818a,0xffffffff},
    {"?usesMultipleGunBones@X_SharedDBWeapon@@QBE_NXZ",0x2fc00,0xc356418a,0xffffffff},
    {"?usesTwoHandedAnimations@X_SharedDBWeapon@@QBE_NXZ",0x2fbf0,0xc355418a,0xffffffff},
    {"?usesTwoHandedBones@X_SharedDBWeapon@@QBE_NXZ",0x2fbe0,0xc354418a,0xffffffff},
};
}
bool X_SharedDBWeapon::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBAnimationContainer const * X_SharedDBWeapon::getAnimationContainer() const {
    using Fn=X_SharedDBAnimationContainer const * (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_SharedDBWeapon::getClipSize() const {
    using Fn=int (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBWeapon::getCrouchingShakeLength() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_SharedDBWeapon::getCrouchingShakeStrengthX() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_SharedDBWeapon::getCrouchingShakeStrengthY() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_SharedDBWeapon::getDefaultShootingFrequency() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_SharedDBWeapon::getFOVMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
int X_SharedDBWeapon::getHUDOverlayToUse() const {
    using Fn=int (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
int X_SharedDBWeapon::getInventoryID() const {
    using Fn=int (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
float X_SharedDBWeapon::getMaximumShootingFrequency() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
int X_SharedDBWeapon::getPocketSize() const {
    using Fn=int (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
M_Vector3Template<float> const & X_SharedDBWeapon::getProjectileOffset(int a0) const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBWeapon const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
int X_SharedDBWeapon::getReloadAmount() const {
    using Fn=int (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
float X_SharedDBWeapon::getSecondaryAttackLoopEndTime() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
float X_SharedDBWeapon::getSecondaryAttackLoopStartTime() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
float X_SharedDBWeapon::getShakeLength() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
float X_SharedDBWeapon::getShakeStrengthX() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
float X_SharedDBWeapon::getShakeStrengthY() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
float X_SharedDBWeapon::getShootingFrequencyMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
float X_SharedDBWeapon::getSidewaysAimingAngle() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
float X_SharedDBWeapon::getSidewaysAimingMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
int X_SharedDBWeapon::getSlotIndex() const {
    using Fn=int (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
int X_SharedDBWeapon::getWeaponID() const {
    using Fn=int (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
float X_SharedDBWeapon::getZoomInSpeed() const {
    using Fn=float (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
bool X_SharedDBWeapon::isAutoAimingAllowed() const {
    using Fn=bool (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
bool X_SharedDBWeapon::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
bool X_SharedDBWeapon::isShootDodgeAllowed() const {
    using Fn=bool (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
bool X_SharedDBWeapon::usesLowerHearingGroup() const {
    using Fn=bool (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
bool X_SharedDBWeapon::usesMultipleGunBones() const {
    using Fn=bool (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this);
}
bool X_SharedDBWeapon::usesTwoHandedAnimations() const {
    using Fn=bool (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this);
}
bool X_SharedDBWeapon::usesTwoHandedBones() const {
    using Fn=bool (__thiscall*)(X_SharedDBWeapon const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))(this);
}
}
