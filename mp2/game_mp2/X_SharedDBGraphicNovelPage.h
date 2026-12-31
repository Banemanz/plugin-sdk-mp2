#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBGraphicNovelPage {
public:
    X_SharedDBGraphicNovelPage()=delete;
    X_SharedDBGraphicNovelPage(const X_SharedDBGraphicNovelPage&)=delete;
    X_SharedDBGraphicNovelPage& operator=(const X_SharedDBGraphicNovelPage&)=delete;
    ~X_SharedDBGraphicNovelPage()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFadeLength() const;
    int getOnExitMessageCount() const;
    int getOnInitMessageCount() const;
    bool isConstructed() const;
};
}
