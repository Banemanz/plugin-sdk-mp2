#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_LevelDynamicMeshAnimation {
public:
    X_LevelDynamicMeshAnimation()=delete;
    X_LevelDynamicMeshAnimation(const X_LevelDynamicMeshAnimation&)=delete;
    X_LevelDynamicMeshAnimation& operator=(const X_LevelDynamicMeshAnimation&)=delete;
    ~X_LevelDynamicMeshAnimation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getLength() const;
    M_Matrix4x3Template<float> const & getMatrixAt(float a0) const;
    int getMessagesToBeSentWhenEnteringFirstFrameID() const;
    int getMessagesToBeSentWhenEnteringLastFrameID() const;
    int getMessagesToBeSentWhenLeavingFirstFrameID() const;
    char const * getName() const;
    bool isConstructed() const;
};
}
