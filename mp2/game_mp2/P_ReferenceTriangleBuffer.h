#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_ReferenceTriangleBuffer {
public:
    P_ReferenceTriangleBuffer()=delete;
    P_ReferenceTriangleBuffer(const P_ReferenceTriangleBuffer&)=delete;
    P_ReferenceTriangleBuffer& operator=(const P_ReferenceTriangleBuffer&)=delete;
    ~P_ReferenceTriangleBuffer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getVertexIndexDirect(int a0, int a1) const;
    bool isDeviceDependentValidatedDirect() const;
    void setVertexIndexDirect(int a0, int a1, int a2);
    void setVertexIndicesDirect(int a0, int a1, int a2, int a3);
};
}
