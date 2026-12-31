#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_2DLineObject {
public:
    P_2DLineObject()=delete;
    P_2DLineObject(const P_2DLineObject&)=delete;
    P_2DLineObject& operator=(const P_2DLineObject&)=delete;
    ~P_2DLineObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getObjectTypeDirect() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
};
}
