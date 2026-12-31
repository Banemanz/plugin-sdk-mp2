#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Font;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_DebugText {
public:
    X_DebugText()=delete;
    X_DebugText(const X_DebugText&)=delete;
    X_DebugText& operator=(const X_DebugText&)=delete;
    ~X_DebugText()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static void setFont(P_Font * a0);
};
}
