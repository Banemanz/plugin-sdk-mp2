#include "X_LevelTrigger.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getFSM@X_LevelTrigger@@QBEPBVX_LevelFSM@@XZ",0xc510,0xc304418b,0xffffffff},
    {"?getRadius@X_LevelTrigger@@QBEMXZ",0xc520,0xc30841d9,0xffffffff},
    {"?getRigidBody@X_LevelTrigger@@QBEPAVX_RigidBody@@XZ",0xc5a0,0xc330418b,0xffffffff},
    {"?isBulletTrigger@X_LevelTrigger@@QBE_NXZ",0xc560,0xc30f418a,0xffffffff},
    {"?isConstructed@X_LevelTrigger@@QBE_NXZ",0xc500,0xc334418a,0xffffffff},
    {"?isEnemyTrigger@X_LevelTrigger@@QBE_NXZ",0xc550,0xc30e418a,0xffffffff},
    {"?isLookAtTrigger@X_LevelTrigger@@QBE_NXZ",0xc570,0xc310418a,0xffffffff},
    {"?isPlayerTrigger@X_LevelTrigger@@QBE_NXZ",0xc530,0xc30c418a,0xffffffff},
    {"?isUseTrigger@X_LevelTrigger@@QBE_NXZ",0xc540,0xc30d418a,0xffffffff},
    {"?isVisibilityTrigger@X_LevelTrigger@@QBE_NXZ",0xc580,0xc311418a,0xffffffff},
};
}
bool X_LevelTrigger::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelFSM const * X_LevelTrigger::getFSM() const {
    using Fn=X_LevelFSM const * (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_LevelTrigger::getRadius() const {
    using Fn=float (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_RigidBody * X_LevelTrigger::getRigidBody() const {
    using Fn=X_RigidBody * (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_LevelTrigger::isBulletTrigger() const {
    using Fn=bool (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_LevelTrigger::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_LevelTrigger::isEnemyTrigger() const {
    using Fn=bool (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_LevelTrigger::isLookAtTrigger() const {
    using Fn=bool (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_LevelTrigger::isPlayerTrigger() const {
    using Fn=bool (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_LevelTrigger::isUseTrigger() const {
    using Fn=bool (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_LevelTrigger::isVisibilityTrigger() const {
    using Fn=bool (__thiscall*)(X_LevelTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
}
