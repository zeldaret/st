#include "CommonFuncs.hpp"
#include "Unknown/UnkStruct_02043fd4.hpp"
#include "global.h"
#include "nitro/fx.h"

#include <limits.h>

UnkStruct_02043fd4::UnkStruct_02043fd4(unk16 param1) :
    mUnk_04(0x00),
    mUnk_06(param1) {}

fx32 UnkStruct_02043fd4::vfunc_00(UnkStruct_02043fb8* param1, UnkStruct_027e0960_TableEntry_04_Base* param2) {
    VecFx32 spC;
    VecFx32 sp0;

    param1->mUnk_04->vfunc_0C(&spC);
    param2->vfunc_0C(&sp0);
    VEC_Subtract(&spC, &sp0, &spC);
    return func_01ff9258(spC.x, spC.z);
}

fx32 UnkStruct_02043fd4::vfunc_04(UnkStruct_02043fb8* param1, UnkStruct_027e0960_TableEntry_04_Base* param2) {
    VecFx32 spC;
    VecFx32 sp0;

    param2->vfunc_0C(&spC);

    UnkStruct_027e0960_TableEntry_04_Base* temp_r4 = param1->mUnk_0C;

    if (temp_r4 == NULL) {
        param1->mUnk_08->vfunc_0C(&sp0);
    }

    temp_r4->vfunc_0C(&sp0);
    VEC_Subtract(&sp0, &spC, &sp0);
    return func_01ff9258(sp0.x, sp0.z);
}

bool UnkStruct_02043fd4::vfunc_08(UnkStruct_027e0960_TableEntry_04_Base* param1) {
    return true;
}

bool UnkStruct_02043fd4::vfunc_0C(void) {
    return false;
}

bool UnkStruct_02043fd4::vfunc_10(UnkStruct_02043fb8* param1, unk32 param2) {
#pragma unused(param1, param2)
    return false;
}

UnkStruct_027e0960_TableEntry_04_Base::UnkStruct_027e0960_TableEntry_04_Base() :
    mUnk_04(0),
    mUnk_08(0x00),
    mUnk_0C(NULL),
    mUnk_10(0x00) {}

UnkStruct_027e0960_TableEntry_04_Base::~UnkStruct_027e0960_TableEntry_04_Base() {}

void UnkStruct_027e0960_TableEntry_04_Base::func_020177c8() {}

void UnkStruct_027e0960_TableEntry_04_Base::func_020177cc() {
    this->mUnk_04 = 0;
    this->mUnk_08 = 0x00;
    this->mUnk_0C = NULL;
    this->mUnk_10 = 0x00;
}

bool UnkStruct_027e0960_TableEntry_04_Base::vfunc_08(UnkStruct_027e0960_TableEntry_04_Base* param1) {
#pragma unused(param1)
    return false;
}

bool UnkStruct_027e0960_TableEntry_04_Base::func_020177ec(UnkStruct_027e0960_TableEntry_04_Base* param1) {
    u32 temp_r5;
    u32 var_r6;
    UnkStruct_027e0960_TableEntry_04_Base* temp_r0;

    temp_r5 = this->vfunc_1C();

    for (var_r6 = 0; var_r6 < temp_r5; var_r6++) {
        temp_r0 = this->vfunc_18(var_r6);

        if (temp_r0 != NULL && temp_r0->vfunc_08(param1)) {
            return true;
        }
    }

    return false;
}

bool UnkStruct_027e0960_TableEntry_04_Base::func_0201785c(VecFx32* param1) {
    VecFx32 sp0;
    u32 temp_r5;
    u32 var_r6;
    s32 temp_r7;
    UnkStruct_027e0960_TableEntry_04_Base* temp_r0;

    temp_r5 = this->vfunc_1C();
    this->vfunc_0C(&sp0);
    temp_r7 = func_01ff9258(param1->x - sp0.x, param1->z - sp0.z);

    for (var_r6 = 0; var_r6 < temp_r5; var_r6++) {
        temp_r0 = this->vfunc_18(var_r6);

        if (temp_r0 != NULL) {
            temp_r0->vfunc_0C(&sp0);

            if (func_01ff9258(param1->x - sp0.x, param1->z - sp0.z) < temp_r7) {
                return true;
            }
        }
    }

    return false;
}

bool UnkStruct_027e0960_TableEntry_04_Base::func_02017930(UnkStruct_027e0960_TableEntry_04_Base* param1) {
    VecFx32 spC;
    VecFx32 sp0;
    this->vfunc_0C(&spC);
    param1->vfunc_0C(&sp0);
    return func_ov000_0205ae38(&spC, &sp0);
}

THUMB_BEGIN

UnkStruct_02043fb8::UnkStruct_02043fb8() :
    mUnk_04(NULL),
    mUnk_08(NULL),
    mUnk_0C(NULL) {}

UnkStruct_02043fb8::~UnkStruct_02043fb8() {}

THUMB_END

void UnkStruct_02043fb8::vfunc_08() {}

bool UnkStruct_02043fb8::func_020179a8(UnkStruct_027e0960_TableEntry_04_Base* param1, UnkStruct_02043fd4* param2) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r7;
    u8 temp_r3;

    temp_r3 = param1->mUnk_04;

    if (temp_r3 == 0) {
        param1->mUnk_04 = 1;
        param1->mUnk_08 = this->mUnk_0C;
        this->func_02017a4c(param1, param2);
        return true;
    }

    if (temp_r3 == 1) {
        temp_r4 = this->func_02017c3c(param2);
        temp_r7 = param2->vfunc_00(this, param1);
        temp_r1 = temp_r4 + (temp_r7 + param2->vfunc_04(this, param1));

        if (temp_r1 < param1->mUnk_10) {
            param1->mUnk_08 = this->mUnk_0C;
            param1->mUnk_10 = temp_r1;
        }
    }

    return false;
}

