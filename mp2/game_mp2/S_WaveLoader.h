#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class S_WaveLoader {
public:
    S_WaveLoader()=delete;
    S_WaveLoader(const S_WaveLoader&)=delete;
    S_WaveLoader& operator=(const S_WaveLoader&)=delete;
    ~S_WaveLoader()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getCurrentVolumeDirect() const;
    int getDataDirect(void * a0, unsigned int a1);
    unsigned int getDataOffsetDirect();
    char const * getFormatStringDirect();
    unsigned int getWaveLengthDirect();
    void setDataOffsetDirect(unsigned int a0);
    void setVolumeTrackingIntervalDirect(float a0);
};
}
