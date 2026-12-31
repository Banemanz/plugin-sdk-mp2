#include "X_ObjectIDArray.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getTimeout@X_ObjectIDArray@@QBEMXZ",0xc300,0xc31441d9,0xffffffff},
    {"?getUsedIDsCount@X_ObjectIDArray@@QBEHXZ",0xc2f0,0x2b04418b,0xffffffff},
    {"?isValidID@X_ObjectIDArray@@QAE_NH@Z",0xc2b0,0x0424448b,0xffffffff},
};
}
bool X_ObjectIDArray::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_ObjectIDArray::getTimeout() const {
    using Fn=float (__thiscall*)(X_ObjectIDArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_ObjectIDArray::getUsedIDsCount() const {
    using Fn=int (__thiscall*)(X_ObjectIDArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_ObjectIDArray::isValidID(int a0) {
    using Fn=bool (__thiscall*)(X_ObjectIDArray*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
}
