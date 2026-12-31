#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class R_FileStream {
public:
    R_FileStream()=delete;
    R_FileStream(const R_FileStream&)=delete;
    R_FileStream& operator=(const R_FileStream&)=delete;
    ~R_FileStream()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getNameDirect() const;
    unsigned int getPositionDirect() const;
};
}
