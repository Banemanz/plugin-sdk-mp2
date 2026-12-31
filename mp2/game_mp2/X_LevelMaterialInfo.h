#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_LevelMaterialInfo {
public:
    X_LevelMaterialInfo()=delete;
    X_LevelMaterialInfo(const X_LevelMaterialInfo&)=delete;
    X_LevelMaterialInfo& operator=(const X_LevelMaterialInfo&)=delete;
    ~X_LevelMaterialInfo()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool usesGlossTexture() const;
    bool usesReflectionTexture() const;
};
}
