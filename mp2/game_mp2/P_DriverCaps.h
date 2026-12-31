#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_DriverCaps {
public:
    P_DriverCaps()=delete;
    P_DriverCaps(const P_DriverCaps&)=delete;
    P_DriverCaps& operator=(const P_DriverCaps&)=delete;
    ~P_DriverCaps()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool canRenderToWindow() const;
    unsigned int getAvailableTextureMemory() const;
};
}
