#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBMusic;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_AudioMessage_PlayMusic {
public:
    X_AudioMessage_PlayMusic()=delete;
    X_AudioMessage_PlayMusic(const X_AudioMessage_PlayMusic&)=delete;
    X_AudioMessage_PlayMusic& operator=(const X_AudioMessage_PlayMusic&)=delete;
    ~X_AudioMessage_PlayMusic()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    char const * getMusicName() const;
    X_SharedDBMusic const * getSharedDBMusic() const;
    bool isConstructed() const;
    void setMusicName(char const * a0);
    void setSharedDBMusic(X_SharedDBMusic const * a0);
};
}
