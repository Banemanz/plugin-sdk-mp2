#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class R_Profile {
public:
    R_Profile()=delete;
    R_Profile(const R_Profile&)=delete;
    R_Profile& operator=(const R_Profile&)=delete;
    ~R_Profile()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static int getFrameCount();
    static double getLastFrameTime();
    static double getTotalTime();
    static bool isProfilingEnabled();
};
}
