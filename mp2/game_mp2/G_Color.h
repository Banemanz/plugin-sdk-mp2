#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class G_Color {
public:
    G_Color()=delete;
    G_Color(const G_Color&)=delete;
    G_Color& operator=(const G_Color&)=delete;
    ~G_Color()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void set(unsigned char a0, unsigned char a1, unsigned char a2);
    void set(unsigned char a0, unsigned char a1, unsigned char a2, unsigned char a3);
    void setAlpha(unsigned char a0);
};
}
