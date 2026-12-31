#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_AudioInterface;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_ReceiverMusic {
public:
    X_ReceiverMusic()=delete;
    X_ReceiverMusic(const X_ReceiverMusic&)=delete;
    X_ReceiverMusic& operator=(const X_ReceiverMusic&)=delete;
    ~X_ReceiverMusic()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_AudioInterface * getMusicInterface() const;
    bool isConstructed() const;
};
}
