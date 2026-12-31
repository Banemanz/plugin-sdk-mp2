#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class G_FColor;
class P_Scene {
public:
    P_Scene()=delete;
    P_Scene(const P_Scene&)=delete;
    P_Scene& operator=(const P_Scene&)=delete;
    ~P_Scene()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kVisibleObjectHead=0x34,kVisibleObjectTail=0x38,kVisibleLightHead=0x3c,kVisibleLightTail=0x40,kCamera=0x44,kFirstSceneLightSlot=2;
    G_FColor const & getAmbientColor() const;
    P_Camera * getCamera() const;
    float getFogDensity() const;
    float getFogEnd() const;
    float getFogStart() const;
    void render(P_Camera * a0);
    void setFogDensity(float a0);
    void setFogEnd(float a0);
    void setFogStart(float a0);
    G_FColor const & getLineColor() const;
    float getLineWidth2D() const;
    void setAmbientColor(G_FColor const & a0);
    void setAmbientColor(float a0, float a1, float a2);
    void setLineColor(G_FColor const & a0);
    void setLineColor(float a0, float a1, float a2);
    void setLineWidth2D(float a0);
};
}
