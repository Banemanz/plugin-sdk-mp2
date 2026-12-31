#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_CPUDriver;
class P_Driver;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_Device {
public:
    P_Device()=delete;
    P_Device(const P_Device&)=delete;
    P_Device& operator=(const P_Device&)=delete;
    ~P_Device()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    P_CPUDriver * getFirstCPUDriver() const;
    P_Driver * getFirstDriver() const;
    P_CPUDriver * getNextCPUDriver(P_CPUDriver * a0) const;
    P_Driver * getNextDriver(P_Driver * a0) const;
};
}
