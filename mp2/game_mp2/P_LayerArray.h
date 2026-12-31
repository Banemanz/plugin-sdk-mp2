#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_LayerArray {
public:
    P_LayerArray()=delete;
    P_LayerArray(const P_LayerArray&)=delete;
    P_LayerArray& operator=(const P_LayerArray&)=delete;
    ~P_LayerArray()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isAssociative(int a0);
};
}
