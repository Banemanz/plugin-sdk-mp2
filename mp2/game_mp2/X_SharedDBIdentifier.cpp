#include "X_SharedDBIdentifier.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?setNameString@X_SharedDBIdentifier@@QAEXPBD@Z",0x10870,0xd968ff6a,0x00ffffff},
};
}
bool X_SharedDBIdentifier::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_SharedDBIdentifier::setNameString(char const * a0) {
    using Fn=void (__thiscall*)(X_SharedDBIdentifier*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
}
