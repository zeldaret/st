#pragma once

#include "System/SysNew.hpp"
#include "types.h"

#include <nitro/os.h>

class UnkStruct_ov017_020c3f70_Base;

class UnkStruct_02049b80 {
public:
    /* 00 */ OSThread* mUnk_00;
    /* 04 */ OSThread* mUnk_04;
    /* 08 */ OSThread** mppThread;
    /* 0C */ UnkStruct_ov017_020c3f70_Base* mUnk_0C[2];
    /* 14 */ void* mUnk_14[2];
    /* 1C */ u16 mUnk_1C[2];

    UnkStruct_02049b80();

    // itcm
    void func_01ff8f40();

    // main
    void func_02013ecc(unk32 param1, UnkCallback param2, unk32 param3);
    void func_02013e80();
    void func_02013ee8(unk32 param1, HeapIndex heapIndex);
    void func_02013f80(unk32 param1);
    void func_02013fec(unk32 param1, UnkStruct_ov017_020c3f70_Base* param2);
    void PrintThreads();
};

#define data_02049b80 StaticInstance<UnkStruct_02049b80>::sInstance
