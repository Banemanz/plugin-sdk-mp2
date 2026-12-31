#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_PhysicalCamera {
public:
    X_PhysicalCamera()=delete;
    X_PhysicalCamera(const X_PhysicalCamera&)=delete;
    X_PhysicalCamera& operator=(const X_PhysicalCamera&)=delete;
    ~X_PhysicalCamera()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
    void setCollisionMask(bool a0);
};
}
