#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBDecalMaterial;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBDecal {
public:
    X_SharedDBDecal()=delete;
    X_SharedDBDecal(const X_SharedDBDecal&)=delete;
    X_SharedDBDecal& operator=(const X_SharedDBDecal&)=delete;
    ~X_SharedDBDecal()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBDecalMaterial const * getMaterial(int a0) const;
    int getMaterialCount() const;
    int getMessageCount() const;
    bool isConstructed() const;
};
}
