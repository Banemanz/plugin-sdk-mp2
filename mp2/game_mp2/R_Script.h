#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class R_Script {
public:
    R_Script()=delete;
    R_Script(const R_Script&)=delete;
    R_Script& operator=(const R_Script&)=delete;
    ~R_Script()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    unsigned int count(char const * a0) const;
    unsigned int count() const;
};
}
