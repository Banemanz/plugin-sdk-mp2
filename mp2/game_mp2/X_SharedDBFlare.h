#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBFlare {
public:
    X_SharedDBFlare()=delete;
    X_SharedDBFlare(const X_SharedDBFlare&)=delete;
    X_SharedDBFlare& operator=(const X_SharedDBFlare&)=delete;
    ~X_SharedDBFlare()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getColor() const;
    float getDirExp() const;
    float getIntensity() const;
    float getRotation() const;
    float getRotationSpeed() const;
    float getSize() const;
    int getUpdateInterval() const;
    bool isConstructed() const;
    bool isDirectional() const;
};
}
