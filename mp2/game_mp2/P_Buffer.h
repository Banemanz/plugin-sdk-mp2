#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed opaque native view. No class size or inheritance asserted.
class P_VertexFormat;
class P_Buffer {
public:
    P_Buffer()=delete;
    P_Buffer(const P_Buffer&)=delete;
    P_Buffer& operator=(const P_Buffer&)=delete;
    ~P_Buffer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kMaximumCount=4,kUsedCount=8,kFormat=0xc,kLocked=0x24,kConstructed=0x25,kCPUDriver=0x26;
    P_CPUDriver * getCPUDriver() const;
    P_VertexFormat const & getFormat() const;
    unsigned int getMaximumCount() const;
    unsigned int getUsedCount() const;
    bool isConstructed() const;
    bool isLocked() const;
    P_VertexFormat & accessChanged();
    P_VertexFormat & accessChangedDD();
    P_VertexFormat const & getChanged() const;
    P_VertexFormat const & getDeviceDependentChanged() const;
    static P_Buffer * getFirstBuffer();
    static P_Buffer * getNextBuffer();
    bool hasDataChanged() const;
    void setUsedCount(unsigned int a0);
};
}
