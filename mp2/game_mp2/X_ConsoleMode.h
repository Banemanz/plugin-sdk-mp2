#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_ScrollingTextWindow;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_ConsoleMode {
public:
    X_ConsoleMode()=delete;
    X_ConsoleMode(const X_ConsoleMode&)=delete;
    X_ConsoleMode& operator=(const X_ConsoleMode&)=delete;
    ~X_ConsoleMode()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFadeInTimeDirect() const;
    float getFadeOutTimeDirect() const;
    X_ScrollingTextWindow * getTextWindow() const;
    bool isConstructed() const;
};
}
