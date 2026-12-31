#include "X_SharedDBSoundSound.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getFalloff@X_SharedDBSoundSound@@QBEMXZ",0x26e40,0xc32041d9,0xffffffff},
    {"?getFrequencyScaling@X_SharedDBSoundSound@@QBE_NXZ",0x160b0,0xc336418a,0xffffffff},
    {"?getHotspot@X_SharedDBSoundSound@@QBEMXZ",0x26ed0,0xc32441d9,0xffffffff},
    {"?getItemsToCache@X_SharedDBSoundSound@@QBEHXZ",0x26f20,0xc332418b,0xffffffff},
    {"?getPriority@X_SharedDBSoundSound@@QBEMXZ",0x26f10,0xc32e41d9,0xffffffff},
    {"?getRandom@X_SharedDBSoundSound@@QBEMXZ",0x26ee0,0xc32841d9,0xffffffff},
    {"?getVolume@X_SharedDBSoundSound@@QBEMXZ",0x188e0,0xc31c41d9,0xffffffff},
    {"?is3DSound@X_SharedDBSoundSound@@QBE_NXZ",0x26ef0,0xc32d418a,0xffffffff},
    {"?isConstructed@X_SharedDBSoundSound@@QBE_NXZ",0x26ec0,0xc33a418a,0xffffffff},
    {"?isDialogue@X_SharedDBSoundSound@@QBE_NXZ",0x26f40,0xc339418a,0xffffffff},
    {"?isStreamed@X_SharedDBSoundSound@@QBE_NXZ",0x26f00,0xc32c418a,0xffffffff},
};
}
bool X_SharedDBSoundSound::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_SharedDBSoundSound::getFalloff() const {
    using Fn=float (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBSoundSound::getFrequencyScaling() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBSoundSound::getHotspot() const {
    using Fn=float (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_SharedDBSoundSound::getItemsToCache() const {
    using Fn=int (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_SharedDBSoundSound::getPriority() const {
    using Fn=float (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_SharedDBSoundSound::getRandom() const {
    using Fn=float (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_SharedDBSoundSound::getVolume() const {
    using Fn=float (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_SharedDBSoundSound::is3DSound() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_SharedDBSoundSound::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_SharedDBSoundSound::isDialogue() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_SharedDBSoundSound::isStreamed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
}
