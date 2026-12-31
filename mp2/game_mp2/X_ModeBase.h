#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_AudioInterface;
class X_Input;
class X_VideoInterface;
class X_TimeUpdate;
class X_ModeBase {
public:
    X_ModeBase()=delete;
    X_ModeBase(const X_ModeBase&)=delete;
    X_ModeBase& operator=(const X_ModeBase&)=delete;
    ~X_ModeBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_TimeUpdate const & getTimeUpdate() const;
    X_AudioInterface * getAudioInterface() const;
    X_Input * getInputDevice() const;
    X_VideoInterface * getVideoInterface() const;
    bool isConstructed() const;
    bool isFadingInDirect() const;
    bool isFadingOutDirect() const;
    void resetTimer();
    X_TimeUpdate & accessTimeUpdate();
    void setInputFocusDirect();
};
}
