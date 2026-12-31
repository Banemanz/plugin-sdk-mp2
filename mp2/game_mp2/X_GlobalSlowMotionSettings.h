#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalSlowMotionSettings {
public:
    X_GlobalSlowMotionSettings()=delete;
    X_GlobalSlowMotionSettings(const X_GlobalSlowMotionSettings&)=delete;
    X_GlobalSlowMotionSettings& operator=(const X_GlobalSlowMotionSettings&)=delete;
    ~X_GlobalSlowMotionSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getEfficiencyDecreaseDelayAfterKill() const;
    float getEfficiencyDecreaseSpeed() const;
    float getEfficiencyIncreaseBlendTime() const;
    float getEfficiencyIncreasePerKill() const;
    float getHeartbeatSoundInterval() const;
    float getInBlendTime() const;
    float getMaxEfficiencyGameSpeedMultiplier() const;
    float getMaxEfficiencyPlayerTimeMultiplier() const;
    float getMinEfficiencyGameSpeedMultiplier() const;
    float getMusicVolume() const;
    float getMusicVolumeFadeTime() const;
    float getOutBlendTime() const;
    float getRegenerationTime() const;
    float getShootDodgePenalty() const;
    float getShootDodgeThreshold() const;
    float getSlowMotionTime() const;
    float getThreshold() const;
    float getTurnOffPenalty() const;
    bool isConstructed() const;
};
}
