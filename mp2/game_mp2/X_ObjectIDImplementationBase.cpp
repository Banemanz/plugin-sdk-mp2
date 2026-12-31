#include "X_ObjectIDImplementationBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getObjectIDArray@X_ObjectIDImplementationBase@@SIPAVX_ObjectIDArray@@H@Z",0x10000,0x24048d51,0xffffffff},
    {"?getObjectIDTimer@X_ObjectIDImplementationBase@@SIPAVX_ObjectIDTimer@@XZ",0xe270,0x01db54a1,0x000000ff},
    {"?getTotalClassIDCount@X_ObjectIDImplementationBase@@SIHXZ",0xe240,0x01defca1,0x000000ff},
    {"?isValidClassID@X_ObjectIDImplementationBase@@SI_NH@Z",0xef90,0x5608ec83,0xffffffff},
    {"?getClassID@X_ObjectIDImplementationBase@@SI_NAAHPBD@Z",0x10020,0xbc68ff6a,0x00ffffff},
    {"?getClassName@X_ObjectIDImplementationBase@@SIPBDH@Z",0xef40,0x5608ec83,0xffffffff},
    {"?getObjectID@X_ObjectIDImplementationBase@@SI_NAAVX_ObjectID@@PBD@Z",0x101b0,0xec68ff6a,0x00ffffff},
    {"?setObjectIDTimer@X_ObjectIDImplementationBase@@SIXPAVX_ObjectIDTimer@@@Z",0xe250,0x0d89c985,0xffffffff},
};
}
bool X_ObjectIDImplementationBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_ObjectIDArray * X_ObjectIDImplementationBase::getObjectIDArray(int a0) {
    using Fn=X_ObjectIDArray * (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(a0);
}
X_ObjectIDTimer * X_ObjectIDImplementationBase::getObjectIDTimer() {
    using Fn=X_ObjectIDTimer * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
int X_ObjectIDImplementationBase::getTotalClassIDCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
bool X_ObjectIDImplementationBase::isValidClassID(int a0) {
    using Fn=bool (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(a0);
}
bool X_ObjectIDImplementationBase::getClassID(int & a0, char const * a1) {
    using Fn=bool (__fastcall*)(int &, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(a0, a1);
}
char const * X_ObjectIDImplementationBase::getClassName(int a0) {
    using Fn=char const * (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(a0);
}
bool X_ObjectIDImplementationBase::getObjectID(X_ObjectID & a0, char const * a1) {
    using Fn=bool (__fastcall*)(X_ObjectID &, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(a0, a1);
}
void X_ObjectIDImplementationBase::setObjectIDTimer(X_ObjectIDTimer * a0) {
    using Fn=void (__fastcall*)(X_ObjectIDTimer *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(a0);
}
}
