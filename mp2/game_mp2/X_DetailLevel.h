#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_DetailLevel {
public:
    X_DetailLevel()=delete;
    X_DetailLevel(const X_DetailLevel&)=delete;
    X_DetailLevel& operator=(const X_DetailLevel&)=delete;
    ~X_DetailLevel()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static bool getPixelShaderSkinning();
    static void setPixelShaderSkinning(bool a0);
    static int getCharacterShadows();
    static int getCharacterTextureVariations();
    static float getDebrisProjectileLimitMultiplier();
    static float getDecalLimitMultiplier();
    static bool getFlares();
    static int getMaterialVariations();
    static bool getMirrors();
    static float getParticleSystemScaleDownFactor();
    static bool getPixelPerfectEffects();
    static bool getPostProcessEffects();
    static int getSoundVariations();
    static void setCharacterShadows(int a0);
    static void setCharacterTextureVariations(int a0);
    static void setDebrisProjectileLimitMultiplier(float a0);
    static void setDecalLimitMultiplier(float a0);
    static void setFlares(bool a0);
    static void setMaterialVariations(int a0);
    static void setMirrors(bool a0);
    static void setParticleSystemScaleDownFactor(float a0);
    static void setPixelPerfectEffects(bool a0);
    static void setPostProcessEffects(bool a0);
    static void setSoundVariations(int a0);
    static void setSupportsDXTC(bool a0);
    static void setUseHighDetailParticles(bool a0);
    static void setUseLowDetailRagdoll(bool a0);
};
}
