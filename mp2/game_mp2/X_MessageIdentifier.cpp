#include "X_MessageIdentifier.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getMessageNameString@X_MessageIdentifier@@QBEPBDXZ",0x5060,0xccc3018b,0xffffffff},
};
}
bool X_MessageIdentifier::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * X_MessageIdentifier::getMessageNameString() const {
    using Fn=char const * (__thiscall*)(X_MessageIdentifier const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
