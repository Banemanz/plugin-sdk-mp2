#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_GlobalActivationSettings;
class X_GlobalCameraAttributes;
class X_GlobalCharacterAttributes;
class X_GlobalCinematicSettings;
class X_GlobalCrosshairAttributes;
class X_GlobalDecalAttributes;
class X_GlobalGameModeSettings;
class X_GlobalLoadingScreenSettings;
class X_GlobalModeSettings;
class X_GlobalPainkillerSettings;
class X_GlobalParticleSettings;
class X_GlobalPathSettings;
class X_GlobalProjectileAttributes;
class X_GlobalSaveGameSettings;
class X_GlobalSlowMotionSettings;
class X_GlobalStartupSettings;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalConfig {
public:
    X_GlobalConfig()=delete;
    X_GlobalConfig(const X_GlobalConfig&)=delete;
    X_GlobalConfig& operator=(const X_GlobalConfig&)=delete;
    ~X_GlobalConfig()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_GlobalActivationSettings * getActivationSettings() const;
    X_GlobalCameraAttributes * getCameraAttributes() const;
    X_GlobalCharacterAttributes * getCharacterAttributes() const;
    X_GlobalCinematicSettings * getCinematicSettings() const;
    X_GlobalCrosshairAttributes * getCrosshairAttributes() const;
    X_GlobalDecalAttributes * getDecalAttributes() const;
    X_GlobalGameModeSettings * getGameModeSettings() const;
    X_GlobalLoadingScreenSettings * getLoadingScreenSettings() const;
    X_GlobalModeSettings * getModeSettings() const;
    X_GlobalPainkillerSettings * getPainkillerSettings() const;
    X_GlobalParticleSettings * getParticleSettings() const;
    X_GlobalPathSettings * getPathSettings() const;
    X_GlobalProjectileAttributes * getProjectileAttributes() const;
    X_GlobalSaveGameSettings * getSaveGameSettings() const;
    X_GlobalSlowMotionSettings * getSlowMotionSettings() const;
    X_GlobalStartupSettings * getStartupSettings() const;
    bool isConstructed() const;
};
}
