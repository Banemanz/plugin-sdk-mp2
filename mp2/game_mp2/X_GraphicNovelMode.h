#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_GraphicNovelMode {
public:
    X_GraphicNovelMode()=delete;
    X_GraphicNovelMode(const X_GraphicNovelMode&)=delete;
    X_GraphicNovelMode& operator=(const X_GraphicNovelMode&)=delete;
    ~X_GraphicNovelMode()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
