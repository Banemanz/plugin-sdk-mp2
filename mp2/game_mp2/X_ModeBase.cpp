#include "X_ModeBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getTimeUpdate@X_ModeBase@@QBEABVX_TimeUpdate@@XZ",0xd640,0xc372418d,0xffffffff},
};
}
bool X_ModeBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_TimeUpdate const & X_ModeBase::getTimeUpdate() const {
    using Fn=X_TimeUpdate const & (__thiscall*)(X_ModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
