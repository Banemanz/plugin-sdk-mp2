#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_BaseObject;
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_StaticPointLight {
public:
    X_StaticPointLight()=delete;
    X_StaticPointLight(const X_StaticPointLight&)=delete;
    X_StaticPointLight& operator=(const X_StaticPointLight&)=delete;
    ~X_StaticPointLight()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getBoundRadiusDirect() const;
    int getClassIDDirect() const;
    P_BaseObject * getObjectToRenderDirect(bool a0, P_Camera * a1);
    bool isConstructed() const;
    bool isVisualizationOn() const;
};
}
