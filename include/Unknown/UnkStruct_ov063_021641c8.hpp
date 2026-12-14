#pragma once
#include "nitro/types.h"
#include "types.h"

class UnkStruct_ov063_021641c8 {
public:
    /* 000 */ PAD(0x000, 0x050);
    /* 050 */ unk32 mUnk_050;
    /* 054 */ PAD(0x054, 0x130);
    /* 130 */ unk32 mUnk_130;
    /* 134 */ PAD(0x134, 0x148);
    /* 148 */ unk32 mUnk_148;

    // overlay 63
    void func_ov063_0215c81c(void* param1);
    void func_ov063_0215c868();
    bool func_ov063_0215c884();
    void func_ov063_0215c8d0();
    void func_ov063_0215ca4c(unk32 param1);
    void func_ov063_0215ca60(unk32 param1);
    void func_ov063_0215cb78();
    void func_ov063_0215d8ec();
};

extern UnkStruct_ov063_021641c8 data_ov063_021641c8;
