#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_CameraMessage_AnimatePlayerParented {
public:
    X_CameraMessage_AnimatePlayerParented()=delete;
    X_CameraMessage_AnimatePlayerParented(const X_CameraMessage_AnimatePlayerParented&)=delete;
    X_CameraMessage_AnimatePlayerParented& operator=(const X_CameraMessage_AnimatePlayerParented&)=delete;
    ~X_CameraMessage_AnimatePlayerParented()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    bool isConstructed() const;
};
}
