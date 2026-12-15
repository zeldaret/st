#pragma once

#include "global.h"
#include "types.h"

class UnkStruct_02049f04 {
public:
    /* 00 */ unk8 mUnk_00[0x80];
    /* 80 */ unk16 mUnk_80;
    /* 82 */ unk16 mUnk_82;

    UnkStruct_02049f04();
    ~UnkStruct_02049f04();

    // main
    void func_020165b0();
    void func_02016600();
};

extern UnkStruct_02049f04 data_02049f04;
