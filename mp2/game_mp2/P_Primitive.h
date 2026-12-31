#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Primitive {
public:
    P_Primitive()=delete;
    P_Primitive(const P_Primitive&)=delete;
    P_Primitive& operator=(const P_Primitive&)=delete;
    ~P_Primitive()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    P_CPUDriver * getCPUDriver() const;
    static P_Primitive * getFirstPrimitive();
    static P_Primitive * getNextPrimitive();
    int getReferenceCount() const;
    bool areBoundingVolumesValid() const;
    void setBoundingVolumesValid(bool a0);
    void setVertexBoneCountList(int const * a0);
};
}
