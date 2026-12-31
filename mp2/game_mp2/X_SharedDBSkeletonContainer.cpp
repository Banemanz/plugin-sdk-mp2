#include "X_SharedDBSkeletonContainer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_SharedDBSkeletonContainer@@QBE_NXZ",0x2a800,0xc33c418a,0xffffffff},
};
}
bool X_SharedDBSkeletonContainer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_SharedDBSkeletonContainer::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkeletonContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
