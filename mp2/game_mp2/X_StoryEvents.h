#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_StoryEvents {
public:
    X_StoryEvents()=delete;
    X_StoryEvents(const X_StoryEvents&)=delete;
    X_StoryEvents& operator=(const X_StoryEvents&)=delete;
    ~X_StoryEvents()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
