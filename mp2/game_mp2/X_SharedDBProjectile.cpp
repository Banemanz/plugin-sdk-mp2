#include "X_SharedDBProjectile.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAccuracy@X_SharedDBProjectile@@QBEMXZ",0x19ba0,0x008281d9,0xffffffff},
    {"?getAnimationContainer@X_SharedDBProjectile@@QBEPBVX_SharedDBAnimationContainer@@XZ",0x19af0,0xc354418b,0xffffffff},
    {"?getBodyArmorHitMessageCount@X_SharedDBProjectile@@QBEHXZ",0x19dc0,0x00ee818b,0xffffffff},
    {"?getCharacterHitMessageCount@X_SharedDBProjectile@@QBEHXZ",0x19d90,0x00de818b,0xffffffff},
    {"?getDamage@X_SharedDBProjectile@@QBEMXZ",0x19b10,0xc35c41d9,0xffffffff},
    {"?getDamageType@X_SharedDBProjectile@@QBEHXZ",0x19cd0,0x00aa818b,0xffffffff},
    {"?getDamageTypeWithArmor@X_SharedDBProjectile@@QBEHXZ",0x19ce0,0x00ae818b,0xffffffff},
    {"?getDamagesCharacter@X_SharedDBProjectile@@QBE_NXZ",0x19c40,0x0098818a,0xffffffff},
    {"?getDeathCause@X_SharedDBProjectile@@QBEHXZ",0x19c90,0x00a1818b,0xffffffff},
    {"?getDecalMessageCount@X_SharedDBProjectile@@QBEHXZ",0x19d30,0x00be818b,0xffffffff},
    {"?getDirection@X_SharedDBProjectile@@QBEABV?$M_Vector3Template@M@@XZ",0x19b80,0xc372418d,0xffffffff},
    {"?getExplosionDelay@X_SharedDBProjectile@@QBEMXZ",0x19be0,0x008c81d9,0xffffffff},
    {"?getGravityMultiplier@X_SharedDBProjectile@@QBEMXZ",0x19c10,0x009281d9,0xffffffff},
    {"?getHelmetHitMessageCount@X_SharedDBProjectile@@QBEHXZ",0x19df0,0x00fe818b,0xffffffff},
    {"?getItemsToCache@X_SharedDBProjectile@@QBEHXZ",0x19c70,0x0099818b,0xffffffff},
    {"?getMeshesToCache@X_SharedDBProjectile@@QBEHXZ",0x19c80,0x009d818b,0xffffffff},
    {"?getOffsetType@X_SharedDBProjectile@@QBEHXZ",0x19b90,0xc37e418b,0xffffffff},
    {"?getPenetrationValue@X_SharedDBProjectile@@QBEMXZ",0x19c60,0x00a681d9,0xffffffff},
    {"?getRicochetMaximumAngle@X_SharedDBProjectile@@QBEMXZ",0x19b20,0xc36041d9,0xffffffff},
    {"?getRicochetMinimumSpeed@X_SharedDBProjectile@@QBEMXZ",0x19b40,0xc36841d9,0xffffffff},
    {"?getRicochetSpeedMultiplier@X_SharedDBProjectile@@QBEMXZ",0x19b30,0xc36441d9,0xffffffff},
    {"?getSniperMessageCount@X_SharedDBProjectile@@QBEHXZ",0x19d60,0x00ce818b,0xffffffff},
    {"?getSpeed@X_SharedDBProjectile@@QBEMXZ",0x19b00,0xc35841d9,0xffffffff},
    {"?getSpeedRandom@X_SharedDBProjectile@@QBEMXZ",0x19bb0,0x008681d9,0xffffffff},
    {"?getTextureAnimationCount@X_SharedDBProjectile@@QBEHXZ",0x19ca0,0x00b2818b,0xffffffff},
    {"?getVisibilityMaximumSpeed@X_SharedDBProjectile@@QBEMXZ",0x19b60,0xc36d41d9,0xffffffff},
    {"?isBloodProjectile@X_SharedDBProjectile@@QBE_NXZ",0x19c50,0x00a5818a,0xffffffff},
    {"?isConstructed@X_SharedDBProjectile@@QBE_NXZ",0x19ad0,0x010a818a,0xffffffff},
    {"?isDebris@X_SharedDBProjectile@@QBE_NXZ",0x19b70,0xc371418a,0xffffffff},
};
}
bool X_SharedDBProjectile::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_SharedDBProjectile::getAccuracy() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_SharedDBAnimationContainer const * X_SharedDBProjectile::getAnimationContainer() const {
    using Fn=X_SharedDBAnimationContainer const * (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_SharedDBProjectile::getBodyArmorHitMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_SharedDBProjectile::getCharacterHitMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_SharedDBProjectile::getDamage() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_SharedDBProjectile::getDamageType() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int X_SharedDBProjectile::getDamageTypeWithArmor() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_SharedDBProjectile::getDamagesCharacter() const {
    using Fn=bool (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
int X_SharedDBProjectile::getDeathCause() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
int X_SharedDBProjectile::getDecalMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
M_Vector3Template<float> const & X_SharedDBProjectile::getDirection() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float X_SharedDBProjectile::getExplosionDelay() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
float X_SharedDBProjectile::getGravityMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
int X_SharedDBProjectile::getHelmetHitMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
int X_SharedDBProjectile::getItemsToCache() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
int X_SharedDBProjectile::getMeshesToCache() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
int X_SharedDBProjectile::getOffsetType() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
float X_SharedDBProjectile::getPenetrationValue() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
float X_SharedDBProjectile::getRicochetMaximumAngle() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
float X_SharedDBProjectile::getRicochetMinimumSpeed() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
float X_SharedDBProjectile::getRicochetSpeedMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
int X_SharedDBProjectile::getSniperMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
float X_SharedDBProjectile::getSpeed() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
float X_SharedDBProjectile::getSpeedRandom() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
int X_SharedDBProjectile::getTextureAnimationCount() const {
    using Fn=int (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
float X_SharedDBProjectile::getVisibilityMaximumSpeed() const {
    using Fn=float (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
bool X_SharedDBProjectile::isBloodProjectile() const {
    using Fn=bool (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
bool X_SharedDBProjectile::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
bool X_SharedDBProjectile::isDebris() const {
    using Fn=bool (__thiscall*)(X_SharedDBProjectile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this);
}
}
