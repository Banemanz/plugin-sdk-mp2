#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_InputControlButton {
public:
    X_InputControlButton()=delete;
    X_InputControlButton(const X_InputControlButton&)=delete;
    X_InputControlButton& operator=(const X_InputControlButton&)=delete;
    ~X_InputControlButton()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool get() const;
    bool getReleased() const;
    bool getSingleClicked() const;
    int getValue() const;
    bool isConstructed() const;
};
}
