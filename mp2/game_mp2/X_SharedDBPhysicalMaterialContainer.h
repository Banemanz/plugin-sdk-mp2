#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBPhysicalMaterialContainer {
public:
    X_SharedDBPhysicalMaterialContainer()=delete;
    X_SharedDBPhysicalMaterialContainer(const X_SharedDBPhysicalMaterialContainer&)=delete;
    X_SharedDBPhysicalMaterialContainer& operator=(const X_SharedDBPhysicalMaterialContainer&)=delete;
    ~X_SharedDBPhysicalMaterialContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