void UnkStruct_02043fb8::func_02017a4c(UnkStruct_027e0960_TableEntry_04_Base* param1, UnkStruct_02043fd4* param2) {
    param1->mUnk_10 = this->func_02017c3c(param2) + param2->vfunc_04(this, param1) + param2->vfunc_00(this, param1);
}

void UnkStruct_02043fb8::func_02017ab0(UnkStruct_02043fd4* param1) {
    u32 temp_r0;
    u32 var_r5;
    UnkStruct_027e0960_TableEntry_04_Base* temp_r0_3;

    temp_r0 = this->mUnk_0C->vfunc_1C();

    for (var_r5 = 0; var_r5 < temp_r0; var_r5++) {
        temp_r0_3 = this->mUnk_0C->vfunc_18(var_r5);

        if (temp_r0_3 != NULL) {
            this->func_020179a8(temp_r0_3, param1);
        }
    }
}

bool UnkStruct_02043fb8::func_02017b10(UnkStruct_02043fd4* param1) {
    s64 var_r6;
    bool var_r7;
    UnkStruct_027e0960_TableEntry_04_Base* var_r8;

    var_r6                 = LLONG_MAX;
    this->mUnk_0C->mUnk_04 = 2;
    var_r7                 = false;

    var_r8 = this->vfunc_10(NULL);

    while (var_r8 != NULL) {
        if (param1->vfunc_08(var_r8) && var_r8->mUnk_04 == 1 && var_r8->mUnk_10 < var_r6) {
            var_r7        = true;
            var_r6        = var_r8->mUnk_10;
            this->mUnk_0C = var_r8;
        }

        var_r8 = this->vfunc_10(var_r8);
    }

    return var_r7 != false;
}

void UnkStruct_02043fb8::vfunc_0C() {
    UnkStruct_027e0960_TableEntry_04_Base* var_r4;

    this->mUnk_10 = -1;
    this->mUnk_08 = NULL;
    this->mUnk_04 = NULL;
    this->mUnk_0C = NULL;

    var_r4 = this->vfunc_10(NULL);

    while (var_r4 != NULL) {
        var_r4->func_020177cc();
        var_r4 = this->vfunc_10(var_r4);
    }
}

UnkStruct_027e0960_TableEntry_04_Base* UnkStruct_02043fb8::func_02017c20(UnkStruct_027e0960_TableEntry_04_Base* param1) {
    if (param1 != this->mUnk_04) {
        return param1->mUnk_0C;
    }

    return NULL;
}

UnkStruct_027e0960_TableEntry_04_Base* UnkStruct_02043fb8::vfunc_10(UnkStruct_027e0960_TableEntry_04_Base* param1) {
#pragma unused(param1)
    return NULL;
}

unk32 UnkStruct_02043fb8::func_02017c3c(UnkStruct_02043fd4* param1) {
    return this->mUnk_0C->mUnk_10 - param1->vfunc_00(this, this->mUnk_0C);
}

void UnkStruct_02043fb8::func_02017c6c(UnkStruct_027e0960_TableEntry_04_Base* param1) {
    if (param1->vfunc_08(this->mUnk_08)) {
        return;
    }

    this->func_02017c6c(param1->mUnk_08);
    param1->mUnk_08->mUnk_0C = param1;
}

void UnkStruct_02043fb8::func_02017cac() {
    VecFx32 sp18;
    VecFx32 spC;
    VecFx32 sp0;
    fx32 var_r7;
    bool var_r8;
    UnkStruct_027e0960_TableEntry_04_Base* var_r9;

    var_r7 = 0;
    var_r8 = false;
    this->mUnk_04->vfunc_0C(&spC);
    var_r9 = this->vfunc_10(NULL);

    while (var_r9 != NULL) {
        if (var_r9->mUnk_04 == 2) {
            var_r9->vfunc_0C(&sp0);
            VEC_Subtract(&spC, &sp0, &sp18);
            fx32 temp_r0_2 = func_01ff9258(sp18.x, sp18.z);

            if (var_r8 != true || var_r7 > temp_r0_2) {
                var_r8        = true;
                var_r7        = temp_r0_2;
                this->mUnk_04 = var_r9;
                this->mUnk_0C = var_r9;
            }
        }

        var_r9 = this->vfunc_10(var_r9);
    }
}

unk32 UnkStruct_02043fb8::func_02017d84(UnkStruct_027e0960_TableEntry_04_Base* param1,
                                        UnkStruct_027e0960_TableEntry_04_Base* param2, UnkStruct_02043fd4* param3) {
    unk32 var_r4 = 3;

    this->mUnk_08 = param1;
    this->mUnk_0C = param1;
    this->mUnk_04 = param2;
    this->func_02017ab0(param3);

    while (!this->mUnk_0C->vfunc_08(this->mUnk_04)) {
        if (param3->vfunc_0C()) {
            this->func_02017cac();
            this->mUnk_10 = 1;
            return 1;
        }

        if (param3->vfunc_10(this, 0)) {
            this->func_02017cac();
            this->mUnk_10 = 2;
            return 2;
        }

        if (!this->func_02017b10(param3)) {
            this->func_02017cac();
            var_r4 = 0;
            break;
        }

        this->func_02017ab0(param3);
    }

    this->func_02017c6c(this->mUnk_04);
    this->mUnk_10 = var_r4;
    return var_r4;
}
