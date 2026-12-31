#include "S_SoundSpot.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"sndmfc.dll",0x3f8fdd36,0x1a000};
constexpr plugin::Binding bindings[]={
    {"?getAmbient@S_SoundSpot@@QAEMXZ",0xc350,0x01a581d9,0xffffffff},
    {"?getSpotCone@S_SoundSpot@@QAEMXZ",0xc310,0x01a181d9,0xffffffff},
    {"?isConstructed@S_SoundSpot@@QBE_NXZ",0xc210,0x025e818a,0xffffffff},
    {"?setAmbient@S_SoundSpot@@QAEMM@Z",0xc320,0xa5818b51,0xffffffff},
    {"?setSpotCone@S_SoundSpot@@QAEMM@Z",0xc2e0,0xa1818b51,0xffffffff},
    {"?getObjectType@S_SoundSpot@@UBEPBDXZ",0xc200,0x0106e4b8,0x000000ff},
};
}
bool S_SoundSpot::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float S_SoundSpot::getAmbient() {
    using Fn=float (__thiscall*)(S_SoundSpot*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float S_SoundSpot::getSpotCone() {
    using Fn=float (__thiscall*)(S_SoundSpot*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool S_SoundSpot::isConstructed() const {
    using Fn=bool (__thiscall*)(S_SoundSpot const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float S_SoundSpot::setAmbient(float a0) {
    using Fn=float (__thiscall*)(S_SoundSpot*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
float S_SoundSpot::setSpotCone(float a0) {
    using Fn=float (__thiscall*)(S_SoundSpot*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
char const * S_SoundSpot::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(S_SoundSpot const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
}
