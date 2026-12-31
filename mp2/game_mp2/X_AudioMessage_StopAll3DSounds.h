#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_AudioMessage_StopAll3DSounds {
public:
    X_AudioMessage_StopAll3DSounds()=delete;
    X_AudioMessage_StopAll3DSounds(const X_AudioMessage_StopAll3DSounds&)=delete;
    X_AudioMessage_StopAll3DSounds& operator=(const X_AudioMessage_StopAll3DSounds&)=delete;
    ~X_AudioMessage_StopAll3DSounds()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    char const * getObjectNameDirect() const;
    bool isConstructed() const;
    void setObjectNameDirect(char const * a0);
};
}
