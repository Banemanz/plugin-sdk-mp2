#pragma once
#include "NativeTypes.h"
namespace mp2 {
class R_SharedString;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class R_SharedStringPool {
public:
    R_SharedStringPool()=delete;
    R_SharedStringPool(const R_SharedStringPool&)=delete;
    R_SharedStringPool& operator=(const R_SharedStringPool&)=delete;
    ~R_SharedStringPool()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getString(R_SharedString const & a0) const;
    char const * getStringByID(short a0) const;
};
}
