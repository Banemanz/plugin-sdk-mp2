#include "X_LevelMirror.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getBoundBoxMax@X_LevelMirror@@QBEABV?$M_Vector3Template@M@@XZ",0xafa0,0xc334418d,0xffffffff},
    {"?getBoundBoxMin@X_LevelMirror@@QBEABV?$M_Vector3Template@M@@XZ",0xaf90,0xc328418d,0xffffffff},
    {"?getBoundSphereRadius@X_LevelMirror@@QBEMXZ",0xaf80,0xc32441d9,0xffffffff},
    {"?getFresnel@X_LevelMirror@@QBE_NXZ",0xafb0,0xc340418a,0xffffffff},
    {"?getMap@X_LevelMirror@@QBEPAVP_Map@@H@Z",0xafe0,0x0424448b,0xffffffff},
    {"?getRoomIndex@X_LevelMirror@@QBEHXZ",0xafd0,0xc354418b,0xffffffff},
    {"?isConstructed@X_LevelMirror@@QBE_NXZ",0xaf70,0xc358418a,0xffffffff},
};
}
bool X_LevelMirror::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_LevelMirror::getBoundBoxMax() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelMirror const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_LevelMirror::getBoundBoxMin() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelMirror const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_LevelMirror::getBoundSphereRadius() const {
    using Fn=float (__thiscall*)(X_LevelMirror const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_LevelMirror::getFresnel() const {
    using Fn=bool (__thiscall*)(X_LevelMirror const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
P_Map * X_LevelMirror::getMap(int a0) const {
    using Fn=P_Map * (__thiscall*)(X_LevelMirror const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
int X_LevelMirror::getRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelMirror const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_LevelMirror::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelMirror const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
