#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBMusicContainer {
public:
    X_SharedDBMusicContainer()=delete;
    X_SharedDBMusicContainer(const X_SharedDBMusicContainer&)=delete;
    X_SharedDBMusicContainer& operator=(const X_SharedDBMusicContainer&)=delete;
    ~X_SharedDBMusicContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
