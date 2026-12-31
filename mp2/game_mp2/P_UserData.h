#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_UserData {
public:
    P_UserData()=delete;
    P_UserData(const P_UserData&)=delete;
    P_UserData& operator=(const P_UserData&)=delete;
    ~P_UserData()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void setName(char const * a0);
};
}
