#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBStoryEvent {
public:
    X_SharedDBStoryEvent()=delete;
    X_SharedDBStoryEvent(const X_SharedDBStoryEvent&)=delete;
    X_SharedDBStoryEvent& operator=(const X_SharedDBStoryEvent&)=delete;
    ~X_SharedDBStoryEvent()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
