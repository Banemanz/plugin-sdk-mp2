#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_TimeUpdate {
public:
    X_TimeUpdate()=delete;
    X_TimeUpdate(const X_TimeUpdate&)=delete;
    X_TimeUpdate& operator=(const X_TimeUpdate&)=delete;
    ~X_TimeUpdate()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAbsoluteTime() const;
    float getRelativeTime() const;
    float getAbsoluteTimeUnscaled() const;
    int getFrame() const;
    float getRelativeTimeUnscaled() const;
    float getTimeScaler() const;
    bool isConstructed() const;
    void setFrame(int a0);
    void setTimeScaler(float a0);
};
}
