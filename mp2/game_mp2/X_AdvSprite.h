#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Map;
class P_ObjectContainer;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_AdvSprite {
public:
    X_AdvSprite()=delete;
    X_AdvSprite(const X_AdvSprite&)=delete;
    X_AdvSprite& operator=(const X_AdvSprite&)=delete;
    ~X_AdvSprite()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAlpha() const;
    P_ObjectContainer * getContainer() const;
    P_Map * getMap() const;
    int getMapHeight() const;
    int getMapWidth() const;
    bool isConstructed() const;
    void setAlpha(float a0);
    void setContainer(P_ObjectContainer * a0);
};
}
