#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_D3D;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_D3DIndexBufferManager {
public:
    P_D3DIndexBufferManager()=delete;
    P_D3DIndexBufferManager(const P_D3DIndexBufferManager&)=delete;
    P_D3DIndexBufferManager& operator=(const P_D3DIndexBufferManager&)=delete;
    ~P_D3DIndexBufferManager()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    P_D3D * getDriver() const;
    int getFreeCount() const;
    int getUsedCount() const;
};
}
