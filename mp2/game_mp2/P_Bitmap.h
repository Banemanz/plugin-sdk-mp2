#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_Bitmap {
public:
    P_Bitmap()=delete;
    P_Bitmap(const P_Bitmap&)=delete;
    P_Bitmap& operator=(const P_Bitmap&)=delete;
    ~P_Bitmap()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getObjectTypeDirect() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
    bool isZooming();
    void setZoom(bool a0);
};
}
