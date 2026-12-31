#include "X_SharedDBSoundEnvironment.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getValue@X_SharedDBSoundEnvironment@@QBEMH@Z",0x2a7e0,0x0424448b,0xffffffff},
    {"?getValueCount@X_SharedDBSoundEnvironment@@QBEHXZ",0x2a7f0,0x00000cb8,0xffffffff},
    {"?isConstructed@X_SharedDBSoundEnvironment@@QBE_NXZ",0x2a7d0,0xc34c418a,0xffffffff},
};
}
bool X_SharedDBSoundEnvironment::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_SharedDBSoundEnvironment::getValue(int a0) const {
    using Fn=float (__thiscall*)(X_SharedDBSoundEnvironment const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_SharedDBSoundEnvironment::getValueCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSoundEnvironment const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBSoundEnvironment::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundEnvironment const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
