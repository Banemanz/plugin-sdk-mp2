#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBSoundContainer {
public:
    X_SharedDBSoundContainer()=delete;
    X_SharedDBSoundContainer(const X_SharedDBSoundContainer&)=delete;
    X_SharedDBSoundContainer& operator=(const X_SharedDBSoundContainer&)=delete;
    ~X_SharedDBSoundContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
