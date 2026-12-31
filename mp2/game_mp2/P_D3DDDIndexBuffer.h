#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_D3DDDIndexBuffer {
public:
    P_D3DDDIndexBuffer()=delete;
    P_D3DDDIndexBuffer(const P_D3DDDIndexBuffer&)=delete;
    P_D3DDDIndexBuffer& operator=(const P_D3DDDIndexBuffer&)=delete;
    ~P_D3DDDIndexBuffer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getIndexDirect(int a0) const;
    unsigned short * getIndexAddressDirect() const;
    void setIndexDirect(int a0, int a1);
};
}
