#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_TriangleMeshBase {
public:
    P_TriangleMeshBase()=delete;
    P_TriangleMeshBase(const P_TriangleMeshBase&)=delete;
    P_TriangleMeshBase& operator=(const P_TriangleMeshBase&)=delete;
    ~P_TriangleMeshBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kVertexBuffer=0x1c,kTriangleBuffer=0x20,kRenderRva=0x30a00,kReferenceVtableRva=0x4480c,kD3DVtableRva=0x59508;
    void invalidateNormals();
    bool isLocked();
    void setNormalsValid();
    bool areNormalsValid() const;
};
}
