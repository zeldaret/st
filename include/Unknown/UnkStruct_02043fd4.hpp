#pragma once

#include "Unknown/UnkStruct_027e0960.hpp"
#include "global.h"
#include "types.h"

class UnkStruct_02043fd4;

class UnkStruct_02043fb8 {
public:
    /* 00 (vtable) */
    /* 04 */ UnkStruct_027e0960_TableEntry_04_Base* mUnk_04;
    /* 08 */ UnkStruct_027e0960_TableEntry_04_Base* mUnk_08;
    /* 0C */ UnkStruct_027e0960_TableEntry_04_Base* mUnk_0C;
    /* 10 */ unk32 mUnk_10;
    /* 14 */

    UnkStruct_02043fb8();

    // data_02043fb8
    /* 00 */ virtual ~UnkStruct_02043fb8();
    /* 08 */ virtual void vfunc_08();
    /* 0C */ virtual void vfunc_0C();
    /* 10 */ virtual UnkStruct_027e0960_TableEntry_04_Base* vfunc_10(UnkStruct_027e0960_TableEntry_04_Base* param1);

    // main
    bool func_020179a8(UnkStruct_027e0960_TableEntry_04_Base* param1, UnkStruct_02043fd4* param2);
    void func_02017a4c(UnkStruct_027e0960_TableEntry_04_Base* param1, UnkStruct_02043fd4* param2);
    void func_02017ab0(UnkStruct_02043fd4* param1);
    bool func_02017b10(UnkStruct_02043fd4* param1);
    UnkStruct_027e0960_TableEntry_04_Base* func_02017c20(UnkStruct_027e0960_TableEntry_04_Base* param1);
    unk32 func_02017c3c(UnkStruct_02043fd4* param1);
    void func_02017c6c(UnkStruct_027e0960_TableEntry_04_Base* param1);
    void func_02017cac();
    unk32 func_02017d84(UnkStruct_027e0960_TableEntry_04_Base* param1, UnkStruct_027e0960_TableEntry_04_Base* param2,
                        UnkStruct_02043fd4* param3);
};

class UnkStruct_02043fd4 {
public:
    /* 00 (vtable) */
    /* 04 */ unk16 mUnk_04;
    /* 06 */ unk16 mUnk_06;
    /* 08 */

    UnkStruct_02043fd4(unk16 param1);

    // data_02043fd4
    /* 00 */ virtual fx32 vfunc_00(UnkStruct_02043fb8* param1, UnkStruct_027e0960_TableEntry_04_Base* param2);
    /* 04 */ virtual fx32 vfunc_04(UnkStruct_02043fb8* param1, UnkStruct_027e0960_TableEntry_04_Base* param2);
    /* 08 */ virtual bool vfunc_08(UnkStruct_027e0960_TableEntry_04_Base* param1);
    /* 0C */ virtual bool vfunc_0C();
    /* 10 */ virtual bool vfunc_10(UnkStruct_02043fb8* param1, unk32 param2);
    /* 14 */
};
