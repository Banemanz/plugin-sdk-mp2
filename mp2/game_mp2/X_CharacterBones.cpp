#include "X_CharacterBones.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_CharacterBones@@QBE_NXZ",0x1b8b0,0xc314418a,0xffffffff},
};
}
bool X_CharacterBones::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_CharacterBones::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CharacterBones const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
