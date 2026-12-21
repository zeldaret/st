#ifndef _NITRO_RTC_H
#define _NITRO_RTC_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/os.h"
#include "nitro/types.h"

typedef struct RTCDate {
    /* 00 */ u32 year;
    /* 04 */ u32 month;
    /* 08 */ u32 day;
    /* 0C */ u32 unk;
} RTCDate; // size = 0x10

typedef struct RTCTime {
    /* 00 */ u32 hour;
    /* 04 */ u32 minute;
    /* 08 */ u32 second;
} RTCTime; // size = 0x0C

void RTC_Init(void);
s32 RTC_GetDate(RTCDate* date);
s32 RTC_GetTime(RTCDate* date, RTCTime* time);
u64 RTC_ConvertDateTimeToSecond(const RTCDate* date, const RTCTime* time);
void func_020308a8(RTCDate* date, RTCTime* time, OSTime param3);

#ifdef __cplusplus
} // extern "C"
#endif

#endif
