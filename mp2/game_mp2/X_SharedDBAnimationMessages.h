#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBAnimationMessages {
public:
    X_SharedDBAnimationMessages()=delete;
    X_SharedDBAnimationMessages(const X_SharedDBAnimationMessages&)=delete;
    X_SharedDBAnimationMessages& operator=(const X_SharedDBAnimationMessages&)=delete;
    ~X_SharedDBAnimationMessages()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getActivationFrame(int a0) const;
    int getCount() const;
    bool isConstructed() const;
};
}
