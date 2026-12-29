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
}
