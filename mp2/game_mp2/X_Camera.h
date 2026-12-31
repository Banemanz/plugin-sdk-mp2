#pragma once
#include "NativeTypes.h"
namespace mp2 {
class S_Listener;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_Camera {
public:
    X_Camera()=delete;
    X_Camera(const X_Camera&)=delete;
    X_Camera& operator=(const X_Camera&)=delete;
    ~X_Camera()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    S_Listener * getListener() const;
    bool isConstructed() const;
};
}
