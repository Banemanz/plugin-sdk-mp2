#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBDecalMaterial {
public:
    X_SharedDBDecalMaterial()=delete;
    X_SharedDBDecalMaterial(const X_SharedDBDecalMaterial&)=delete;
    X_SharedDBDecalMaterial& operator=(const X_SharedDBDecalMaterial&)=delete;
    ~X_SharedDBDecalMaterial()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getMaximumRadius() const;
    float getMinimumRadius() const;
    float getRotationRandom() const;
    bool isConstructed() const;
};
}
