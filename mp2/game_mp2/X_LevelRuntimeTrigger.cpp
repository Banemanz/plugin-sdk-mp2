#include "X_LevelRuntimeTrigger.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getClassID@X_LevelRuntimeTrigger@@UBEHXZ",0xbc630,0x18b078a1,0x000000ff},
    {"?getPhysicalTrigger@X_LevelRuntimeTrigger@@QBEPBVX_PhysicalTrigger@@XZ",0xb9300,0x025e818b,0xffffffff},
    {"?getUseAnimationIndex@X_LevelRuntimeTrigger@@QBEHXZ",0xb9360,0x02a2818b,0xffffffff},
    {"?isConstructed@X_LevelRuntimeTrigger@@QBE_NXZ",0xb9140,0x0262818a,0xffffffff},
    {"?isTriggerJustEnabled@X_LevelRuntimeTrigger@@QBE_NXZ",0xb92f0,0x025d818a,0xffffffff},
    {"?setTriggerJustEnabled@X_LevelRuntimeTrigger@@QAEX_N@Z",0xb92e0,0x0424448a,0xffffffff},
};
}
bool X_LevelRuntimeTrigger::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_LevelRuntimeTrigger::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_PhysicalTrigger const * X_LevelRuntimeTrigger::getPhysicalTrigger() const {
    using Fn=X_PhysicalTrigger const * (__thiscall*)(X_LevelRuntimeTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_LevelRuntimeTrigger::getUseAnimationIndex() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_LevelRuntimeTrigger::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_LevelRuntimeTrigger::isTriggerJustEnabled() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void X_LevelRuntimeTrigger::setTriggerJustEnabled(bool a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeTrigger*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
