#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBSoundEnvironmentContainer {
public:
    X_SharedDBSoundEnvironmentContainer()=delete;
    X_SharedDBSoundEnvironmentContainer(const X_SharedDBSoundEnvironmentContainer&)=delete;
    X_SharedDBSoundEnvironmentContainer& operator=(const X_SharedDBSoundEnvironmentContainer&)=delete;
    ~X_SharedDBSoundEnvironmentContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
