#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBSkinItemContainer {
public:
    X_SharedDBSkinItemContainer()=delete;
    X_SharedDBSkinItemContainer(const X_SharedDBSkinItemContainer&)=delete;
    X_SharedDBSkinItemContainer& operator=(const X_SharedDBSkinItemContainer&)=delete;
    ~X_SharedDBSkinItemContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
