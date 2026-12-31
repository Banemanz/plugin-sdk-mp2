#include "X_ObjectIDMapBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getClassID@X_ObjectIDMapBase@@SI_NAAHPBD@Z",0xc240,0x003ddbe9,0xffffffff},
    {"?getClassName@X_ObjectIDMapBase@@SIPBDH@Z",0xc260,0x002cdbe9,0xffffffff},
    {"?getObjectID@X_ObjectIDMapBase@@SI_NAAVX_ObjectID@@PBD@Z",0xc250,0x003f5be9,0xffffffff},
    {"?getObjectIDTimer@X_ObjectIDMapBase@@SIPAVX_ObjectIDTimer@@XZ",0xc230,0x00203be9,0xffffffff},
    {"?isValidClassID@X_ObjectIDMapBase@@SI_NH@Z",0xc290,0x002cfbe9,0xffffffff},
    {"?setObjectIDTimer@X_ObjectIDMapBase@@SIXPAVX_ObjectIDTimer@@@Z",0xc220,0x00202be9,0xffffffff},
};
}
bool X_ObjectIDMapBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_ObjectIDMapBase::getClassID(int & a0, char const * a1) {
    using Fn=bool (__fastcall*)(int &, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(a0, a1);
}
char const * X_ObjectIDMapBase::getClassName(int a0) {
    using Fn=char const * (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(a0);
}
bool X_ObjectIDMapBase::getObjectID(X_ObjectID & a0, char const * a1) {
    using Fn=bool (__fastcall*)(X_ObjectID &, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(a0, a1);
}
X_ObjectIDTimer * X_ObjectIDMapBase::getObjectIDTimer() {
    using Fn=X_ObjectIDTimer * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
bool X_ObjectIDMapBase::isValidClassID(int a0) {
    using Fn=bool (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(a0);
}
void X_ObjectIDMapBase::setObjectIDTimer(X_ObjectIDTimer * a0) {
    using Fn=void (__fastcall*)(X_ObjectIDTimer *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(a0);
}
}
