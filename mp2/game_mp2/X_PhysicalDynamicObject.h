#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_PhysicalDynamicObject {
public:
    X_PhysicalDynamicObject()=delete;
    X_PhysicalDynamicObject(const X_PhysicalDynamicObject&)=delete;
    X_PhysicalDynamicObject& operator=(const X_PhysicalDynamicObject&)=delete;
    ~X_PhysicalDynamicObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RigidBody * getRigidBody() const;
};
}
