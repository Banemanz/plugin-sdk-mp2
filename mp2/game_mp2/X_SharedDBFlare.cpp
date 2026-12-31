#include "X_SharedDBFlare.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getColor@X_SharedDBFlare@@QBEABV?$M_Vector3Template@M@@XZ",0xd6b0,0xc348418d,0xffffffff},
    {"?getDirExp@X_SharedDBFlare@@QBEMXZ",0x18910,0xc34041d9,0xffffffff},
    {"?getIntensity@X_SharedDBFlare@@QBEMXZ",0x12cf0,0xc35441d9,0xffffffff},
    {"?getRotation@X_SharedDBFlare@@QBEMXZ",0x19b00,0xc35841d9,0xffffffff},
    {"?getRotationSpeed@X_SharedDBFlare@@QBEMXZ",0x19b10,0xc35c41d9,0xffffffff},
    {"?getSize@X_SharedDBFlare@@QBEMXZ",0xd6a0,0xc34441d9,0xffffffff},
    {"?getUpdateInterval@X_SharedDBFlare@@QBEHXZ",0xd6c0,0xc360418b,0xffffffff},
    {"?isConstructed@X_SharedDBFlare@@QBE_NXZ",0xd680,0xc364418a,0xffffffff},
    {"?isDirectional@X_SharedDBFlare@@QBE_NXZ",0xd690,0x333c518b,0xffffffff},
};
}
bool X_SharedDBFlare::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_SharedDBFlare::getColor() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBFlare::getDirExp() const {
    using Fn=float (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBFlare::getIntensity() const {
    using Fn=float (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_SharedDBFlare::getRotation() const {
    using Fn=float (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_SharedDBFlare::getRotationSpeed() const {
    using Fn=float (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_SharedDBFlare::getSize() const {
    using Fn=float (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int X_SharedDBFlare::getUpdateInterval() const {
    using Fn=int (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_SharedDBFlare::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_SharedDBFlare::isDirectional() const {
    using Fn=bool (__thiscall*)(X_SharedDBFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
}
