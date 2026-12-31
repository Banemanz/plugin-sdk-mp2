#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_BaseObject;
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_Mirror {
public:
    X_Mirror()=delete;
    X_Mirror(const X_Mirror&)=delete;
    X_Mirror& operator=(const X_Mirror&)=delete;
    ~X_Mirror()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getClassIDDirect() const;
    P_BaseObject * getObjectToRenderDirect(bool a0, P_Camera * a1);
    bool isConstructed() const;
};
}
