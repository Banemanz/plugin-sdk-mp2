#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_BaseObject;
class P_Camera;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_LODObject {
public:
    P_LODObject()=delete;
    P_LODObject(const P_LODObject&)=delete;
    P_LODObject& operator=(const P_LODObject&)=delete;
    ~P_LODObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool getForce() const;
    int getForcedLOD() const;
    P_BaseObject * getLODObject(int a0) const;
    int getLevelCount() const;
    char const * getObjectTypeDirect() const;
    float getRange(int a0) const;
    static float getRangeMultiplier();
    int getUsedLOD() const;
    P_BaseObject * getUsedLODObject() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
    void setLODObject(int a0, P_BaseObject * a1, float a2);
    void setRange(int a0, float a1);
    static void setRangeMultiplier(float a0);
};
}
