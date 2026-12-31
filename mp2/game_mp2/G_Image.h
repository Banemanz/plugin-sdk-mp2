#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class G_Image {
public:
    G_Image()=delete;
    G_Image(const G_Image&)=delete;
    G_Image& operator=(const G_Image&)=delete;
    ~G_Image()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kImageData=5,kDdsData=0x11,kDdsSize=0x15,kWidth=0x19,kHeight=0x1d;
    void * getDdsFormatData() const;
    unsigned int getDdsFormatSize() const;
    G_Color * getImageData() const;
    bool isConstructed() const;
    bool isDdsFormat() const;
    void construct(char const * a0);
    bool containsAlphaChannel() const;
};
}
