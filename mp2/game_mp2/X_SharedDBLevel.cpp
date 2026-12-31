#include "X_SharedDBLevel.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAmbientColor@X_SharedDBLevel@@QBEABV?$M_Vector3Template@M@@XZ",0x109f0,0x0088818d,0xffffffff},
    {"?getFogColor@X_SharedDBLevel@@QBEABV?$M_Vector3Template@M@@XZ",0x10a70,0x010d818d,0xffffffff},
    {"?getFogEnd@X_SharedDBLevel@@QBEMXZ",0x10a90,0x011d81d9,0xffffffff},
    {"?getFogStart@X_SharedDBLevel@@QBEMXZ",0x10a80,0x011981d9,0xffffffff},
    {"?getUpVector@X_SharedDBLevel@@QBEABV?$M_Vector3Template@M@@XZ",0x109e0,0xc37c418d,0xffffffff},
    {"?isFoggingEnabled@X_SharedDBLevel@@QBE_NXZ",0x10a60,0x010c818a,0xffffffff},
    {"?getDebrisProjectileCountInLevel@X_SharedDBLevel@@QBEHXZ",0x10a10,0x00cc818b,0xffffffff},
    {"?getDebrisProjectileCountPerRoom@X_SharedDBLevel@@QBEHXZ",0x10a20,0x00d0818b,0xffffffff},
    {"?getEnemyTimeBonus@X_SharedDBLevel@@QBEMXZ",0x10b70,0x014881d9,0xffffffff},
    {"?getGravity@X_SharedDBLevel@@QBEABV?$M_Vector3Template@M@@XZ",0x109d0,0xc370418d,0xffffffff},
    {"?getHardcoreDeaths@X_SharedDBLevel@@QBEHXZ",0x10b40,0x0140818b,0xffffffff},
    {"?getHardcoreHealth@X_SharedDBLevel@@QBEMXZ",0x10b30,0x013c81d9,0xffffffff},
    {"?getHardcoreTime@X_SharedDBLevel@@QBEMXZ",0x10b50,0x014481d9,0xffffffff},
    {"?getMaximumDeaths@X_SharedDBLevel@@QBEHXZ",0x10af0,0x0130818b,0xffffffff},
    {"?getMaximumHealth@X_SharedDBLevel@@QBEMXZ",0x10ad0,0x012481d9,0xffffffff},
    {"?getMaximumTime@X_SharedDBLevel@@QBEMXZ",0x10b20,0x013881d9,0xffffffff},
    {"?getMinimumDeaths@X_SharedDBLevel@@QBEHXZ",0x10b00,0x012c818b,0xffffffff},
    {"?getMinimumHealth@X_SharedDBLevel@@QBEMXZ",0x10ae0,0x012881d9,0xffffffff},
    {"?getMinimumTime@X_SharedDBLevel@@QBEMXZ",0x10b10,0x013481d9,0xffffffff},
    {"?getPlayTime@X_SharedDBLevel@@QBEMXZ",0x10b60,0xabe805d9,0x0000ffff},
    {"?getSingleLevelInitMessageCount@X_SharedDBLevel@@QBEHXZ",0x10bf0,0x0151818b,0xffffffff},
    {"?isConstructed@X_SharedDBLevel@@QBE_NXZ",0x109b0,0x015d818a,0xffffffff},
    {"?isExitLevel@X_SharedDBLevel@@QBE_NXZ",0x10ab0,0x0122818a,0xffffffff},
    {"?isStartupLevel@X_SharedDBLevel@@QBE_NXZ",0x10aa0,0x0121818a,0xffffffff},
};
}
bool X_SharedDBLevel::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_SharedDBLevel::getAmbientColor() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_SharedDBLevel::getFogColor() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBLevel::getFogEnd() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_SharedDBLevel::getFogStart() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
M_Vector3Template<float> const & X_SharedDBLevel::getUpVector() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_SharedDBLevel::isFoggingEnabled() const {
    using Fn=bool (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int X_SharedDBLevel::getDebrisProjectileCountInLevel() const {
    using Fn=int (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
int X_SharedDBLevel::getDebrisProjectileCountPerRoom() const {
    using Fn=int (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float X_SharedDBLevel::getEnemyTimeBonus() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
M_Vector3Template<float> const & X_SharedDBLevel::getGravity() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
int X_SharedDBLevel::getHardcoreDeaths() const {
    using Fn=int (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float X_SharedDBLevel::getHardcoreHealth() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
float X_SharedDBLevel::getHardcoreTime() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
int X_SharedDBLevel::getMaximumDeaths() const {
    using Fn=int (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
float X_SharedDBLevel::getMaximumHealth() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
float X_SharedDBLevel::getMaximumTime() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
int X_SharedDBLevel::getMinimumDeaths() const {
    using Fn=int (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
float X_SharedDBLevel::getMinimumHealth() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
float X_SharedDBLevel::getMinimumTime() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
float X_SharedDBLevel::getPlayTime() const {
    using Fn=float (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
int X_SharedDBLevel::getSingleLevelInitMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
bool X_SharedDBLevel::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
bool X_SharedDBLevel::isExitLevel() const {
    using Fn=bool (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
bool X_SharedDBLevel::isStartupLevel() const {
    using Fn=bool (__thiscall*)(X_SharedDBLevel const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
}
