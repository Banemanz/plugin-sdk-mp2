#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class R_Exception {
public:
    R_Exception()=delete;
    R_Exception(const R_Exception&)=delete;
    R_Exception& operator=(const R_Exception&)=delete;
    ~R_Exception()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getErrorMessageDirect() const;
};
}
