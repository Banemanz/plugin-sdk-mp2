#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_AudioMessage_SetVolumeOverride {
public:
    X_AudioMessage_SetVolumeOverride()=delete;
    X_AudioMessage_SetVolumeOverride(const X_AudioMessage_SetVolumeOverride&)=delete;
    X_AudioMessage_SetVolumeOverride& operator=(const X_AudioMessage_SetVolumeOverride&)=delete;
    ~X_AudioMessage_SetVolumeOverride()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    float getVolumeDirect() const;
    bool isConstructed() const;
};
}
