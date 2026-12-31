#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalCrosshairAttributes {
public:
    X_GlobalCrosshairAttributes()=delete;
    X_GlobalCrosshairAttributes(const X_GlobalCrosshairAttributes&)=delete;
    X_GlobalCrosshairAttributes& operator=(const X_GlobalCrosshairAttributes&)=delete;
    ~X_GlobalCrosshairAttributes()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getCastLength() const;
    float getScreenSizeDistance() const;
    bool isConstructed() const;
};
}
