#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Material;
class P_Primitive;
class P_PrimitiveInstance {
public:
    P_PrimitiveInstance()=delete;
    P_PrimitiveInstance(const P_PrimitiveInstance&)=delete;
    P_PrimitiveInstance& operator=(const P_PrimitiveInstance&)=delete;
    ~P_PrimitiveInstance()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kNativeStride=0x42,kPrimitive=4,kOutputPrimitive=8,kMaterial=0xc,kEnabled=0x41;
    P_OutputPrimitive * getOutputPrimitive() const;
    unsigned int getPixelShaderConstantCount() const;
    P_Primitive * getPrimitive() const;
    unsigned int getVertexShaderConstantCount() const;
    bool isEnabled() const;
    P_Material * getMaterial() const;
    M_Matrix4Template<float> const & getTextureMatrix(int a0) const;
    bool isSorting() const;
    void setMaterial(P_Material * a0);
    void setPixelShaderConstantCount(unsigned int a0);
    void setPrimitive(P_Primitive * a0);
    void setTextureMatrix(int a0, M_Matrix4Template<float> const & a1);
    void setVertexShaderConstantCount(unsigned int a0);
};
}
