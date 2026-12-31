#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBSound;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_AudioMessage_PlaySound {
public:
    X_AudioMessage_PlaySound()=delete;
    X_AudioMessage_PlaySound(const X_AudioMessage_PlaySound&)=delete;
    X_AudioMessage_PlaySound& operator=(const X_AudioMessage_PlaySound&)=delete;
    ~X_AudioMessage_PlaySound()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getCategoryNameDirect() const;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getEffectNameDirect() const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    X_SharedDBSound const * getSharedDBSoundDirect() const;
    bool isConstructed() const;
    void setCategoryNameDirect(char const * a0);
    void setEffectNameDirect(char const * a0);
    void setSharedDBSoundDirect(X_SharedDBSound const * a0);
};
}
