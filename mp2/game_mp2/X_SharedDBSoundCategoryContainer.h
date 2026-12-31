#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBSoundCategoryContainer {
public:
    X_SharedDBSoundCategoryContainer()=delete;
    X_SharedDBSoundCategoryContainer(const X_SharedDBSoundCategoryContainer&)=delete;
    X_SharedDBSoundCategoryContainer& operator=(const X_SharedDBSoundCategoryContainer&)=delete;
    ~X_SharedDBSoundCategoryContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
