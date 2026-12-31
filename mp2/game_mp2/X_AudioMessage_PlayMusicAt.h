#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBMusic;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_AudioMessage_PlayMusicAt {
public:
    X_AudioMessage_PlayMusicAt()=delete;
    X_AudioMessage_PlayMusicAt(const X_AudioMessage_PlayMusicAt&)=delete;
    X_AudioMessage_PlayMusicAt& operator=(const X_AudioMessage_PlayMusicAt&)=delete;
    ~X_AudioMessage_PlayMusicAt()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    float getFadeTime() const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    char const * getMusicName() const;
    float getPlayStart() const;
    X_SharedDBMusic const * getSharedDBMusic() const;
    bool isConstructed() const;
    void setMusicName(char const * a0);
    void setSharedDBMusic(X_SharedDBMusic const * a0);
};
}
