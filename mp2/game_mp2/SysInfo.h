#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class SysInfo {
public:
    SysInfo()=delete;
    SysInfo(const SysInfo&)=delete;
    SysInfo& operator=(const SysInfo&)=delete;
    ~SysInfo()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool getAGPEnabled(bool & a0);
    bool getAGPExists(bool & a0);
    bool getD3DAccEnabled(bool & a0);
    bool getD3DAccExists(bool & a0);
    bool getDDAccEnabled(bool & a0);
    bool getDDIVersion(int & a0);
    bool getDXDiagData();
    bool getDXTC(bool & a0);
    bool getHWSoundAccelerationLevel(int & a0);
    bool getHWTL(bool & a0);
    bool getIsDefaultSoundPlayback(bool & a0);
    bool getMemorySize(__int64 & a0);
    unsigned int getNumberOfDrives();
    bool getPixelShaderVersion(bool a0, int & a1);
    bool getRenderToTexture(bool & a0);
};
}
