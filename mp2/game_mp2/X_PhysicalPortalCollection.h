#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_LevelRuntimeExit;
class X_PhysicalPortal;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_PhysicalPortalCollection {
public:
    X_PhysicalPortalCollection()=delete;
    X_PhysicalPortalCollection(const X_PhysicalPortalCollection&)=delete;
    X_PhysicalPortalCollection& operator=(const X_PhysicalPortalCollection&)=delete;
    ~X_PhysicalPortalCollection()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_PhysicalPortal const * find(X_LevelRuntimeExit * a0) const;
    X_PhysicalPortal const * getPortal(int a0) const;
    int getPortalCount() const;
    bool isConstructed() const;
};
}
