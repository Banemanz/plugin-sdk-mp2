#include "S_SoundOmni.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"sndmfc.dll",0x3f8fdd36,0x1a000};
constexpr plugin::Binding bindings[]={
    {"?getFalloff@S_SoundOmni@@QAEMXZ",0xbc00,0x016d81d9,0xffffffff},
    {"?getHotspot@S_SoundOmni@@QAEMXZ",0xbbb0,0x016981d9,0xffffffff},
    {"?isConstructed@S_SoundOmni@@QBE_NXZ",0xbb00,0x025d818a,0xffffffff},
    {"?setFalloff@S_SoundOmni@@QAEMM@Z",0xbbc0,0x6981d951,0xffffffff},
    {"?setHotspot@S_SoundOmni@@QAEMM@Z",0xbb70,0x6d81d951,0xffffffff},
};
}
bool S_SoundOmni::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float S_SoundOmni::getFalloff() {
    using Fn=float (__thiscall*)(S_SoundOmni*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float S_SoundOmni::getHotspot() {
    using Fn=float (__thiscall*)(S_SoundOmni*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool S_SoundOmni::isConstructed() const {
    using Fn=bool (__thiscall*)(S_SoundOmni const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float S_SoundOmni::setFalloff(float a0) {
    using Fn=float (__thiscall*)(S_SoundOmni*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
float S_SoundOmni::setHotspot(float a0) {
    using Fn=float (__thiscall*)(S_SoundOmni*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
}
