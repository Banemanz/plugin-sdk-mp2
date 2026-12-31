#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_Sprite {
public:
    P_Sprite()=delete;
    P_Sprite(const P_Sprite&)=delete;
    P_Sprite& operator=(const P_Sprite&)=delete;
    ~P_Sprite()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getObjectTypeDirect() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
    bool isUVAdjustmentEnabled() const;
    void setScreenPosition(float a0, float a1);
};
}
