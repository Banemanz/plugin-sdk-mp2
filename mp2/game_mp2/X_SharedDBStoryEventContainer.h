#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBStoryEventContainer {
public:
    X_SharedDBStoryEventContainer()=delete;
    X_SharedDBStoryEventContainer(const X_SharedDBStoryEventContainer&)=delete;
    X_SharedDBStoryEventContainer& operator=(const X_SharedDBStoryEventContainer&)=delete;
    ~X_SharedDBStoryEventContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
