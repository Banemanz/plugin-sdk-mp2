#include "X_SharedDBSound.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getID@X_SharedDBSound@@QBEHXZ",0x26e30,0xc31c418b,0xffffffff},
    {"?getProbability@X_SharedDBSound@@QBEMXZ",0x26e40,0xc32041d9,0xffffffff},
    {"?getSoundMaterial@X_SharedDBSound@@QBEPBVX_SharedDBSoundMaterial@@H@Z",0x276b0,0x245c8b53,0xffffffff},
    {"?getSoundMaterialCount@X_SharedDBSound@@QBEHXZ",0x27040,0xc32c418b,0xffffffff},
    {"?getSoundVariations@X_SharedDBSound@@SIHXZ",0x26e50,0x05f2aca1,0x000000ff},
    {"?isConstructed@X_SharedDBSound@@QBE_NXZ",0x2a800,0xc33c418a,0xffffffff},
    {"?setSoundVariations@X_SharedDBSound@@SIXH@Z",0x26e60,0xf2ac0d89,0x0000ffff},
};
}
bool X_SharedDBSound::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBSound::getID() const {
    using Fn=int (__thiscall*)(X_SharedDBSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBSound::getProbability() const {
    using Fn=float (__thiscall*)(X_SharedDBSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_SharedDBSoundMaterial const * X_SharedDBSound::getSoundMaterial(int a0) const {
    using Fn=X_SharedDBSoundMaterial const * (__thiscall*)(X_SharedDBSound const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int X_SharedDBSound::getSoundMaterialCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_SharedDBSound::getSoundVariations() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))();
}
bool X_SharedDBSound::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_SharedDBSound::setSoundVariations(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(a0);
}
}
