#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBSurfaceMaterialContainer {
public:
    X_SharedDBSurfaceMaterialContainer()=delete;
    X_SharedDBSurfaceMaterialContainer(const X_SharedDBSurfaceMaterialContainer&)=delete;
    X_SharedDBSurfaceMaterialContainer& operator=(const X_SharedDBSurfaceMaterialContainer&)=delete;
    ~X_SharedDBSurfaceMaterialContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
