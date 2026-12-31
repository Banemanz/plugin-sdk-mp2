#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBRagdollContainer {
public:
    X_SharedDBRagdollContainer()=delete;
    X_SharedDBRagdollContainer(const X_SharedDBRagdollContainer&)=delete;
    X_SharedDBRagdollContainer& operator=(const X_SharedDBRagdollContainer&)=delete;
    ~X_SharedDBRagdollContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
