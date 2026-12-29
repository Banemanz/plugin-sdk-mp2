#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelRuntimeExit {
public:
    X_LevelRuntimeExit()=delete;
    X_LevelRuntimeExit(const X_LevelRuntimeExit&)=delete;
    X_LevelRuntimeExit& operator=(const X_LevelRuntimeExit&)=delete;
    ~X_LevelRuntimeExit()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getCenter() const;
    X_LevelRuntimeRoom * getDestinationRoom() const;
    float getRadius() const;
    bool isEnabled() const;
};
}
