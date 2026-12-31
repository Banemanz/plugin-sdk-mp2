#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBAnimationMessages;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBAnimationProperties {
public:
    X_SharedDBAnimationProperties()=delete;
    X_SharedDBAnimationProperties(const X_SharedDBAnimationProperties&)=delete;
    X_SharedDBAnimationProperties& operator=(const X_SharedDBAnimationProperties&)=delete;
    ~X_SharedDBAnimationProperties()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getAnimationIndex() const;
    X_SharedDBAnimationMessages const * getAnimationMessages() const;
    bool isConstructed() const;
    bool isLastInstance() const;
};
}
