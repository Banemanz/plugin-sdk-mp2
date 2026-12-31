#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBCameraPathContainer {
public:
    X_SharedDBCameraPathContainer()=delete;
    X_SharedDBCameraPathContainer(const X_SharedDBCameraPathContainer&)=delete;
    X_SharedDBCameraPathContainer& operator=(const X_SharedDBCameraPathContainer&)=delete;
    ~X_SharedDBCameraPathContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
