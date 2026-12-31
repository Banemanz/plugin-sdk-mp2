#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class T_GraphCurve {
public:
    T_GraphCurve()=delete;
    T_GraphCurve(const T_GraphCurve&)=delete;
    T_GraphCurve& operator=(const T_GraphCurve&)=delete;
    ~T_GraphCurve()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getCurveValue(int a0, float a1) const;
    int getLayerCount() const;
    bool isConstructed() const;
};
}
