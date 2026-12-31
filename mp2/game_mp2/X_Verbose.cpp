#include "X_Verbose.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_HelpersMFC.dll",0x3f8fdce0,0xd000};
constexpr plugin::Binding bindings[]={
    {"?getVerboseObject@X_Verbose@@SIPAVX_VerboseObjectInterface@@XZ",0x1020,0x00a350a1,0x000000ff},
    {"?setVerboseObject@X_Verbose@@SIXPAVX_VerboseObjectInterface@@@Z",0x1010,0xa3500d89,0x0000ffff},
};
}
bool X_Verbose::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_VerboseObjectInterface * X_Verbose::getVerboseObject() {
    using Fn=X_VerboseObjectInterface * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
void X_Verbose::setVerboseObject(X_VerboseObjectInterface * a0) {
    using Fn=void (__fastcall*)(X_VerboseObjectInterface *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(a0);
}
}
