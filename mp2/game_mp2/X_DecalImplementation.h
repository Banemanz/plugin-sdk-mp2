#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_DecalImplementation {
public:
    X_DecalImplementation()=delete;
    X_DecalImplementation(const X_DecalImplementation&)=delete;
    X_DecalImplementation& operator=(const X_DecalImplementation&)=delete;
    ~X_DecalImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
    void setAllocationGranularityDirect(int a0);
    void setMaximumDecalTrianglesPerDynamicObjectDirect(int a0);
    void setMaximumDecalTrianglesPerRoomDirect(int a0);
};
}
