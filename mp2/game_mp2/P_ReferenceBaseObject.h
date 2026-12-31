#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_ReferenceBaseObject {
public:
    P_ReferenceBaseObject()=delete;
    P_ReferenceBaseObject(const P_ReferenceBaseObject&)=delete;
    P_ReferenceBaseObject& operator=(const P_ReferenceBaseObject&)=delete;
    ~P_ReferenceBaseObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isInsideViewVolumeDirect(P_Camera * a0);
};
}
