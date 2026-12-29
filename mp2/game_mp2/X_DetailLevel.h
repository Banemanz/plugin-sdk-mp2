#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_DetailLevel {
public:
    X_DetailLevel()=delete;
    X_DetailLevel(const X_DetailLevel&)=delete;
    X_DetailLevel& operator=(const X_DetailLevel&)=delete;
    ~X_DetailLevel()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static bool getPixelShaderSkinning();
    static void setPixelShaderSkinning(bool a0);
};
}
