#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SoundInterface;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_ReceiverSound {
public:
    X_ReceiverSound()=delete;
    X_ReceiverSound(const X_ReceiverSound&)=delete;
    X_ReceiverSound& operator=(const X_ReceiverSound&)=delete;
    ~X_ReceiverSound()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SoundInterface * getSoundInterface() const;
    bool isConstructed() const;
};
}
