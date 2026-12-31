#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBPhysicalMaterial {
public:
    X_SharedDBPhysicalMaterial()=delete;
    X_SharedDBPhysicalMaterial(const X_SharedDBPhysicalMaterial&)=delete;
    X_SharedDBPhysicalMaterial& operator=(const X_SharedDBPhysicalMaterial&)=delete;
    ~X_SharedDBPhysicalMaterial()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getDensity() const;
    float getFriction() const;
    float getRestitution() const;
    float getRetainBulletEnergy() const;
    float getThicknessOfSurface() const;
    bool isConstructed() const;
    bool isHollow() const;
};
}
