#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_AnimationProperties {
public:
    X_AnimationProperties()=delete;
    X_AnimationProperties(const X_AnimationProperties&)=delete;
    X_AnimationProperties& operator=(const X_AnimationProperties&)=delete;
    ~X_AnimationProperties()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool canLookAt(unsigned int a0) const;
    static float getAIShootBlendingTime();
    float getAirborneMultiplier(unsigned int a0) const;
    float getBlendingTime(unsigned int a0) const;
    unsigned int getBlendingType(unsigned int a0) const;
    static int getConfusedAnimationIndex();
    float getCrossfadeTime(unsigned int a0) const;
    static int getKnockBackwardLeftAnimationIndex();
    static int getKnockBackwardRightAnimationIndex();
    static int getKnockForwardLeftAnimationIndex();
    static int getKnockForwardRightAnimationIndex();
    bool isAttackAnimation(unsigned int a0) const;
    static bool isCustomAnimation(unsigned int a0);
    bool isDodgeAnimation(unsigned int a0) const;
    bool isFallingAnimation(unsigned int a0) const;
    bool isLandingAnimation(unsigned int a0) const;
    bool isReloadingAnimation(unsigned int a0) const;
    bool isRunningAnimation(unsigned int a0) const;
    bool isShootDodgeAnimation(unsigned int a0) const;
    bool isShootingAnimation(unsigned int a0) const;
    static bool isSubanimation(unsigned int a0);
    bool isWeaponDependentAnimation(unsigned int a0) const;
    static bool isWhirlAnimation(unsigned int a0);
};
}
