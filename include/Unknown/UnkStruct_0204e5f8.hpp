#pragma once

#include "Game/GameModeManager.hpp"
#include "Unknown/UnkStruct_0204a060.hpp"
#include "global.h"
#include "types.h"

class UnkStruct_0204e5f8_1C_Base : public LinkList<UnkStruct_0204e5f8_1C_Base> {
public:
    /* 00 (base) */
    /* 08 */ unk32 mUnk_08;
    /* 0C */

    UnkStruct_0204e5f8_1C_Base() :
        mUnk_08(0) {}
};

class UnkStruct_0204e5f8_1C : public UnkStruct_0204e5f8_1C_Base {
public:
    /* 00 (vtable) */
    /* 04 (base) */
    /* 10 */ u16 mUnk_10;
    /* 14 */ unk32 mUnk_14;
    /* 18 */ unk32 mUnk_18;
    /* 1C */

    // data_020440e8 vtable
    /* 00 */ virtual void vfunc_00();
};

class UnkStruct_0204e5f8 {
public:
    /* 00 */ UnkStruct_0204a060_Base2 mUnk_00;
    /* 14 */ unk32 mUnk_14;
    /* 18 */ bool mUnk_18;
    /* 19 */ unk8 mUnk_19;
    /* 1A */ unk8 mUnk_1A;
    /* 1B */ unk8 mUnk_1B;
    /* 1C */ UnkStruct_0204e5f8_1C mUnk_1C;
    /* 38 */ u8 mUnk_38[2]; //! TODO: bool?
    /* 3A */ u16 mUnk_3A[2];
    /* 3E */ u16 mUnk_3E[2];

    UnkStruct_0204e5f8();
    ~UnkStruct_0204e5f8() {}

    // main
    void func_0201b724(unk32 param1);
    void func_0201b7b0(unk8* param1);
    void func_0201b964(unk32 param1);
    void func_0201b9a8(UnkStruct_0204a060_Base2* param1);
    void func_0201b9dc(u32 param1, u32 param2, u32 param3);
};

#define data_0204e5f8 StaticInstance<UnkStruct_0204e5f8>::sInstance
