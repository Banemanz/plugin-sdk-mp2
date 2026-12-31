#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBIdentifier {
public:
    X_SharedDBIdentifier()=delete;
    X_SharedDBIdentifier(const X_SharedDBIdentifier&)=delete;
    X_SharedDBIdentifier& operator=(const X_SharedDBIdentifier&)=delete;
    ~X_SharedDBIdentifier()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void setNameString(char const * a0);
};
}
