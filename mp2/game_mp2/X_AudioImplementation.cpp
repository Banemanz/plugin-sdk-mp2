#include "X_AudioImplementation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getEffectsVolume@X_AudioImplementation@@UBEMXZ",0x3940,0x50ff018b,0xffffffff},
    {"?getGlobalEffectsVolume@X_AudioImplementation@@UBEMXZ",0x39b0,0xf2d805d9,0x0000ffff},
    {"?getGlobalMusicVolume@X_AudioImplementation@@UBEMXZ",0x39e0,0xf2d405d9,0x0000ffff},
    {"?getListener@X_AudioImplementation@@UBEPAVS_Listener@@XZ",0x3bc0,0xc30d418b,0xffffffff},
    {"?getMusicVolume@X_AudioImplementation@@UBEMXZ",0x3970,0x83fc418b,0xffffffff},
    {"?getSharedAudioImplementation@X_AudioImplementation@@UBEPAVX_AudioImplementationShared@@XZ",0x3bd0,0x030d0ca1,0x000000ff},
    {"?getSharedDBMusicContainer@X_AudioImplementation@@UBEPBVX_SharedDBMusicContainer@@XZ",0x3be0,0x0d0c0d8b,0x0000ffff},
    {"?getSharedDBSoundCategoryContainer@X_AudioImplementation@@UBEPBVX_SharedDBSoundCategoryContainer@@XZ",0x3bf0,0x0d0c0d8b,0x0000ffff},
    {"?getVisualization@X_AudioImplementation@@SI_NXZ",0x3c10,0x030d10a0,0x000000ff},
    {"?isConstructed@X_AudioImplementation@@QBE_NXZ",0x3840,0xc308418a,0xffffffff},
    {"?setEffectsVolume@X_AudioImplementation@@UAEXM@Z",0x3920,0x0424448b,0xffffffff},
    {"?setGlobalEffectsVolume@X_AudioImplementation@@UAEXM@Z",0x3990,0x0424448b,0xffffffff},
    {"?setGlobalMusicVolume@X_AudioImplementation@@UAEXM@Z",0x39c0,0x0424448b,0xffffffff},
    {"?setMusicVolume@X_AudioImplementation@@UAEXM@Z",0x3950,0x0424448b,0xffffffff},
    {"?areAllFloating3DSoundsInaudible@X_AudioImplementation@@UAE_NXZ",0x49d0,0x718b5653,0xffffffff},
    {"?getEquivalentlyPlayingFloating3DSound@X_AudioImplementation@@UAEPAVX_SoundOmni@@PBVX_Receiver3DSound@@PBVX_AudioMessage_PlaySound@@@Z",0x3b90,0x08c2c033,0xffffffff},
    {"?getSharedDBEntryByMsg@X_AudioImplementation@@UAEPBVX_SharedDBSoundMaterial@@PBVX_AudioMessage_PlaySound@@@Z",0x3ad0,0x0424448b,0xffffffff},
    {"?getSound@X_AudioImplementation@@UAEPAVX_Sound@@PBVX_AudioMessage_PlaySound@@@Z",0x3a60,0x0424448b,0xffffffff},
    {"?setVisualization@X_AudioImplementation@@SIX_N@Z",0x3c00,0x0d100d88,0x0000ffff},
    {"?shouldPlay3DSound@X_AudioImplementation@@UAE_NPBVX_AudioMessage_PlaySound@@@Z",0x3a10,0x0424448b,0xffffffff},
    {"?shouldPlaySound@X_AudioImplementation@@UAE_NPBVX_AudioMessage_PlaySound@@@Z",0x39f0,0x0424448b,0xffffffff},
};
}
bool X_AudioImplementation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_AudioImplementation::getEffectsVolumeDirect() const {
    using Fn=float (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_AudioImplementation::getGlobalEffectsVolumeDirect() const {
    using Fn=float (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_AudioImplementation::getGlobalMusicVolumeDirect() const {
    using Fn=float (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
S_Listener * X_AudioImplementation::getListenerDirect() const {
    using Fn=S_Listener * (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_AudioImplementation::getMusicVolumeDirect() const {
    using Fn=float (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_AudioImplementationShared * X_AudioImplementation::getSharedAudioImplementationDirect() const {
    using Fn=X_AudioImplementationShared * (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
X_SharedDBMusicContainer const * X_AudioImplementation::getSharedDBMusicContainerDirect() const {
    using Fn=X_SharedDBMusicContainer const * (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
X_SharedDBSoundCategoryContainer const * X_AudioImplementation::getSharedDBSoundCategoryContainerDirect() const {
    using Fn=X_SharedDBSoundCategoryContainer const * (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_AudioImplementation::getVisualization() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))();
}
bool X_AudioImplementation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AudioImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
void X_AudioImplementation::setEffectsVolumeDirect(float a0) {
    using Fn=void (__thiscall*)(X_AudioImplementation*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
void X_AudioImplementation::setGlobalEffectsVolumeDirect(float a0) {
    using Fn=void (__thiscall*)(X_AudioImplementation*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
void X_AudioImplementation::setGlobalMusicVolumeDirect(float a0) {
    using Fn=void (__thiscall*)(X_AudioImplementation*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
void X_AudioImplementation::setMusicVolumeDirect(float a0) {
    using Fn=void (__thiscall*)(X_AudioImplementation*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
bool X_AudioImplementation::areAllFloating3DSoundsInaudibleDirect() {
    using Fn=bool (__thiscall*)(X_AudioImplementation*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
X_SoundOmni * X_AudioImplementation::getEquivalentlyPlayingFloating3DSoundDirect(X_Receiver3DSound const * a0, X_AudioMessage_PlaySound const * a1) {
    using Fn=X_SoundOmni * (__thiscall*)(X_AudioImplementation*, X_Receiver3DSound const *, X_AudioMessage_PlaySound const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0, a1);
}
X_SharedDBSoundMaterial const * X_AudioImplementation::getSharedDBEntryByMsgDirect(X_AudioMessage_PlaySound const * a0) {
    using Fn=X_SharedDBSoundMaterial const * (__thiscall*)(X_AudioImplementation*, X_AudioMessage_PlaySound const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
X_Sound * X_AudioImplementation::getSoundDirect(X_AudioMessage_PlaySound const * a0) {
    using Fn=X_Sound * (__thiscall*)(X_AudioImplementation*, X_AudioMessage_PlaySound const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
void X_AudioImplementation::setVisualization(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(a0);
}
bool X_AudioImplementation::shouldPlay3DSoundDirect(X_AudioMessage_PlaySound const * a0) {
    using Fn=bool (__thiscall*)(X_AudioImplementation*, X_AudioMessage_PlaySound const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
bool X_AudioImplementation::shouldPlaySoundDirect(X_AudioMessage_PlaySound const * a0) {
    using Fn=bool (__thiscall*)(X_AudioImplementation*, X_AudioMessage_PlaySound const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this, a0);
}
}
