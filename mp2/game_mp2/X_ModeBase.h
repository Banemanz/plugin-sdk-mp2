#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_ModeBase {
public:
    X_ModeBase()=delete;
    X_ModeBase(const X_ModeBase&)=delete;
    X_ModeBase& operator=(const X_ModeBase&)=delete;
    ~X_ModeBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_TimeUpdate const & getTimeUpdate() const;
};
}
