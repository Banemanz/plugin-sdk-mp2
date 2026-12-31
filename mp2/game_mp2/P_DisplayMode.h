#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class P_DisplayMode {
public:
    P_DisplayMode()=delete;
    P_DisplayMode(const P_DisplayMode&)=delete;
    P_DisplayMode& operator=(const P_DisplayMode&)=delete;
    ~P_DisplayMode()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool canRenderToTextures() const;
};
}
