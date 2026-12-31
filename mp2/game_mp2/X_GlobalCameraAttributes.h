#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalCameraAttributes {
public:
    X_GlobalCameraAttributes()=delete;
    X_GlobalCameraAttributes(const X_GlobalCameraAttributes&)=delete;
    X_GlobalCameraAttributes& operator=(const X_GlobalCameraAttributes&)=delete;
    ~X_GlobalCameraAttributes()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAlternativeDistanceMultiplier() const;
    float getBackwardsAcceleration() const;
    float getCollisionPredictionSphereRadius() const;
    float getDefaultFOV() const;
    M_Vector3Template<float> const & getDownFollowDistance() const;
    float getFrontPlaneDistance() const;
    float getInitialBackwardsSpeed() const;
    float getLookAtMaxDistance() const;
    float getLookAtMinDistance() const;
    unsigned int getMaximumPredictionIterations() const;
    M_Vector3Template<float> const & getMiddleFollowDistance() const;
    float getMinBackPlaneDistance() const;
    M_Vector3Template<float> const & getSniperOffset() const;
    float getSphereRadius() const;
    M_Vector3Template<float> const & getUpFollowDistance() const;
    bool isConstructed() const;
};
}
