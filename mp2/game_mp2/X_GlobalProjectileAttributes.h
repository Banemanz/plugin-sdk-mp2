#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalProjectileAttributes {
public:
    X_GlobalProjectileAttributes()=delete;
    X_GlobalProjectileAttributes(const X_GlobalProjectileAttributes&)=delete;
    X_GlobalProjectileAttributes& operator=(const X_GlobalProjectileAttributes&)=delete;
    ~X_GlobalProjectileAttributes()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getDebrisMaximumSteepness() const;
    float getDetailLevelDebrisLimitMultiplier(int a0) const;
    bool isConstructed() const;
};
}
