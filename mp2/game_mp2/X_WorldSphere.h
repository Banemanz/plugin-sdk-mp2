#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_WorldSphere {
public:
    X_WorldSphere()=delete;
    X_WorldSphere(const X_WorldSphere&)=delete;
    X_WorldSphere& operator=(const X_WorldSphere&)=delete;
    ~X_WorldSphere()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
