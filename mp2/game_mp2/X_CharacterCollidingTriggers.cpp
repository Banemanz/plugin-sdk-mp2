#include "X_CharacterCollidingTriggers.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?isCollidingWithAnyTrigger@X_CharacterCollidingTriggers@@QBE_NXZ",0x77ba0,0x3320518b,0xffffffff},
    {"?isCollidingWithLookAtTrigger@X_CharacterCollidingTriggers@@QBE_NXZ",0x77bb0,0x8b575651,0xffffffff},
    {"?isConstructed@X_CharacterCollidingTriggers@@QBE_NXZ",0x77b70,0xc348418a,0xffffffff},
};
}
bool X_CharacterCollidingTriggers::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_CharacterCollidingTriggers::isCollidingWithAnyTrigger() const {
    using Fn=bool (__thiscall*)(X_CharacterCollidingTriggers const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_CharacterCollidingTriggers::isCollidingWithLookAtTrigger() const {
    using Fn=bool (__thiscall*)(X_CharacterCollidingTriggers const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_CharacterCollidingTriggers::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CharacterCollidingTriggers const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
