#pragma once

#include <nitro/os.h>
#include <nitro/rtc.h>

union Date {
    struct {
        u16 day : 5;
        u16 month : 4;
        u16 year : 7;
    };
    u16 data[1];

    void operator=(Date& from) {
#if __MWERKS__
        this->data = from.data;
#else
        this->data[0] = from.data[0];
#endif
    }

    void operator=(s16 from) {
        this->data[0] = from;
    }

    bool operator==(u16 other) {
        return other == this->data[0];
    }

    bool operator!=(u16 other) {
        return !(*this == other);
    }

    bool operator==(Date& other) {
        return this->data[0] == other.data[0];
    }

    bool operator!=(Date& other) {
        return !(*this == other);
    }
};

class SysTime {
public:
    /* 00 */ RTCDate mDate;
    /* 10 */ RTCTime mTime;
    /* 1C */ OSTime mTick;
    /* 24 */

    SysTime();

    void GetDate(Date* param1);
    u64 func_02014b00();
};

// some time system?
#define gTime StaticInstance<SysTime>::sInstance
