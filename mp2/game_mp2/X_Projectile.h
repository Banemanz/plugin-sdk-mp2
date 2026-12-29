#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_Projectile {
public:
    X_Projectile()=delete;
    X_Projectile(const X_Projectile&)=delete;
    X_Projectile& operator=(const X_Projectile&)=delete;
    ~X_Projectile()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static bool getExplosionVisualization();
    static void setExplosionVisualization(bool a0);
};
}
