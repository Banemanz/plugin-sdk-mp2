#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class S_Loader {
public:
    S_Loader()=delete;
    S_Loader(const S_Loader&)=delete;
    S_Loader& operator=(const S_Loader&)=delete;
    ~S_Loader()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    unsigned int getAvgBytesPerSecond();
    unsigned int getBitsPerSample();
    unsigned int getChannels();
    int getLoopsLeft() const;
    unsigned int getSamplesPerSecond();
    void setLoopCount(unsigned int a0);
    void setLoopEnd(unsigned int a0);
    void setLoopStart(unsigned int a0);
};
}
