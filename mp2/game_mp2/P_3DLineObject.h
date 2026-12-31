#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_3DLineObject {
public:
    P_3DLineObject()=delete;
    P_3DLineObject(const P_3DLineObject&)=delete;
    P_3DLineObject& operator=(const P_3DLineObject&)=delete;
    ~P_3DLineObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getObjectTypeDirect() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
};
}
