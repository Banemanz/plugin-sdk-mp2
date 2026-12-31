#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class G_Image;
class P_MapScalingCallback;
class P_Map {
public:
    P_Map()=delete;
    P_Map(const P_Map&)=delete;
    P_Map& operator=(const P_Map&)=delete;
    ~P_Map()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static float getDefaultLODBias();
    static P_Map * getFirstMap();
    static P_Map * getNextMap();
    P_TextureFormat const * getTextureFormat() const;
    int getUsageCount();
    bool isConstructed() const;
    static void setDefaultLODBias(float a0);
    static void getClosestTextureSize(unsigned int a0, unsigned int a1, unsigned int & a2, unsigned int & a3);
    G_Image * getConversionMap(unsigned int a0, unsigned int a1);
    static bool getNonPow2RenderTargetSupport();
    static P_MapScalingCallback * getScalingCallback();
    bool isScalingCallbackCalled();
    static void setAutomaticPreload(bool a0);
    static void setNonPow2RenderTargetSupport(bool a0);
    static void setScalingCallback(P_MapScalingCallback * a0);
    void setScalingCallbackCalled();
};
}
