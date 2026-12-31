#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBAnimationProperties;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBAnimationContainer {
public:
    X_SharedDBAnimationContainer()=delete;
    X_SharedDBAnimationContainer(const X_SharedDBAnimationContainer&)=delete;
    X_SharedDBAnimationContainer& operator=(const X_SharedDBAnimationContainer&)=delete;
    ~X_SharedDBAnimationContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBAnimationProperties const * getAnimationProperties(int a0) const;
    int getAnimationPropertiesCount() const;
    bool getAnimationPropertiesIndex(int & a0, int a1) const;
    int getRevertedAnimationIndex(int a0) const;
    bool isConstructed() const;
};
}
