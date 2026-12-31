#include "X_GlobalCharacterAttributes.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?footShadowCharacterOriented@X_GlobalCharacterAttributes@@QBE_NXZ",0xfb20,0xc36c418a,0xffffffff},
    {"?getAICapsuleRadius@X_GlobalCharacterAttributes@@QBEMXZ",0xfa70,0xc32041d9,0xffffffff},
    {"?getCapsuleBottomLimit@X_GlobalCharacterAttributes@@QBEMXZ",0x16ce0,0xc31841d9,0xffffffff},
    {"?getCapsuleRadiusLimit@X_GlobalCharacterAttributes@@QBEMXZ",0xfa60,0xc31c41d9,0xffffffff},
    {"?getCapsuleTopLimit@X_GlobalCharacterAttributes@@QBEMXZ",0x16cd0,0xc31441d9,0xffffffff},
    {"?getCrouchTargetOffset@X_GlobalCharacterAttributes@@QBEMXZ",0x132a0,0x009881d9,0xffffffff},
    {"?getDOInvalidPositionEnergyThreshold@X_GlobalCharacterAttributes@@QBEMXZ",0xfad0,0xc34041d9,0xffffffff},
    {"?getDOInvalidPositionVelocityThreshold@X_GlobalCharacterAttributes@@QBEMXZ",0xfae0,0xc34441d9,0xffffffff},
    {"?getDamageFallingSpeedDeduct@X_GlobalCharacterAttributes@@QBEMXZ",0xfab0,0xc33841d9,0xffffffff},
    {"?getDamageFallingThreshold@X_GlobalCharacterAttributes@@QBEMXZ",0x10720,0xc33041d9,0xffffffff},
    {"?getFallingDamageExponent@X_GlobalCharacterAttributes@@QBEMXZ",0xfac0,0xc33c41d9,0xffffffff},
    {"?getFallingThresholdVelocity@X_GlobalCharacterAttributes@@QBEMXZ",0x13270,0xccc301d9,0xffffffff},
    {"?getFootShadowRadius@X_GlobalCharacterAttributes@@QBEMXZ",0xfb10,0xc36841d9,0xffffffff},
    {"?getLandingThresholdVelocity@X_GlobalCharacterAttributes@@QBEMXZ",0x106d0,0xc30441d9,0xffffffff},
    {"?getLevelItemPickupExtraXZRadius@X_GlobalCharacterAttributes@@QBEMXZ",0xfaf0,0xc34841d9,0xffffffff},
    {"?getLowHealthLimit@X_GlobalCharacterAttributes@@QBEMXZ",0xfa90,0xc32841d9,0xffffffff},
    {"?getLowShadowLODCoverage@X_GlobalCharacterAttributes@@QBEMXZ",0xfb60,0x00a081d9,0xffffffff},
    {"?getLowSkinLODCoverage@X_GlobalCharacterAttributes@@QBEMXZ",0x132b0,0x009c81d9,0xffffffff},
    {"?getMaximumDragDownAngle@X_GlobalCharacterAttributes@@QBEMXZ",0x16cc0,0xc31041d9,0xffffffff},
    {"?getMaximumSteepness@X_GlobalCharacterAttributes@@QBEMXZ",0x106f0,0xc30c41d9,0xffffffff},
    {"?getPushingForce@X_GlobalCharacterAttributes@@QBEMXZ",0x10710,0xc32c41d9,0xffffffff},
    {"?getRelativeFallingDamage@X_GlobalCharacterAttributes@@QBEMXZ",0xfaa0,0xc33441d9,0xffffffff},
    {"?getShootDodgeTargetOffset@X_GlobalCharacterAttributes@@QBEMXZ",0xfb50,0x009481d9,0xffffffff},
    {"?getSingleShadowRadius@X_GlobalCharacterAttributes@@QBEMXZ",0xfb30,0x008c81d9,0xffffffff},
    {"?getTurningThresholdValue@X_GlobalCharacterAttributes@@QBEMXZ",0x106e0,0xc30841d9,0xffffffff},
    {"?getUseTriggerAngle@X_GlobalCharacterAttributes@@QBEMXZ",0xfa80,0xc32441d9,0xffffffff},
    {"?isConstructed@X_GlobalCharacterAttributes@@QBE_NXZ",0xfa50,0x00a4818a,0xffffffff},
    {"?singleShadowCharacterOriented@X_GlobalCharacterAttributes@@QBE_NXZ",0xfb40,0x0090818a,0xffffffff},
};
}
bool X_GlobalCharacterAttributes::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_GlobalCharacterAttributes::footShadowCharacterOriented() const {
    using Fn=bool (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalCharacterAttributes::getAICapsuleRadius() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_GlobalCharacterAttributes::getCapsuleBottomLimit() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_GlobalCharacterAttributes::getCapsuleRadiusLimit() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_GlobalCharacterAttributes::getCapsuleTopLimit() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_GlobalCharacterAttributes::getCrouchTargetOffset() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_GlobalCharacterAttributes::getDOInvalidPositionEnergyThreshold() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float X_GlobalCharacterAttributes::getDOInvalidPositionVelocityThreshold() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float X_GlobalCharacterAttributes::getDamageFallingSpeedDeduct() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
float X_GlobalCharacterAttributes::getDamageFallingThreshold() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
float X_GlobalCharacterAttributes::getFallingDamageExponent() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float X_GlobalCharacterAttributes::getFallingThresholdVelocity() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
float X_GlobalCharacterAttributes::getFootShadowRadius() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
float X_GlobalCharacterAttributes::getLandingThresholdVelocity() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
float X_GlobalCharacterAttributes::getLevelItemPickupExtraXZRadius() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
float X_GlobalCharacterAttributes::getLowHealthLimit() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
float X_GlobalCharacterAttributes::getLowShadowLODCoverage() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
float X_GlobalCharacterAttributes::getLowSkinLODCoverage() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
float X_GlobalCharacterAttributes::getMaximumDragDownAngle() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
float X_GlobalCharacterAttributes::getMaximumSteepness() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
float X_GlobalCharacterAttributes::getPushingForce() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
float X_GlobalCharacterAttributes::getRelativeFallingDamage() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
float X_GlobalCharacterAttributes::getShootDodgeTargetOffset() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
float X_GlobalCharacterAttributes::getSingleShadowRadius() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
float X_GlobalCharacterAttributes::getTurningThresholdValue() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
float X_GlobalCharacterAttributes::getUseTriggerAngle() const {
    using Fn=float (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
bool X_GlobalCharacterAttributes::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
bool X_GlobalCharacterAttributes::singleShadowCharacterOriented() const {
    using Fn=bool (__thiscall*)(X_GlobalCharacterAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
}
