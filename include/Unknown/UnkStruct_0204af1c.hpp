#pragma once

#include "math.hpp"
#include "types.h"

class CellAnimObject;
class UnkStruct_ov019_020d24c8_28_258_00;

class UnkStruct_0204af1c_00 {
public:
    /* 0000 */ unk8 mUnk_0000[0x1490];
    /* 1490 */

    UnkStruct_0204af1c_00();
    void func_0201af10(unk32 param1);
};

class UnkStruct_0204af1c {
public:
    /* 0000 */ UnkStruct_0204af1c_00 mUnk_0000[2];
    /* 2920 */ unk8 mUnk_2920[0x194];
    /* 2AB4 */

    UnkStruct_0204af1c();
    void func_0201a800();
    void func_0201a87c(Vec2s* param1);
    void func_0201aa44(UnkStruct_ov019_020d24c8_28_258_00* param1, void* param2, unk32 param3, void* param4);
    void func_0201aad0(CellAnimObject* param1, void* param2, unk32 param3, void* param4);
    void func_0201aa8c(UnkStruct_ov019_020d24c8_28_258_00* param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5);
};

extern UnkStruct_0204af1c data_0204af1c;
