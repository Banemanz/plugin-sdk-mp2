#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalCharacterAttributes {
public:
    X_GlobalCharacterAttributes()=delete;
    X_GlobalCharacterAttributes(const X_GlobalCharacterAttributes&)=delete;
    X_GlobalCharacterAttributes& operator=(const X_GlobalCharacterAttributes&)=delete;
    ~X_GlobalCharacterAttributes()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool footShadowCharacterOriented() const;
    float getAICapsuleRadius() const;
    float getCapsuleBottomLimit() const;
    float getCapsuleRadiusLimit() const;
    float getCapsuleTopLimit() const;
    float getCrouchTargetOffset() const;
    float getDOInvalidPositionEnergyThreshold() const;
    float getDOInvalidPositionVelocityThreshold() const;
    float getDamageFallingSpeedDeduct() const;
    float getDamageFallingThreshold() const;
    float getFallingDamageExponent() const;
    float getFallingThresholdVelocity() const;
    float getFootShadowRadius() const;
    float getLandingThresholdVelocity() const;
    float getLevelItemPickupExtraXZRadius() const;
    float getLowHealthLimit() const;
    float getLowShadowLODCoverage() const;
    float getLowSkinLODCoverage() const;
    float getMaximumDragDownAngle() const;
    float getMaximumSteepness() const;
    float getPushingForce() const;
    float getRelativeFallingDamage() const;
    float getShootDodgeTargetOffset() const;
    float getSingleShadowRadius() const;
    float getTurningThresholdValue() const;
    float getUseTriggerAngle() const;
    bool isConstructed() const;
    bool singleShadowCharacterOriented() const;
};
}
