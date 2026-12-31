#include "X_GlobalConfig.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getActivationSettings@X_GlobalConfig@@QBEPAVX_GlobalActivationSettings@@XZ",0x10d50,0xc321418b,0xffffffff},
    {"?getCameraAttributes@X_GlobalConfig@@QBEPAVX_GlobalCameraAttributes@@XZ",0x10d00,0xc305418b,0xffffffff},
    {"?getCharacterAttributes@X_GlobalConfig@@QBEPAVX_GlobalCharacterAttributes@@XZ",0x10d10,0xc309418b,0xffffffff},
    {"?getCinematicSettings@X_GlobalConfig@@QBEPAVX_GlobalCinematicSettings@@XZ",0x10d30,0xc311418b,0xffffffff},
    {"?getCrosshairAttributes@X_GlobalConfig@@QBEPAVX_GlobalCrosshairAttributes@@XZ",0x10dd0,0xc341418b,0xffffffff},
    {"?getDecalAttributes@X_GlobalConfig@@QBEPAVX_GlobalDecalAttributes@@XZ",0x10b0,0xc319418b,0xffffffff},
    {"?getGameModeSettings@X_GlobalConfig@@QBEPAVX_GlobalGameModeSettings@@XZ",0x10db0,0xc339418b,0xffffffff},
    {"?getLoadingScreenSettings@X_GlobalConfig@@QBEPAVX_GlobalLoadingScreenSettings@@XZ",0x10d90,0xc331418b,0xffffffff},
    {"?getModeSettings@X_GlobalConfig@@QBEPAVX_GlobalModeSettings@@XZ",0x10dc0,0xc33d418b,0xffffffff},
    {"?getPainkillerSettings@X_GlobalConfig@@QBEPAVX_GlobalPainkillerSettings@@XZ",0x10d70,0xc329418b,0xffffffff},
    {"?getParticleSettings@X_GlobalConfig@@QBEPAVX_GlobalParticleSettings@@XZ",0x10d60,0xc325418b,0xffffffff},
    {"?getPathSettings@X_GlobalConfig@@QBEPAVX_GlobalPathSettings@@XZ",0x10d20,0xc30d418b,0xffffffff},
    {"?getProjectileAttributes@X_GlobalConfig@@QBEPAVX_GlobalProjectileAttributes@@XZ",0x10d40,0xc315418b,0xffffffff},
    {"?getSaveGameSettings@X_GlobalConfig@@QBEPAVX_GlobalSaveGameSettings@@XZ",0x10d0,0xc31d418b,0xffffffff},
    {"?getSlowMotionSettings@X_GlobalConfig@@QBEPAVX_GlobalSlowMotionSettings@@XZ",0x10da0,0xc335418b,0xffffffff},
    {"?getStartupSettings@X_GlobalConfig@@QBEPAVX_GlobalStartupSettings@@XZ",0x10d80,0xc32d418b,0xffffffff},
    {"?isConstructed@X_GlobalConfig@@QBE_NXZ",0x10c60,0xc304418a,0xffffffff},
};
}
bool X_GlobalConfig::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_GlobalActivationSettings * X_GlobalConfig::getActivationSettings() const {
    using Fn=X_GlobalActivationSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_GlobalCameraAttributes * X_GlobalConfig::getCameraAttributes() const {
    using Fn=X_GlobalCameraAttributes * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_GlobalCharacterAttributes * X_GlobalConfig::getCharacterAttributes() const {
    using Fn=X_GlobalCharacterAttributes * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_GlobalCinematicSettings * X_GlobalConfig::getCinematicSettings() const {
    using Fn=X_GlobalCinematicSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_GlobalCrosshairAttributes * X_GlobalConfig::getCrosshairAttributes() const {
    using Fn=X_GlobalCrosshairAttributes * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_GlobalDecalAttributes * X_GlobalConfig::getDecalAttributes() const {
    using Fn=X_GlobalDecalAttributes * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
X_GlobalGameModeSettings * X_GlobalConfig::getGameModeSettings() const {
    using Fn=X_GlobalGameModeSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
X_GlobalLoadingScreenSettings * X_GlobalConfig::getLoadingScreenSettings() const {
    using Fn=X_GlobalLoadingScreenSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
X_GlobalModeSettings * X_GlobalConfig::getModeSettings() const {
    using Fn=X_GlobalModeSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
X_GlobalPainkillerSettings * X_GlobalConfig::getPainkillerSettings() const {
    using Fn=X_GlobalPainkillerSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
X_GlobalParticleSettings * X_GlobalConfig::getParticleSettings() const {
    using Fn=X_GlobalParticleSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
X_GlobalPathSettings * X_GlobalConfig::getPathSettings() const {
    using Fn=X_GlobalPathSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
X_GlobalProjectileAttributes * X_GlobalConfig::getProjectileAttributes() const {
    using Fn=X_GlobalProjectileAttributes * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
X_GlobalSaveGameSettings * X_GlobalConfig::getSaveGameSettings() const {
    using Fn=X_GlobalSaveGameSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
X_GlobalSlowMotionSettings * X_GlobalConfig::getSlowMotionSettings() const {
    using Fn=X_GlobalSlowMotionSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
X_GlobalStartupSettings * X_GlobalConfig::getStartupSettings() const {
    using Fn=X_GlobalStartupSettings * (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
bool X_GlobalConfig::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalConfig const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
}
