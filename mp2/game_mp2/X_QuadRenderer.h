#pragma once
#include "NativeTypes.h"
namespace mp2 {
class G_FColor;
class P_Map;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_QuadRenderer {
public:
    X_QuadRenderer()=delete;
    X_QuadRenderer(const X_QuadRenderer&)=delete;
    X_QuadRenderer& operator=(const X_QuadRenderer&)=delete;
    ~X_QuadRenderer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void setColor(G_FColor const & a0);
    void setPosition(float a0, float a1);
    void setSize(float a0, float a1);
    void setTexture(int a0, P_Map * a1);
};
}
