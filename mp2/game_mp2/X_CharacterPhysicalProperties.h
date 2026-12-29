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
};
}
