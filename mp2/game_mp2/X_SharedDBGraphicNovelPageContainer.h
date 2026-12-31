#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBGraphicNovelPageContainer {
public:
    X_SharedDBGraphicNovelPageContainer()=delete;
    X_SharedDBGraphicNovelPageContainer(const X_SharedDBGraphicNovelPageContainer&)=delete;
    X_SharedDBGraphicNovelPageContainer& operator=(const X_SharedDBGraphicNovelPageContainer&)=delete;
    ~X_SharedDBGraphicNovelPageContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
