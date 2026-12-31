#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBAnimationContainer;
class X_SharedDBShootingTarget;
class X_SharedDBVoiceEvent;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBSkin {
public:
    X_SharedDBSkin()=delete;
    X_SharedDBSkin(const X_SharedDBSkin&)=delete;
    X_SharedDBSkin& operator=(const X_SharedDBSkin&)=delete;
    ~X_SharedDBSkin()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool canPlayerSwitchToThisSkin() const;
    float getAimingSpeed() const;
    float getAirborneSpeed() const;
    X_SharedDBAnimationContainer const * getAnimationContainer() const;
    int getCanAbortShootDodgeFrame() const;
    int getCanShootDodgeFrame() const;
    float getCapsuleBottom() const;
    float getCapsuleRadius() const;
    float getCapsuleTop() const;
    M_Vector3Template<float> const & getColorVariation(int a0) const;
    int getColorVariationCount() const;
    float getFieldOfVision() const;
    int getHUDHealthSpriteIndex() const;
    float getHeadTurningSpeed() const;
    int getHealthBonusForKiller() const;
    float getHearingGroupRadius(int a0) const;
    float getIdleTimeout() const;
    float getInitialInaccuracy() const;
    int getItemsToCache() const;
    int getMaximumHealth() const;
    int getOnDeathMessageCount() const;
    int getOnInitMessageCount() const;
    float getShootingFrequencyMultiplier() const;
    X_SharedDBShootingTarget const * getShootingTarget(int a0) const;
    int getShootingTargetCount() const;
    float getSlowMotionBonusForKiller() const;
    float getStabilizationTime() const;
    float getStableInaccuracy() const;
    int getTextureAnimationCount() const;
    int getTextureAnimationGroupIndex(int a0) const;
    int getTextureSetCount() const;
    float getTriggerHappinessAngle() const;
    X_SharedDBVoiceEvent const * getVoiceEvent(int a0) const;
    int getVoiceEventCount() const;
    bool isAutoAimTarget() const;
    bool isConstructed() const;
    X_SharedDBAnimationContainer * accessAnimationContainer();
    X_SharedDBShootingTarget * accessShootingTarget(int a0) const;
    bool areDynamicShadowEnabled() const;
    bool areShadowsEnabled() const;
    static void setCharacterVariations(int a0);
    bool usesAlternativeCamera() const;
};
}
