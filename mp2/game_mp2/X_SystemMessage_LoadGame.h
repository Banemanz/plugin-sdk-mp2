#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SystemMessage_LoadGame {
public:
    X_SystemMessage_LoadGame()=delete;
    X_SystemMessage_LoadGame(const X_SystemMessage_LoadGame&)=delete;
    X_SystemMessage_LoadGame& operator=(const X_SystemMessage_LoadGame&)=delete;
    ~X_SystemMessage_LoadGame()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    int getSlot() const;
    bool isConstructed() const;
};
}
