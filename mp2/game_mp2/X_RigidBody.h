#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_RigidBody {
public:
    X_RigidBody()=delete;
    X_RigidBody(const X_RigidBody&)=delete;
    X_RigidBody& operator=(const X_RigidBody&)=delete;
    ~X_RigidBody()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_HavokGeometry * getGeometry(int a0) const;
    int getGeometryCount() const;
    bool isConstructed() const;
    int getConcaveGeometryCount() const;
    bool isInside(M_Vector3Template<float> const & a0) const;
    float getDistance(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1, X_RigidBody const * a2) const;
    float getDistance(X_RigidBody const * a0) const;
    void getGeometryLocalTransform(M_Matrix4x3Template<float> & a0, int a1) const;
};
}
