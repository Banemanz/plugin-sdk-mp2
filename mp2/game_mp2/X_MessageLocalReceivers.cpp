#include "X_MessageLocalReceivers.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_MessageLocalReceivers@@QBE_NXZ",0x5d90,0xccc3018a,0xffffffff},
};
}
bool X_MessageLocalReceivers::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_MessageLocalReceivers::isConstructed() const {
    using Fn=bool (__thiscall*)(X_MessageLocalReceivers const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
