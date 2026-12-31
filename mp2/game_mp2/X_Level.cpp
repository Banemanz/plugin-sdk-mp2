#include "X_Level.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getDynamicMesh@X_Level@@QBEPBVX_LevelDynamicMesh@@H@Z",0x16f0,0x0424448b,0xffffffff},
    {"?getDynamicMeshCount@X_Level@@QBEHXZ",0xafd0,0xc354418b,0xffffffff},
    {"?getPointLight@X_Level@@QBEPBVX_LevelPointLight@@H@Z",0x1690,0x0424448b,0xffffffff},
    {"?getPointLightCount@X_Level@@QBEHXZ",0x1680,0xc334418b,0xffffffff},
    {"?getRoom@X_Level@@QBEPBVX_LevelRoom@@H@Z",0x15d0,0x0424448b,0xffffffff},
    {"?getRoomCount@X_Level@@QBEHXZ",0x15c0,0xc30c418b,0xffffffff},
    {"?getEnemy@X_Level@@QBEPBVX_LevelEnemy@@H@Z",0x1650,0x0424448b,0xffffffff},
    {"?getEnemyCount@X_Level@@QBEHXZ",0x1640,0xc31c418b,0xffffffff},
    {"?getExit@X_Level@@QBEPBVX_LevelExit@@H@Z",0x15f0,0x0424448b,0xffffffff},
    {"?getExitCount@X_Level@@QBEHXZ",0x15e0,0xc314418b,0xffffffff},
    {"?getFSM@X_Level@@QBEPBVX_LevelFSM@@H@Z",0x16b0,0x0424448b,0xffffffff},
    {"?getFSMCount@X_Level@@QBEHXZ",0x16a0,0xc344418b,0xffffffff},
    {"?getFlare@X_Level@@QBEPBVX_LevelFlare@@H@Z",0x1710,0x0424448b,0xffffffff},
    {"?getFlareCount@X_Level@@QBEHXZ",0x1700,0xc35c418b,0xffffffff},
    {"?getJumppoint@X_Level@@QBEPBVX_LevelJumppoint@@H@Z",0x1610,0x0424448b,0xffffffff},
    {"?getJumppointCount@X_Level@@QBEHXZ",0x1600,0xc324418b,0xffffffff},
    {"?getLevelItem@X_Level@@QBEPBVX_LevelLevelItem@@H@Z",0x1670,0x0424448b,0xffffffff},
    {"?getLevelItemCount@X_Level@@QBEHXZ",0x1660,0xc33c418b,0xffffffff},
    {"?getMirror@X_Level@@QBEPBVX_LevelMirror@@H@Z",0x1730,0x0424448b,0xffffffff},
    {"?getMirrorCount@X_Level@@QBEHXZ",0x1720,0xc364418b,0xffffffff},
    {"?getPhysicalWorldSize@X_Level@@QBEMXZ",0x1740,0xc36c41d9,0xffffffff},
    {"?getTrigger@X_Level@@QBEPBVX_LevelTrigger@@H@Z",0x16e0,0x0424448b,0xffffffff},
    {"?getTriggerCount@X_Level@@QBEHXZ",0x16d0,0xc34c418b,0xffffffff},
    {"?getWaypoint@X_Level@@QBEPBVX_LevelWaypoint@@H@Z",0x1630,0x0424448b,0xffffffff},
    {"?getWaypointCount@X_Level@@QBEHXZ",0x1620,0xc32c418b,0xffffffff},
    {"?isConstructed@X_Level@@QBE_NXZ",0x15b0,0x0080818a,0xffffffff},
    {"?getWaypointArray@X_Level@@QBEPBVX_LevelWaypoint@@XZ",0xc5a0,0xc330418b,0xffffffff},
};
}
bool X_Level::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelDynamicMesh const * X_Level::getDynamicMesh(int a0) const {
    using Fn=X_LevelDynamicMesh const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_Level::getDynamicMeshCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_LevelPointLight const * X_Level::getPointLight(int a0) const {
    using Fn=X_LevelPointLight const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int X_Level::getPointLightCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_LevelRoom const * X_Level::getRoom(int a0) const {
    using Fn=X_LevelRoom const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
int X_Level::getRoomCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
X_LevelEnemy const * X_Level::getEnemy(int a0) const {
    using Fn=X_LevelEnemy const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
int X_Level::getEnemyCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
X_LevelExit const * X_Level::getExit(int a0) const {
    using Fn=X_LevelExit const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
int X_Level::getExitCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
X_LevelFSM const * X_Level::getFSM(int a0) const {
    using Fn=X_LevelFSM const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
int X_Level::getFSMCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
X_LevelFlare const * X_Level::getFlare(int a0) const {
    using Fn=X_LevelFlare const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
int X_Level::getFlareCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
X_LevelJumppoint const * X_Level::getJumppoint(int a0) const {
    using Fn=X_LevelJumppoint const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
int X_Level::getJumppointCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
X_LevelLevelItem const * X_Level::getLevelItem(int a0) const {
    using Fn=X_LevelLevelItem const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
int X_Level::getLevelItemCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
X_LevelMirror const * X_Level::getMirror(int a0) const {
    using Fn=X_LevelMirror const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0);
}
int X_Level::getMirrorCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
float X_Level::getPhysicalWorldSize() const {
    using Fn=float (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
X_LevelTrigger const * X_Level::getTrigger(int a0) const {
    using Fn=X_LevelTrigger const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0);
}
int X_Level::getTriggerCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
X_LevelWaypoint const * X_Level::getWaypoint(int a0) const {
    using Fn=X_LevelWaypoint const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this, a0);
}
int X_Level::getWaypointCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
bool X_Level::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
X_LevelWaypoint const * X_Level::getWaypointArray() const {
    using Fn=X_LevelWaypoint const * (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
}
