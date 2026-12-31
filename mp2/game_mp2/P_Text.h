#pragma once
#include "NativeTypes.h"
namespace mp2 {
class G_FColor;
class P_Font;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class P_Camera;
class P_Text {
public:
    P_Text()=delete;
    P_Text(const P_Text&)=delete;
    P_Text& operator=(const P_Text&)=delete;
    ~P_Text()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    G_FColor const & getColor() const;
    P_Font * getFont() const;
    float getZAngle() const;
    void setPosition(float a0, float a1);
    void setScale(float a0);
    void setScale(float a0, float a1);
    void setZAngle(float a0);
    char const * getObjectTypeDirect() const;
    char const * getString() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
    void setColor(G_FColor const & a0);
    void setFont(P_Font * a0);
};
}
