#include "X_SharedDBMusic.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getFadeInTime@X_SharedDBMusic@@QBEMXZ",0x18900,0xc33c41d9,0xffffffff},
    {"?getLooping@X_SharedDBMusic@@QBE_NXZ",0x3a70,0xc340418a,0xffffffff},
    {"?getVolume@X_SharedDBMusic@@QBEMXZ",0x150b0,0xc34141d9,0xffffffff},
    {"?isConstructed@X_SharedDBMusic@@QBE_NXZ",0x3a00,0xc345418a,0xffffffff},
};
}
bool X_SharedDBMusic::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_SharedDBMusic::getFadeInTime() const {
    using Fn=float (__thiscall*)(X_SharedDBMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBMusic::getLooping() const {
    using Fn=bool (__thiscall*)(X_SharedDBMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBMusic::getVolume() const {
    using Fn=float (__thiscall*)(X_SharedDBMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_SharedDBMusic::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
