#pragma once

#include "types.h"

#include <nitro/os.h>

class UnkStruct_ov017_020c3f70_Base2 {
public:
    /* 04 */ OSThread mThread;
    /* BC */ unk32 mUnk_BC;
    /* C0 */ unk32 mUnk_C0;
    /* C4 */ volatile UnkCallback mUnk_C4;

    UnkStruct_ov017_020c3f70_Base2() :
        mUnk_C4(NULL) {}
};

// GameThread?
class UnkStruct_ov017_020c3f70_Base : public UnkStruct_ov017_020c3f70_Base2 {
public:
    /* 00 (base) */
    /* C8 */ volatile unk32 mUnk_C8;
    /* CC */

    UnkStruct_ov017_020c3f70_Base(void* pAlloc, size_t allocSize, u32 param3);

    // data_0204375c
    /* 00 */ virtual ~UnkStruct_ov017_020c3f70_Base();
    /* 08 */ virtual void vfunc_08();

    // main
    bool func_02013df0(UnkCallback param1, unk32 param2);
    bool func_02013e18(UnkCallback param1, unk32 param2);

    static void func_02013e44(void* thisx_);
};

class UnkStruct_ov017_020c3f70 : public UnkStruct_ov017_020c3f70_Base {
public:
    /* 00 (base) */
    /* CC */

    UnkStruct_ov017_020c3f70(void* param1, unk32 param2, unk32 param3) :
        UnkStruct_ov017_020c3f70_Base(param1, param2, param3) {}

    // data_ov017_020c3f08
    /* 00 */ virtual ~UnkStruct_ov017_020c3f70();

    void func_ov017_020bba78();
    void func_ov017_020bba94();
};
