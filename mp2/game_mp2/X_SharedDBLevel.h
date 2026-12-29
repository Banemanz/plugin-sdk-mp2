#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_SharedDBLevel {
public:
    X_SharedDBLevel()=delete;
    X_SharedDBLevel(const X_SharedDBLevel&)=delete;
    X_SharedDBLevel& operator=(const X_SharedDBLevel&)=delete;
    ~X_SharedDBLevel()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getAmbientColor() const;
    M_Vector3Template<float> const & getFogColor() const;
    float getFogEnd() const;
    float getFogStart() const;
    M_Vector3Template<float> const & getUpVector() const;
    bool isFoggingEnabled() const;
};
}
