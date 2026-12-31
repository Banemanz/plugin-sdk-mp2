#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_RagdollGeometry {
public:
    X_RagdollGeometry()=delete;
    X_RagdollGeometry(const X_RagdollGeometry&)=delete;
    X_RagdollGeometry& operator=(const X_RagdollGeometry&)=delete;
    ~X_RagdollGeometry()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getShapeCount() const;
    bool isConstructed() const;
};
}
