#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class S_SoundSpot {
public:
    S_SoundSpot()=delete;
    S_SoundSpot(const S_SoundSpot&)=delete;
    S_SoundSpot& operator=(const S_SoundSpot&)=delete;
    ~S_SoundSpot()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAmbient();
    float getSpotCone();
    bool isConstructed() const;
    float setAmbient(float a0);
    float setSpotCone(float a0);
    char const * getObjectTypeDirect() const;
};
}
