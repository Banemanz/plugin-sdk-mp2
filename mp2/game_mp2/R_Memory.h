#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class R_Memory {
public:
    R_Memory()=delete;
    R_Memory(const R_Memory&)=delete;
    R_Memory& operator=(const R_Memory&)=delete;
    ~R_Memory()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static int getDeleteCount();
    static int getNewCount();
    static void * set(void * a0, char a1, unsigned int a2);
};
}
