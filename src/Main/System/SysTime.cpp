#include "System/SysTime.hpp"
#include "types.h"

#include <nitro/os.h>

DECL_STATIC_INSTANCE(SysTime);

SysTime::SysTime() {
    RTC_GetTime(&this->mDate, &this->mTime);
    this->mTick = OS_GetTick();
}

void SysTime::GetDate(Date* pDate) {
    RTCDate date;
    RTCTime time;

    OSTime value1 = RTC_ConvertDateTimeToSecond(&this->mDate, &this->mTime);
    OSTime value2 = OS_TicksToSeconds(OS_GetTick() - this->mTick);
    func_020308a8(&date, &time, value1 + value2);

    pDate->year  = date.year;
    pDate->month = date.month;
    pDate->day   = date.day;
}

OSTime SysTime::func_02014b00() {
    OSTime value1   = RTC_ConvertDateTimeToSecond(&this->mDate, &this->mTime);
    OSTime new_var2 = OS_GetTick();
    OSTime value2   = this->mTick;

    value2 = OS_TicksToSeconds(new_var2 - value2);
    return value1 + value2;
}
