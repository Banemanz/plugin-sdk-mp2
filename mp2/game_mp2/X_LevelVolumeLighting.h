#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelVolumeLighting {
public:
    X_LevelVolumeLighting()=delete;
    X_LevelVolumeLighting(const X_LevelVolumeLighting&)=delete;
    X_LevelVolumeLighting& operator=(const X_LevelVolumeLighting&)=delete;
    ~X_LevelVolumeLighting()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kGridBegin=9,kGridEnd=0xd,kGridRecordSize=64;
    void sample(M_Vector3Template<float> const & a0, M_Vector3Template<float> & a1, M_Vector3Template<float> & a2, M_Vector3Template<float> & a3) const;
    void sampleFiltered(M_Vector3Template<float> const & a0, float a1, M_Vector3Template<float> & a2, M_Vector3Template<float> & a3, M_Vector3Template<float> & a4) const;
};
}
