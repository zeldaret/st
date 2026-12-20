#pragma once

#include "global.h"
#include "types.h"

class UnkStruct_02049f04 {
public:
    /* 00 */ u32 mUnk_00[32];
    /* 80 */ u16 mUnk_80;
    /* 82 */ unk16 mUnk_82;
    /* 84 */

    UnkStruct_02049f04();

    // main
    u32 func_020165b0();
    void func_02016600(u32 flag);
};

#define data_02049f04 StaticInstance<UnkStruct_02049f04>::sInstance
