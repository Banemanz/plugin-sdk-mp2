#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_AudioMessage_PlayFloating3DSound {
public:
    X_AudioMessage_PlayFloating3DSound()=delete;
    X_AudioMessage_PlayFloating3DSound(const X_AudioMessage_PlayFloating3DSound&)=delete;
    X_AudioMessage_PlayFloating3DSound& operator=(const X_AudioMessage_PlayFloating3DSound&)=delete;
    ~X_AudioMessage_PlayFloating3DSound()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    char const * getObjectName() const;
    bool isConstructed() const;
    void setObjectName(char const * a0);
};
}
