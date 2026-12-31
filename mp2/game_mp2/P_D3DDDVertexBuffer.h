#pragma once
#include "NativeTypes.h"
namespace mp2 {
class G_Color;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_D3DDDVertexBuffer {
public:
    P_D3DDDVertexBuffer()=delete;
    P_D3DDDVertexBuffer(const P_D3DDDVertexBuffer&)=delete;
    P_D3DDDVertexBuffer& operator=(const P_D3DDDVertexBuffer&)=delete;
    ~P_D3DDDVertexBuffer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAlphaDirect(int a0) const;
    unsigned char * getDiffuseAddressDirect() const;
    unsigned long getFVFDirect() const;
    float getFogDirect(int a0) const;
    int getMatrixIndexDirect(int a0, int a1) const;
    unsigned char * getMatrixIndexAddressDirect() const;
    unsigned char * getNormalAddressDirect() const;
    unsigned char * getPositionAddressDirect() const;
    unsigned char * getSpecularAddressDirect() const;
    unsigned char * getTextureCoordinateAddressDirect(int a0) const;
    unsigned char * getVSVectorAddressDirect() const;
    unsigned char * getVertexAddressDirect() const;
    int getVertexSizeDirect() const;
    float getWeightDirect(int a0, int a1) const;
    unsigned char * getWeightAddressDirect() const;
    void setAlphaDirect(int a0, float a1);
    void setDiffuseRGBDirect(int a0, M_Vector3Template<float> const & a1);
    void setDiffuseRGBADirect(int a0, G_Color const & a1);
    void setFogDirect(int a0, float a1);
    void setMatrixIndexDirect(int a0, int a1, int a2);
    void setPositionDirect(int a0, M_Vector3Template<float> const & a1);
    void setSpecularRGBDirect(int a0, M_Vector3Template<float> const & a1);
    void setSpecularRGBADirect(int a0, G_Color const & a1);
    void setTextureCoordinate3DDirect(int a0, int a1, M_Vector3Template<float> const & a2);
    void setVertexNormalDirect(int a0, M_Vector3Template<float> const & a1);
    void setWeightDirect(int a0, int a1, float a2);
};
}
