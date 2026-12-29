#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Statistics {
public:
    P_Statistics()=delete;
    P_Statistics(const P_Statistics&)=delete;
    P_Statistics& operator=(const P_Statistics&)=delete;
    ~P_Statistics()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static int getRenderedTextureAmount();
    static int getRenderedTextureCount();
};
}
