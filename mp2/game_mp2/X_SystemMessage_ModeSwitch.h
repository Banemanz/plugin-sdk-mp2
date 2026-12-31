#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SystemMessage_ModeSwitch {
public:
    X_SystemMessage_ModeSwitch()=delete;
    X_SystemMessage_ModeSwitch(const X_SystemMessage_ModeSwitch&)=delete;
    X_SystemMessage_ModeSwitch& operator=(const X_SystemMessage_ModeSwitch&)=delete;
    ~X_SystemMessage_ModeSwitch()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    bool isConstructed() const;
};
}
