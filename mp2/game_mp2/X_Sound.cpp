#include "X_Sound.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getMaterialName@X_Sound@@QBEPBDXZ",0x176f0,0x0272818d,0xffffffff},
    {"?getProperties@X_Sound@@QBEPBVX_SharedDBSoundSound@@XZ",0x176e0,0x0292818b,0xffffffff},
    {"?getSoundIndex@X_Sound@@QBEHXZ",0x17700,0x028e818b,0xffffffff},
    {"?isConstructed@X_Sound@@QBE_NXZ",0x176c0,0x026d818a,0xffffffff},
    {"?setProperties@X_Sound@@QAEXPBVX_SharedDBSoundSound@@@Z",0x176d0,0x0424448b,0xffffffff},
};
}
bool X_Sound::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * X_Sound::getMaterialName() const {
    using Fn=char const * (__thiscall*)(X_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_SharedDBSoundSound const * X_Sound::getProperties() const {
    using Fn=X_SharedDBSoundSound const * (__thiscall*)(X_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_Sound::getSoundIndex() const {
    using Fn=int (__thiscall*)(X_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_Sound::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
void X_Sound::setProperties(X_SharedDBSoundSound const * a0) {
    using Fn=void (__thiscall*)(X_Sound*, X_SharedDBSoundSound const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
}
