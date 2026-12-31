#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_TimeInterval {
public:
    X_TimeInterval()=delete;
    X_TimeInterval(const X_TimeInterval&)=delete;
    X_TimeInterval& operator=(const X_TimeInterval&)=delete;
    ~X_TimeInterval()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getLength() const;
    float getLoopToTime() const;
    bool getLooping() const;
    float getStateStartTime() const;
    float getTime() const;
    bool isConstructed() const;
    void setLength(float a0);
    void setLoopToTime(float a0);
    void setLooping(bool a0);
    void setStateStartTime(float a0);
    void setTime(float a0);
};
}
