#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelPointLight {
public:
    X_LevelPointLight()=delete;
    X_LevelPointLight(const X_LevelPointLight&)=delete;
    X_LevelPointLight& operator=(const X_LevelPointLight&)=delete;
    ~X_LevelPointLight()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    P_PointLight * getLight() const;
    int getRoomIndex() const;
    bool isConstructed() const;
};
}
