#pragma once
#include "NativeTypes.h"
namespace mp2 {
class G_FColor;
class P_Material;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_BitmapInterface {
public:
    P_BitmapInterface()=delete;
    P_BitmapInterface(const P_BitmapInterface&)=delete;
    P_BitmapInterface& operator=(const P_BitmapInterface&)=delete;
    ~P_BitmapInterface()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float & accessZAngle();
    G_FColor const & getColor() const;
    P_Material * getMaterial() const;
    float getZAngle() const;
    void setColor(G_FColor const & a0);
    void setMaterial(P_Material * a0);
    void setSize(float a0, float a1);
    void setZAngle(float a0);
};
}
