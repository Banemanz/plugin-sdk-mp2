#include "X_GlobalCrosshairAttributes.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getCastLength@X_GlobalCrosshairAttributes@@QBEMXZ",0xf0c0,0xc35441d9,0xffffffff},
    {"?getScreenSizeDistance@X_GlobalCrosshairAttributes@@QBEMXZ",0xf0d0,0xc35841d9,0xffffffff},
    {"?isConstructed@X_GlobalCrosshairAttributes@@QBE_NXZ",0x129a0,0xc35c418a,0xffffffff},
};
}
bool X_GlobalCrosshairAttributes::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalCrosshairAttributes::getCastLength() const {
    using Fn=float (__thiscall*)(X_GlobalCrosshairAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalCrosshairAttributes::getScreenSizeDistance() const {
    using Fn=float (__thiscall*)(X_GlobalCrosshairAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_GlobalCrosshairAttributes::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalCrosshairAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
