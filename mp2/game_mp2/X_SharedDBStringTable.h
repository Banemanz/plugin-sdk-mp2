#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBStringTable {
public:
    X_SharedDBStringTable()=delete;
    X_SharedDBStringTable(const X_SharedDBStringTable&)=delete;
    X_SharedDBStringTable& operator=(const X_SharedDBStringTable&)=delete;
    ~X_SharedDBStringTable()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getString(char const * a0) const;
    char const * getSubtitle(char const * a0) const;
    bool isConstructed() const;
};
}
