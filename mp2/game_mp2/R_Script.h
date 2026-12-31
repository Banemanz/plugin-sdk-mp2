#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class R_Script {
public:
    R_Script()=delete;
    R_Script(const R_Script&)=delete;
    R_Script& operator=(const R_Script&)=delete;
    ~R_Script()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    unsigned int count(char const * a0) const;
    unsigned int count() const;
    unsigned int countLvalues(char const * a0) const;
    unsigned int countLvalues() const;
    char const * getAssignment(unsigned int a0) const;
    char const * getAssignment(char const * a0, unsigned int a1) const;
    unsigned int getBlockIndex(char const * a0, unsigned int a1) const;
    char const * getBlockName(unsigned int a0) const;
    char const * getBlockName() const;
    static bool getIgnoreUnknownVariables();
    unsigned int getIndent() const;
    char const * getLvalue(unsigned int a0) const;
    char const * getScriptName() const;
    bool isData(unsigned int a0) const;
    bool isData(char const * a0, unsigned int a1) const;
    bool isData() const;
    bool isParent(unsigned int a0) const;
    bool isParent(char const * a0, unsigned int a1) const;
    bool isParent() const;
    static void setIgnoreUnknownVariables(bool a0);
};
}
