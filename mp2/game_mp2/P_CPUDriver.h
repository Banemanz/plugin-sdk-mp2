#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_CPUDriver {
public:
    P_CPUDriver()=delete;
    P_CPUDriver(const P_CPUDriver&)=delete;
    P_CPUDriver& operator=(const P_CPUDriver&)=delete;
    ~P_CPUDriver()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static P_CPUDriver * getD3DCPUDriver();
};
}
