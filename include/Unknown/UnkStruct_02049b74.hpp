#pragma once

#include "types.h"

class UnkStruct_02049b74 {
public:
    /* 00 */ unk16 mUnk_00;
    /* 02 */ unk16 mUnk_02;
    /* 04 */

    UnkStruct_02049b74();

    void func_02013a44(unk32 param1);
    void func_02013adc(unk32 param1);
};

#define data_02049b74 StaticInstance<UnkStruct_02049b74>::sInstance
