#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class R_System {
public:
    R_System()=delete;
    R_System(const R_System&)=delete;
    R_System& operator=(const R_System&)=delete;
    ~R_System()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    double getAppAge();
    unsigned int getAvailablePhysicalMemory();
    unsigned int getL1CacheSize();
    unsigned int getL1CodeCacheSize();
    unsigned int getL1DataCacheSize();
    unsigned int getL1TraceCacheSize();
    unsigned int getL2CacheSize();
    unsigned int getL3CacheSize();
    __int64 getPerformanceCounter() const;
    __int64 getPerformanceFrequency() const;
    unsigned int getProcessorCaps();
    char const * getProcessorModel();
    double getProcessorSpeed();
    unsigned int getTLBCodeCacheSize();
    unsigned int getTLBDataCacheSize();
    unsigned int getTotalPhysicalMemory();
    void setAssertionCreatesException(bool a0);
    void setVerboseDoesTRACE(bool a0);
};
}
