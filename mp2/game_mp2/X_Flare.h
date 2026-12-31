#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_BaseObject;
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_Flare {
public:
    X_Flare()=delete;
    X_Flare(const X_Flare&)=delete;
    X_Flare& operator=(const X_Flare&)=delete;
    ~X_Flare()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getClassIDDirect() const;
    P_BaseObject * getObjectToRenderDirect(bool a0, P_Camera * a1);
    bool isConstructed() const;
};
}
