#include "X_SharedDBSoundMaterial.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getSound@X_SharedDBSoundMaterial@@QBEPBVX_SharedDBSoundSound@@H@Z",0x26ea0,0x8b20418b,0xffffffff},
    {"?getSoundCount@X_SharedDBSoundMaterial@@QBEHXZ",0x26e30,0xc31c418b,0xffffffff},
    {"?isConstructed@X_SharedDBSoundMaterial@@QBE_NXZ",0x26e80,0xc335418a,0xffffffff},
    {"?getShuffledIndex@X_SharedDBSoundMaterial@@QBEHXZ",0x26e90,0xe924c183,0xffffffff},
};
}
bool X_SharedDBSoundMaterial::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBSoundSound const * X_SharedDBSoundMaterial::getSound(int a0) const {
    using Fn=X_SharedDBSoundSound const * (__thiscall*)(X_SharedDBSoundMaterial const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_SharedDBSoundMaterial::getSoundCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSoundMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBSoundMaterial::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_SharedDBSoundMaterial::getShuffledIndex() const {
    using Fn=int (__thiscall*)(X_SharedDBSoundMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
