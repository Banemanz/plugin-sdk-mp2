#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBAnimationContainer;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBSkinItem {
public:
    X_SharedDBSkinItem()=delete;
    X_SharedDBSkinItem(const X_SharedDBSkinItem&)=delete;
    X_SharedDBSkinItem& operator=(const X_SharedDBSkinItem&)=delete;
    ~X_SharedDBSkinItem()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBAnimationContainer const * getAnimationContainer() const;
    bool isConstructed() const;
};
}
