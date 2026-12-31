#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_CharacterPhysicalProperties {
public:
    X_CharacterPhysicalProperties()=delete;
    X_CharacterPhysicalProperties(const X_CharacterPhysicalProperties&)=delete;
    X_CharacterPhysicalProperties& operator=(const X_CharacterPhysicalProperties&)=delete;
    ~X_CharacterPhysicalProperties()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAckdJumpingVelocity() const;
    float getGravity() const;
    void setAckdJumpingVelocity(float a0);
    float getLandingVelocity() const;
    M_Matrix4x3Template<float> const & getPhysicalTransformation() const;
    float getUpwardVelocity() const;
    void getVisibleTransformation(M_Matrix4x3Template<float> & a0) const;
    float getYOffsetInsideController() const;
    bool isAirborne() const;
    bool isConstructed() const;
    void setIsAirborne(bool a0);
    void setLandingVelocity(float a0);
    void setPhysicalTransformation(M_Matrix4x3Template<float> const & a0);
    void setUpwardVelocity(float a0);
    void setYOffsetInsideController(float a0);
};
}
