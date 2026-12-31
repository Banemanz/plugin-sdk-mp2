#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBAnimationContainer;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBSkeleton {
public:
    X_SharedDBSkeleton()=delete;
    X_SharedDBSkeleton(const X_SharedDBSkeleton&)=delete;
    X_SharedDBSkeleton& operator=(const X_SharedDBSkeleton&)=delete;
    ~X_SharedDBSkeleton()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBAnimationContainer const * getAnimationContainer() const;
    M_Vector3Template<float> const & getCrouchingAimingPointOffset() const;
    M_Vector3Template<float> const & getCrouchingCameraPointOffset() const;
    float getDeadBodyCapsuleHeightMultiplier() const;
    float getDeadBodyCapsuleRadiusMultiplier() const;
    M_Vector3Template<float> const & getDefaultAimingPointOffset() const;
    M_Vector3Template<float> const & getDefaultCameraPointOffset() const;
    float getLeaningAngleWhileRunning() const;
    float getLeaningSpeedWhileRunning() const;
    float getLookAtBlendTime() const;
    float getLookAtHorizontalLimit() const;
    float getLookAtVerticalLimit() const;
    int getOneHandedLowerBodyBoneCount() const;
    int getOneHandedUpperBodyBoneCount() const;
    M_Vector3Template<float> const & getShootDodgingAimingPointOffset() const;
    M_Vector3Template<float> const & getShootDodgingCameraPointOffset() const;
    M_Vector3Template<float> const & getSoundListenerPointOffset() const;
    int getTwoHandedLowerBodyBoneCount() const;
    int getTwoHandedUpperBodyBoneCount() const;
    bool isDeathAngleAdjustingEnabled() const;
};
}
