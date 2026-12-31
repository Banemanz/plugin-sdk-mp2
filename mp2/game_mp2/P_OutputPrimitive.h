#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_VirtualObject;
class P_OutputPrimitive {
public:
    P_OutputPrimitive()=delete;
    P_OutputPrimitive(const P_OutputPrimitive&)=delete;
    P_OutputPrimitive& operator=(const P_OutputPrimitive&)=delete;
    ~P_OutputPrimitive()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kObject=4,kPrimitiveIndex=8;
    P_PrimitiveInstance & getPrimitiveInstance() const;
    int getPrimitiveInstanceIndex() const;
    static P_OutputPrimitive * getFirstOutputPrimitive();
    static P_OutputPrimitive * getNextOutputPrimitive();
    P_VirtualObject * getObject() const;
    void setPrimitiveInstance(P_VirtualObject * a0, int a1);
};
}
