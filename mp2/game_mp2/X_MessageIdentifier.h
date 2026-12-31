#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_MessageIdentifier {
public:
    X_MessageIdentifier()=delete;
    X_MessageIdentifier(const X_MessageIdentifier&)=delete;
    X_MessageIdentifier& operator=(const X_MessageIdentifier&)=delete;
    ~X_MessageIdentifier()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getMessageNameString() const;
};
}
