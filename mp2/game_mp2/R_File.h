#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class R_File {
public:
    R_File()=delete;
    R_File(const R_File&)=delete;
    R_File& operator=(const R_File&)=delete;
    ~R_File()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getArchiveHandling();
    char const * getPriorityArchive() const;
    char const * getSecondaryArchiveSearchPath() const;
    char const * getStartupDirectory() const;
    int isDirectory(char const * a0);
    bool isFilenameLengthLimitationEnabled() const;
    bool isPriorityArchiveEnabled() const;
    char const * findFirst(char const * a0);
    char const * findNext();
    char const * getCurrentDirectory();
    char const * getFullPathName(char const * a0);
    int getMethod(char const * a0);
    void setArchiveHandling(int a0);
    void setFileSystemRoot(char const * a0);
    void setOverride(int a0);
    bool setSecondaryArchiveSearchPath(char const * a0);
};
}
