#pragma once

#include "Player/TouchControl.hpp"
#include "input.hpp"
#include "types.h"

#define UnkStruct_02049b18_UNK_COUNT 6

class UnkStruct_02049b18_06 {
public:
    /* 00 */ TouchControl mTouchControl;
    /* 22 */

    UnkStruct_02049b18_06();
};

class UnkStruct_02049b18 {
public:
    /* 00 */ Input mButtons;
    /* 06 */ UnkStruct_02049b18_06 mUnk_06;
    /* 28 */ u16 mUnk_28[UnkStruct_02049b18_UNK_COUNT];
    /* 34 */ TouchState mUnk_34[UnkStruct_02049b18_UNK_COUNT];
    /* 58 */ u16 mUnk_58;
    /* 5A */ u16 mUnk_5A;
    /* 5C */

    UnkStruct_02049b18();

    void func_02013768();
    TouchState* func_020137c8(unk32 param1);
    void func_020137e4(u16 param1, bool param2);
    void func_02013840(u16 param1, bool param2);
    void func_020138f4(bool param1);
};

#define data_02049b18 StaticInstance<UnkStruct_02049b18>::sInstance
