#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_GlobalDecalAttributes {
public:
    X_GlobalDecalAttributes()=delete;
    X_GlobalDecalAttributes(const X_GlobalDecalAttributes&)=delete;
    X_GlobalDecalAttributes& operator=(const X_GlobalDecalAttributes&)=delete;
    ~X_GlobalDecalAttributes()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getAllocationGranularity() const;
    float getDetailLevelMultiplier(int a0) const;
    int getMaximumDecalTrianglesPerDynamicObject() const;
    int getMaximumDecalTrianglesPerRoom() const;
    bool isConstructed() const;
};
}
