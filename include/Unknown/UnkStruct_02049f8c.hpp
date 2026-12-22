#pragma once

#include "global.h"
#include "types.h"

//! TODO: Vec2s?
class UnkStruct_02049f8c_10 {
public:
    /* 00 */ unk16 mUnk_00;
    /* 02 */ PAD(0x02, 0x0E);
    /* 0E */ unk16 mUnk_0E;
    /* 10 */ PAD(0x10, 0x24);
    /* 24 */

    UnkStruct_02049f8c_10();
};

class UnkStruct_02049f8c_58 {
public:
    /* 00 */ unk32 mUnk_00;

    UnkStruct_02049f8c_58();
};

class UnkStruct_02049f8c {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ UnkStruct_02049f8c_10 mUnk_10[2];
    /* 58 */ UnkStruct_02049f8c_58 mUnk_58;
    /* 5C */ PAD(0x5C, 0xC4);
    /* C4 */

    UnkStruct_02049f8c();
};

#define data_02049f8c StaticInstance<UnkStruct_02049f8c>::sInstance
