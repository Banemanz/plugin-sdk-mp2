#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_StatisticsModeMessage {
public:
    X_StatisticsModeMessage()=delete;
    X_StatisticsModeMessage(const X_StatisticsModeMessage&)=delete;
    X_StatisticsModeMessage& operator=(const X_StatisticsModeMessage&)=delete;
    ~X_StatisticsModeMessage()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isBroadcastDirect() const;
    bool isConstructed() const;
    bool isDirectlySentDirect() const;
};
}
