#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_HavokGeometry {
public:
    X_HavokGeometry()=delete;
    X_HavokGeometry(const X_HavokGeometry&)=delete;
    X_HavokGeometry& operator=(const X_HavokGeometry&)=delete;
    ~X_HavokGeometry()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    unsigned int getCollisionMask() const;
    int getTriangleCount() const;
    M_Vector3Template<float> const & getVertex(int a0) const;
    int getVertexCount() const;
    int getVertexIndex(int a0, int a1) const;
    bool isConstructed() const;
    bool isConvex() const;
    short & accessReferenceCount();
    unsigned char const * getSurfaceMaterialIndices() const;
    void const * getUserData() const;
    M_Vector3Template<float> const * getVertices() const;
    void setCollisionMask(unsigned int a0);
    void setIsConvex(bool a0);
    void setSurfaceMaterialIndices(unsigned char * a0);
    void setTriangleIndices(int a0, int a1, int a2, int a3);
    void setUserData(void const * a0);
    void setVertex(int a0, M_Vector3Template<float> const & a1);
    void setVertices(M_Vector3Template<float> * a0, int a1);
};
}
