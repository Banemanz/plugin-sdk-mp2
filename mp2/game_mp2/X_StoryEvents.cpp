#include "X_StoryEvents.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_StoryEvents@@QBE_NXZ",0xfee90,0xc318418a,0xffffffff},
};
}
bool X_StoryEvents::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_StoryEvents::isConstructed() const {
    using Fn=bool (__thiscall*)(X_StoryEvents const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
