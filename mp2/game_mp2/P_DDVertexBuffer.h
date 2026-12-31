#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_DDVertexBuffer {
public:
    P_DDVertexBuffer()=delete;
    P_DDVertexBuffer(const P_DDVertexBuffer&)=delete;
    P_DDVertexBuffer& operator=(const P_DDVertexBuffer&)=delete;
    ~P_DDVertexBuffer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    unsigned char * getVSVectorAddressDirect() const;
};
}
