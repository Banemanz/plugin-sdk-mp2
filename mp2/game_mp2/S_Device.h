#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class S_Device {
public:
    S_Device()=delete;
    S_Device(const S_Device&)=delete;
    S_Device& operator=(const S_Device&)=delete;
    ~S_Device()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getDescription() const;
    char const * getDriverName() const;
};
}
