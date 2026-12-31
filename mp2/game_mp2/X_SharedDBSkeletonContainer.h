#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBSkeletonContainer {
public:
    X_SharedDBSkeletonContainer()=delete;
    X_SharedDBSkeletonContainer(const X_SharedDBSkeletonContainer&)=delete;
    X_SharedDBSkeletonContainer& operator=(const X_SharedDBSkeletonContainer&)=delete;
    ~X_SharedDBSkeletonContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
