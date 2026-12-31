#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class R_Timer {
public:
    R_Timer()=delete;
    R_Timer(const R_Timer&)=delete;
    R_Timer& operator=(const R_Timer&)=delete;
    ~R_Timer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAge() const;
    float getDelta() const;
    float getRunningDelta() const;
    bool isPaused() const;
    void setAge(float a0);
};
}
