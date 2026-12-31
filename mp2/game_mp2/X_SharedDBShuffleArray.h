#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBShuffleArray {
public:
    X_SharedDBShuffleArray()=delete;
    X_SharedDBShuffleArray(const X_SharedDBShuffleArray&)=delete;
    X_SharedDBShuffleArray& operator=(const X_SharedDBShuffleArray&)=delete;
    ~X_SharedDBShuffleArray()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
