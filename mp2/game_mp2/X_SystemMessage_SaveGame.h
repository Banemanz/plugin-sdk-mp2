#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SystemMessage_SaveGame {
public:
    X_SystemMessage_SaveGame()=delete;
    X_SystemMessage_SaveGame(const X_SystemMessage_SaveGame&)=delete;
    X_SystemMessage_SaveGame& operator=(const X_SystemMessage_SaveGame&)=delete;
    ~X_SystemMessage_SaveGame()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getContentDescriptionDirect(char * a0, int a1) const;
    char const * getFormatStringDirect() const;
    char const * getMessageNameStringDirect() const;
    int getSlot() const;
    bool isConstructed() const;
};
}
