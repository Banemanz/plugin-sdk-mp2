#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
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
};
}
