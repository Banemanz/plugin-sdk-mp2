#include "X_Receiver3DSound.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getCinematicBlock@X_Receiver3DSound@@SI_NXZ",0x14e20,0x0316e4a0,0x000000ff},
    {"?getFrequencyMultiplier@X_Receiver3DSound@@QBEMXZ",0x14d90,0xc32041d9,0xffffffff},
    {"?getLipSyncVolume@X_Receiver3DSound@@QBEMXZ",0x14db0,0xc32441d9,0xffffffff},
    {"?getSoundInterface@X_Receiver3DSound@@QBEPAVX_SoundInterface@@XZ",0x14de0,0xc308418b,0xffffffff},
    {"?getVisualization@X_Receiver3DSound@@SI_NXZ",0x14e00,0x0316e5a0,0x000000ff},
    {"?getVolumeOverride@X_Receiver3DSound@@QBEMXZ",0x14da0,0xc32c41d9,0xffffffff},
    {"?isConstructed@X_Receiver3DSound@@QBE_NXZ",0x14d60,0xc304418a,0xffffffff},
};
}
bool X_Receiver3DSound::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_Receiver3DSound::getCinematicBlock() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
float X_Receiver3DSound::getFrequencyMultiplier() const {
    using Fn=float (__thiscall*)(X_Receiver3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_Receiver3DSound::getLipSyncVolume() const {
    using Fn=float (__thiscall*)(X_Receiver3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_SoundInterface * X_Receiver3DSound::getSoundInterface() const {
    using Fn=X_SoundInterface * (__thiscall*)(X_Receiver3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_Receiver3DSound::getVisualization() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))();
}
float X_Receiver3DSound::getVolumeOverride() const {
    using Fn=float (__thiscall*)(X_Receiver3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_Receiver3DSound::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Receiver3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
