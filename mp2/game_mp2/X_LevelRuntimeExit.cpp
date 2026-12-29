#include "X_LevelRuntimeExit.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getCenter@X_LevelRuntimeExit@@QBEABV?$M_Vector3Template@M@@XZ",0x9920,0xc310418d,0xffffffff},
    {"?getDestinationRoom@X_LevelRuntimeExit@@QBEPAVX_LevelRuntimeRoom@@XZ",0x9980,0xff24498b,0xffffffff},
    {"?getRadius@X_LevelRuntimeExit@@QBEMXZ",0x9930,0xc31c41d9,0xffffffff},
    {"?isEnabled@X_LevelRuntimeExit@@QBE_NXZ",0x98e0,0xc305418a,0xffffffff},
};
}
bool X_LevelRuntimeExit::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_LevelRuntimeExit::getCenter() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_LevelRuntimeRoom * X_LevelRuntimeExit::getDestinationRoom() const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_LevelRuntimeExit::getRadius() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_LevelRuntimeExit::isEnabled() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
