#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBVoiceEvent {
public:
    X_SharedDBVoiceEvent()=delete;
    X_SharedDBVoiceEvent(const X_SharedDBVoiceEvent&)=delete;
    X_SharedDBVoiceEvent& operator=(const X_SharedDBVoiceEvent&)=delete;
    ~X_SharedDBVoiceEvent()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getAloneMessageCount() const;
    int getGroupMessageCount() const;
    bool isConstructed() const;
};
}
