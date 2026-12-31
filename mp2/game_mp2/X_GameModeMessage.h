#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_GameModeMessage {
public:
    X_GameModeMessage()=delete;
    X_GameModeMessage(const X_GameModeMessage&)=delete;
    X_GameModeMessage& operator=(const X_GameModeMessage&)=delete;
    ~X_GameModeMessage()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
