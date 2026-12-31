#include "X_ObjectIDArray.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getTimeout@X_ObjectIDArray@@QBEMXZ",0xc300,0xc31441d9,0xffffffff},
    {"?getUsedIDsCount@X_ObjectIDArray@@QBEHXZ",0xc2f0,0x2b04418b,0xffffffff},
    {"?isValidID@X_ObjectIDArray@@QAE_NH@Z",0xc2b0,0x0424448b,0xffffffff},
    {"?getObjectName@X_ObjectIDArray@@QAEPBDABVX_ObjectID@@@Z",0xc2d0,0x8bf18b56,0xffffffff},
    {"?setObjectName@X_ObjectIDArray@@QAEXABVX_ObjectID@@PBD@Z",0xe050,0x2968ff6a,0x00ffffff},
    {"?setTimeout@X_ObjectIDArray@@QAEXM@Z",0xc310,0x0424448b,0xffffffff},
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
char const * X_ObjectIDArray::getObjectName(X_ObjectID const & a0) {
    using Fn=char const * (__thiscall*)(X_ObjectIDArray*, X_ObjectID const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
void X_ObjectIDArray::setObjectName(X_ObjectID const & a0, char const * a1) {
    using Fn=void (__thiscall*)(X_ObjectIDArray*, X_ObjectID const &, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0, a1);
}
void X_ObjectIDArray::setTimeout(float a0) {
    using Fn=void (__thiscall*)(X_ObjectIDArray*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
