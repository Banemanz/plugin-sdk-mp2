#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class S_SoundOmni {
public:
    S_SoundOmni()=delete;
    S_SoundOmni(const S_SoundOmni&)=delete;
    S_SoundOmni& operator=(const S_SoundOmni&)=delete;
    ~S_SoundOmni()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFalloff();
    float getHotspot();
    bool isConstructed() const;
    float setFalloff(float a0);
    float setHotspot(float a0);
};
}
