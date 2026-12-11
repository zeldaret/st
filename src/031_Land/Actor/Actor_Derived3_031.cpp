#include "Actor/Actor_Derived3.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "Unknown/UnkStruct_027e095c.hpp"
#include "Unknown/UnkStruct_027e09bc.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/gx.h"
#include "nitro/math.h"
#include "nitro/types.h"

extern MtxFx43 data_027e0964;

static unk32 data_ov031_0211449c = 0x1000;

Actor_Derived3_94_Entry::Actor_Derived3_94_Entry() {
    this->mVec.x = 0;
    this->mVec.y = 0;
    this->mVec.z = 0;
}

Actor_Derived3::Actor_Derived3() {
    VecFx32_Reset(&this->mUnk_100);
    VecFx32_Reset(&this->mUnk_10C);
    VecFx32_Reset(&this->mUnk_118);
    VecFx32_Reset(&this->mUnk_124);
    VecFx32_Reset(&this->mUnk_130);
    VecFx32_Reset(&this->mUnk_13C);
    VecFx32_Reset(&this->mUnk_148);

    this->mUnk_178 = NULL;
    this->mUnk_17C = 0x00;
    this->mUnk_17E = false;
    this->mUnk_17F = false;
    this->mUnk_2C  = 0x8F;
    MtxFx33_InitIdentity(&this->mUnk_154);
}

bool Actor_Derived3::Init(unk32 param1) {
#pragma unused(param1)

    this->mUnk_44 = 0x9F;
    VecFx32_Copy(&this->mPos, &this->mUnk_94.mUnk_00[0].mVec);
    this->func_ov031_020f5608();
    return true;
}

void Actor_Derived3::Update() {
    this->vfunc_54();
}

void Actor_Derived3::vfunc_54() {
    this->mUnk_2C = 0x8F;
    this->UpdatePrevPos();
    VecFx32_Copy(&this->mUnk_94.mUnk_00[7].mVec, &this->mPos);
    this->func_ov031_020f58f0();
    this->mUnk_17E = false;

#if IS_JP
    this->mUnk_17F = false;
#endif
}

void Actor_Derived3::func_ov031_020f4820(const VecFx32* param1) {
    fx32 temp_r0;
    fx32 temp_r2;
    fx32 temp_r3;
    VecFx32 temp;
    Actor_Derived3_94_Entry* temp_ip;
    Actor_Derived3_94_Entry* var_r4;
    Actor_Derived3_94_Entry* var_r5;

    var_r4 = this->mUnk_94.mUnk_00;
    var_r5 = var_r4 + 1;

    VecFx32_Copy(param1, &var_r4->mVec);
    this->mUnk_94.mUnk_64 = this->vfunc_58();

    temp_ip = &this->mUnk_94.mUnk_00[ARRAY_LEN(this->mUnk_94.mUnk_00)];

    while (var_r5 != temp_ip) {
        temp_r3 = var_r4->mVec.y;
        temp_r2 = var_r4->mVec.z;
        temp_r3 -= this->mUnk_94.mUnk_60;
        temp_r0 = var_r4->mVec.x;
        var_r4++;

        var_r5->mVec.x = temp_r0;
        var_r5->mVec.y = temp_r3;
        var_r5->mVec.z = temp_r2;
        var_r5++;
    }
}

void Actor_Derived3::func_ov031_020f488c() {
    this->mUnk_94.mUnk_64 = this->vfunc_58();
    this->mUnk_94.mUnk_60 = this->vfunc_58() / 8;
}

void Actor_Derived3::func_ov031_020f48c8() {
    this->mUnk_94.mUnk_64 = this->vfunc_58();
}

void Actor_Derived3::func_ov031_020f48e4(unk32 param1) {
    func_01ff916c(&this->mUnk_94.mUnk_60, this->mUnk_94.mUnk_64 / 8, param1);
}

void Actor_Derived3::func_ov031_020f4908(unk32 param1) {
    s32 temp_r4 = this->mUnk_94.mUnk_64 / 8;

    if (param1 == 0x00) {
        param1 = 0x01;
    }

    func_01ff916c(&this->mUnk_94.mUnk_60, temp_r4, (u32) temp_r4 / param1);
}

void Actor_Derived3::func_ov031_020f4944(bool param1) {
    VecFx32 sp6C;
    VecFx32 sp60;
    VecFx32 sp54;
    VecFx32 sp48;
    VecFx32 sp3C;
    VecFx32 sp30;
    VecFx32 sp24;
    VecFx32 sp18;
    VecFx32 spC;
    UnkAngleStruct spA;
    UnkAngleStruct sp8;
    VecFx32* sp4;
    MapManagerBase* sp0;
    s16 var_r1;
    s32 temp_r1_3;
    s32 temp_r1_5;
    s32 temp_r1_9;
    fx16 temp_r2_5;
    u32 temp_r2_8;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 var_r4_2;
    s16 var_r4;
    u8 var_r5;
    VecFx32* var_r6;
    s32 temp_r7;
    s32 var_r7;
    bool var_r7_2;
    VecFx32* var_r8;

    sp0    = gpCourseManager->mpMapMgr;
    var_r5 = 0;

    if (this->mUnk_10C.x == 0 && this->mUnk_10C.y == 0 && this->mUnk_10C.z == 0) {
        VEC_Subtract(&this->mUnk_94.mUnk_00[0].mVec, &this->mUnk_100, &sp6C);
    } else {
        VEC_Subtract(&this->mUnk_94.mUnk_00[0].mVec, &this->mUnk_100, &sp54);
        VEC_Subtract(&this->mUnk_94.mUnk_00[0].mVec, &this->mUnk_10C, &sp48);
        spA         = func_01ff947c(&this->mUnk_124, &sp54);
        var_r4      = func_01ff947c(&this->mUnk_118, &sp48);
        sp8.angle_s = var_r4;

        fx32 temp_r0_3 = func_01ff9364(&spA.angle_u, sp8) / 2;
        var_r1         = spA.angle_s;

        if (ABS(var_r1) > ABS(var_r4)) {
            var_r4_2 = FX32_HALF + temp_r0_3;
            var_r7   = FX32_HALF - temp_r0_3;
        } else {
            var_r4_2 = FX32_HALF - temp_r0_3;
            var_r7   = FX32_HALF + temp_r0_3;
        }

        VecFx32_TryNormalize(&sp54);
        func_01ff93c0(&sp54, var_r4_2);
        VecFx32_TryNormalize(&sp48);
        func_01ff93c0(&sp48, var_r7);
        VecFx32_Copy(&sp54, &this->mUnk_124);
        VecFx32_Copy(&sp48, &this->mUnk_118);
        VEC_Add(&sp54, &sp48, &sp6C);
    }

    VecFx32_TryNormalize(&sp6C);
    func_01ff93c0(&sp6C, this->mUnk_94.mUnk_60);
    VEC_Subtract(&this->mUnk_94.mUnk_00[1].mVec, &this->mUnk_94.mUnk_00[0].mVec, &sp60);

    if (this->mUnk_94.mUnk_68 < FX_F32_TO_FX32(0.4f) || param1) {
        sp60.y -= FX_MUL(this->mUnk_2C * 8, FX32_ONE - this->mUnk_94.mUnk_68);
    }

    VecFx32_TryNormalize(&sp60);
    func_01ff93c0(&sp60, this->mUnk_94.mUnk_60);
    func_01ff93c0(&sp6C, this->mUnk_94.mUnk_68);
    func_01ff93c0(&sp60, FX32_ONE - this->mUnk_94.mUnk_68);
    VEC_Add(&sp60, &sp6C, &sp60);
    VEC_Add(&sp60, &this->mUnk_94.mUnk_00[0].mVec, &sp60);

    sp3C = sp60;
    sp3C.y += FX32_ONE;

    temp_r1_3 = sp0->vfunc_28(&sp3C, 0x00, 0x00) + FX_F32_TO_FX32(0.05f);

    if (this->mUnk_94.mUnk_00[0].mVec.y >= temp_r1_3 && sp60.y <= temp_r1_3) {
        sp60.y = temp_r1_3;
    }

    VecFx32_Copy(&sp60, &this->mUnk_94.mUnk_00[1].mVec);
    VEC_Subtract(&this->mUnk_94.mUnk_00[1].mVec, &this->mUnk_94.mUnk_00[0].mVec, &sp6C);

    sp4    = &this->mUnk_94.mUnk_00[ARRAY_LEN(this->mUnk_94.mUnk_00)].mVec;
    var_r6 = &this->mUnk_94.mUnk_00[2].mVec;
    var_r8 = &this->mUnk_94.mUnk_00[1].mVec;
    var_r5++;
    var_r7_2 = false;

    while (var_r6 != sp4) {
        if (!var_r7_2) {
            VEC_Subtract(var_r6, var_r8, &sp60);
            temp_r3 = FX_MUL((8 - var_r5) * this->mUnk_2C, FX32_ONE - this->mUnk_94.mUnk_68);

            if (this->mUnk_94.mUnk_68 < FX_F32_TO_FX32(0.4f) || param1) {
                sp60.y -= temp_r3;
            }
        } else {
            fx32 temp = *(volatile fx32*) &this->mUnk_2C;
            sp30      = *var_r6;
            sp30.y -= (8 - var_r5) * temp;

            sp24 = sp60;
            sp24.y += FX32_ONE;

            temp_r1_5 = sp0->vfunc_28(&sp24, 0x00, 0x00) + FX_F32_TO_FX32(0.05f);

            if (this->mUnk_94.mUnk_00[0].mVec.y < temp_r1_5) {
                var_r7_2 = false;
                VEC_Subtract(&this->mUnk_94.mUnk_00[0].mVec, var_r6, &sp60);

                temp_r3_2 = FX_MUL((8 - var_r5) * this->mUnk_2C, FX32_ONE - this->mUnk_94.mUnk_68);

                if (this->mUnk_94.mUnk_68 < FX_F32_TO_FX32(0.4f) || param1) {
                    sp60.y -= temp_r3_2;
                }
            } else if (sp30.y <= temp_r1_5) {
                sp30.y = temp_r1_5;

                VEC_Subtract(&sp30, var_r8, &sp60);

                if (func_01ff9258(sp60.x, sp60.z) == 0) {
                    VEC_Subtract(&this->mUnk_94.mUnk_00[0].mVec, &this->mUnk_100, &sp18);
                    sp18.y = 0;

                    if (var_r7_2) {
                        temp_r7   = this->mUnk_94.mUnk_60;
                        temp_r2_5 = FX_Atan2Idx(sp18.x, sp18.z);

                        sp60.y = 0;
                        sp60.x = FX_MUL(SIN(temp_r2_5), temp_r7);
                        sp60.z = FX_MUL(COS(temp_r2_5), temp_r7);
                    }
                }

                var_r7_2 = true;
            } else {
                VEC_Subtract(var_r6, var_r8, &sp60);
                temp_r2_8 = FX_MUL((8 - var_r5) * this->mUnk_2C, FX32_ONE - this->mUnk_94.mUnk_68);

                if (!var_r7_2 && !(this->mUnk_94.mUnk_68 >= FX_F32_TO_FX32(0.4f) && !param1)) {
                    sp60.y -= temp_r2_8;
                }

                var_r7_2 = false;
            }
        }

        VecFx32_TryNormalize(&sp60);
        func_01ff93c0(&sp60, this->mUnk_94.mUnk_60);
        func_01ff93c0(&sp6C, this->mUnk_94.mUnk_68);
        func_01ff93c0(&sp60, FX32_ONE - this->mUnk_94.mUnk_68);
        VEC_Add(&sp60, &sp6C, &sp60);
        VEC_Add(&sp60, var_r8, &sp60);

        if (!var_r7_2) {
            spC = sp60;
            spC.y += FX32_ONE;

            temp_r1_9 = sp0->vfunc_28(&spC, 0x00, 0x00) + FX_F32_TO_FX32(0.05f);

            if (this->mUnk_94.mUnk_00[0].mVec.y < temp_r1_9) {
                var_r7_2 = true;
                VecFx32_Copy(var_r8, &sp60);
            } else if (this->mUnk_94.mUnk_00[0].mVec.y >= temp_r1_9 && sp60.y <= temp_r1_9) {
                sp60.y   = temp_r1_9;
                var_r7_2 = true;
            }

            func_01ff930c(&this->mUnk_17C, 0, FX32_ONE);
        }

        VecFx32_Copy(&sp60, var_r6);
        VEC_Subtract(var_r6, var_r8, &sp6C);

        var_r6++;
        var_r8++;
        var_r5++;
    }

#if !IS_JP
    if (var_r7_2) {
        this->mUnk_17F = true;
    }
#endif
}

void Actor_Derived3::func_ov031_020f4f80() {
    VecFx32 sp24;
    VecFx32 sp18;
    VecFx32 spC;
    VecFx32 sp0;
    MapManagerBase* temp_r11 = gpCourseManager->mpMapMgr;

    this->func_ov031_020f4944(true);
    fx32 temp_r4 = FX_MUL(this->mUnk_94.mUnk_60, FX32_ONE - this->mUnk_94.mUnk_68);

    UnkStructSp30 sp30;

    VecFx32_Copy(&this->mUnk_13C, &sp30.unk_00[7].mVec);

    for (s32 var_r1 = ARRAY_LEN(sp30.unk_00) - 2; var_r1 >= 0; var_r1--) {
        VecFx32 temp;
        VecFx32_Copy(&sp30.unk_00[var_r1 + 1].mVec, &temp);
        temp.y -= temp_r4;
        VecFx32_Copy(&temp, &sp30.unk_00[var_r1].mVec);
    }

    VecFx32_Copy(&this->mUnk_94.mUnk_00[0].mVec, &sp30.unk_00[0].mVec);
    for (s32 var_r8 = 1; var_r8 < ARRAY_LEN(sp30.unk_00); var_r8++) {
        fx32 temp_r5 = func_01ffb9cc(&sp30.unk_00[7].mVec, &sp30.unk_00[var_r8 - 1].mVec) / (8 - var_r8);
        VEC_Subtract(&sp30.unk_00[var_r8].mVec, &sp30.unk_00[var_r8 - 1].mVec, &sp24);
        VecFx32_TryNormalize(&sp24);
        func_01ff93c0(&sp24, temp_r5);
        VEC_Add(&sp24, &sp30.unk_00[var_r8 - 1].mVec, &sp24);

        sp18 = sp24;
        sp18.y += FX32_ONE;

        fx32 temp_r0_2 = temp_r11->vfunc_28(&sp18, 0x00, 0x00) + FX_F32_TO_FX32(0.05f);
        if (sp24.y <= temp_r0_2) {
            sp24.y = temp_r0_2;
        }

        VecFx32_Copy(&sp24, &sp30.unk_00[var_r8].mVec);
    }

    fx32 var_r7_2 = 0;

    for (s32 var_r8_2 = 0; var_r8_2 <= ARRAY_LEN(sp30.unk_00) - 1; var_r8_2++) {
        VecFx32_Copy(&sp30.unk_00[var_r8_2].mVec, &spC);
        VecFx32_Copy(&this->mUnk_94.mUnk_00[var_r8_2].mVec, &sp0);
        func_01ff93c0(&spC, var_r7_2);
        func_01ff93c0(&sp0, FX32_ONE - var_r7_2);
        VEC_Add(&spC, &sp0, &sp24);
        VecFx32_Copy(&sp24, &this->mUnk_94.mUnk_00[var_r8_2].mVec);

        var_r7_2 += FX_F32_TO_FX32(0.125f);
    }

    VecFx32_Copy(&this->mUnk_13C, &this->mUnk_94.mUnk_00[7].mVec);

    this->mUnk_17C = 0x4000;
    if (this->mUnk_17E) {
        this->mUnk_17C = 0x00;
    }
}

static inline void UnkInline1(Actor_Derived3_94_Entry* pArray, s32 index, s32 next, VecFx32* psp4, s32 temp_r11) {
    VEC_Subtract(&pArray[index].mVec, &pArray[next].mVec, psp4);
    VecFx32_TryNormalize(psp4);
    func_01ff93c0(psp4, temp_r11);
    VEC_Add(psp4, &pArray[next].mVec, psp4);
    VecFx32_Copy(psp4, &pArray[index].mVec);
}

static inline void UnkInline2(Actor_Derived3_94_Entry* pArray, s32 index, s32 next, fx32 temp_r6) {
    VecFx32 temp;
    VecFx32_Copy(&pArray[next].mVec, &temp);
    temp.y -= temp_r6;
    (void) ((f32) temp.x);
    VecFx32_Copy(&temp, &pArray[index].mVec);
}

void Actor_Derived3::func_ov031_020f5204(UnkStructSp30* param1, UnkStructSp30* param2) {
    VecFx32 sp4;
    s32 var_r0;
    s32 temp_r6;
    s32 var_r8;
    fx32 temp_r11;

    //! TODO: fake match?
    var_r8                = func_01ffb9cc(&this->mUnk_13C, &this->mUnk_94.mUnk_00[0].mVec);
    this->mUnk_94.mUnk_64 = var_r8;
    temp_r11              = this->mUnk_94.mUnk_60;
    temp_r6               = FX_MUL(temp_r11, FX32_ONE - this->mUnk_94.mUnk_68);

    VecFx32_Copy(&this->mUnk_94.mUnk_00[0].mVec, &param1->unk_00[0].mVec);
    for (var_r0 = 1; var_r0 < 8; var_r0++) {
        UnkInline2(param1->unk_00, var_r0, var_r0 - 1, temp_r6);
    }

    VecFx32_Copy(&this->mUnk_13C, &param1->unk_00[7].mVec);
    for (var_r8 = 6; var_r8 > 0; var_r8--) {
        UnkInline1(param1->unk_00, var_r8, var_r8 + 1, &sp4, temp_r11);
    }

    VecFx32_Copy(&this->mUnk_13C, &param2->unk_00[7].mVec);
    for (var_r0 = 6; var_r0 >= 0; var_r0--) {
        UnkInline2(param2->unk_00, var_r0, var_r0 + 1, temp_r6);
    }

    VecFx32_Copy(&this->mUnk_94.mUnk_00[0].mVec, &param2->unk_00[0].mVec);
    for (var_r8 = 1; var_r8 < 8; var_r8++) {
        UnkInline1(param2->unk_00, var_r8, var_r8 - 1, &sp4, temp_r11);
    }
}

void Actor_Derived3::func_ov031_020f5448() {
    VecFx32 spC;
    VecFx32 sp0;
    s32 var_r7;
    MapManagerBase* temp_r8;

    UnkStructSp30 sp78;
    UnkStructSp30 sp18;

    this->func_ov031_020f5204(&sp78, &sp18);

    temp_r8 = gpCourseManager->mpMapMgr;

    for (var_r7 = 0; var_r7 <= 7; var_r7++) {
        VecFx32* p1 = &sp78.unk_00[var_r7].mVec;
        VecFx32* p2 = &sp18.unk_00[var_r7].mVec;

        spC.x = FX_MUL(p1->x + p2->x, FX32_HALF);
        spC.y = FX_MUL(p1->y + p2->y, FX32_HALF);
        spC.z = FX_MUL(p1->z + p2->z, FX32_HALF);

        if (var_r7 > 0) {
            sp0 = spC;
            sp0.y += FX32_ONE;

            fx32 temp_r0_2 = temp_r8->vfunc_28(&sp0, 0x00, 0x00);

            if (spC.y <= temp_r0_2 + FX_F32_TO_FX32(0.05f) && (temp_r0_2 - spC.y) < FX32_HALF) {
                spC.y = temp_r0_2 + FX_F32_TO_FX32(0.05f);
            }
        }

        VecFx32_Copy(&spC, &this->mUnk_94.mUnk_00[var_r7].mVec);
    }

    this->mUnk_17C = 0x4000;
    if (this->mUnk_17E) {
        this->mUnk_17C = 0x00;
    }
}

void Actor_Derived3::func_ov031_020f5608() {
    VecFx32 sp28;
    VecFx32 sp1C;
    VecFx32 sp10;
    VecFx32 sp4;
    unk16 sp0;
    fx32 temp_r0_2;
    VecFx32* var_r7;
    Actor_Derived3_94_Entry* var_r8;
    bool var_r8_2;
    unk16 var_r9;
    VecFx32* var_r9_2;
    MapManagerBase* temp_r4;

    this->mUnk_94.mUnk_64 = this->vfunc_58();
    temp_r4               = gpCourseManager->mpMapMgr;

    sp28   = this->mUnk_94.mUnk_00[0].mVec;
    var_r9 = 0;

    sp4 = sp28;
    sp4.y += FX32_ONE;

    temp_r0_2 = temp_r4->vfunc_28(&sp4, 0x00, 0x00);
    sp28.y    = temp_r0_2;

    for (var_r8 = this->mUnk_94.mUnk_00; var_r8 != &this->mUnk_94.mUnk_00[ARRAY_LEN(this->mUnk_94.mUnk_00)]; var_r8++) {
        sp0 = var_r9;
        func_020169d4(&sp1C, &sp28, &sp0, &data_ov031_0211449c);
        VecFx32_Copy(&sp1C, &var_r8->mVec);
        var_r9 -= 0x16;
    }

    var_r7   = &this->mUnk_94.mUnk_00[0].mVec;
    var_r8_2 = false;

    VecFx32* ptr = &this->mUnk_94.mUnk_00[0].mVec;
    VecFx32_Copy(ptr, ptr);

    for (var_r9_2 = var_r7 + 1; var_r9_2 != &this->mUnk_94.mUnk_00[ARRAY_LEN(this->mUnk_94.mUnk_00)].mVec; var_r9_2++) {
        if ((var_r7->y - this->mUnk_94.mUnk_60) <= temp_r0_2) {
            var_r8_2 = true;
        }

        if (var_r8_2) {
            VEC_Subtract(var_r9_2, var_r7, &sp10);
            VecFx32_TryNormalize(&sp10);
            func_01ff93c0(&sp10, this->mUnk_94.mUnk_60);
            VecFx32_Copy(var_r7, &sp1C);
            VEC_Add(&sp1C, &sp10, &sp1C);
        } else {
            VecFx32_Copy(var_r7, &sp1C);
            sp1C.y -= this->mUnk_94.mUnk_60;
        }

        VecFx32_Copy(&sp1C, var_r9_2);
        var_r7++;
    }
}

void Actor_Derived3::func_ov031_020f57e4(const VecFx32* param1, bool param2) {
    VecFx32_Copy(param1, &this->mUnk_13C);
    VecFx32_Copy(param1, &this->mUnk_148);

    if (param2) {
        this->mUnk_94.mUnk_64 = func_01ffb9cc(&this->mUnk_13C, &this->mUnk_94.mUnk_00[0].mVec);
    }
}

void Actor_Derived3::func_ov031_020f582c(const VecFx32* param1, const VecFx32* param2, bool param3) {
    VecFx32_Copy(param1, &this->mUnk_13C);
    VecFx32_Copy(param2, &this->mUnk_148);

    if (param3) {
        this->mUnk_94.mUnk_64 = func_01ffb9cc(&this->mUnk_13C, &this->mUnk_94.mUnk_00[0].mVec);
    }
}

void Actor_Derived3::func_ov031_020f587c(VecFx32* param1) {
    VecFx32 sp0;
    VEC_Subtract(&this->mUnk_94.mUnk_00[7].mVec, &this->mUnk_94.mUnk_00[6].mVec, &sp0);
    VecFx32_Copy(&this->mUnk_94.mUnk_00[7].mVec, param1);
    VEC_Add(param1, &sp0, param1);
}

unk32 Actor_Derived3::vfunc_58() {
    return 0x1000;
}

void Actor_Derived3::func_ov031_020f58d8(unk32 param1) {
    this->mUnk_94.mUnk_68 = param1;
}

void Actor_Derived3::func_ov031_020f58e0(unk32 param1, unk32 param2) {
    func_01ff916c(&this->mUnk_94.mUnk_68, param1, param2);
}

void Actor_Derived3::func_ov031_020f58f0() {
    UnkStruct_ov031_020e5d18_00 spC(0);

    spC.func_01ffe6c4(this->mRef, &this->mPos, &this->mPrevPos, this->mUnk_44, 0, this->mUnk_178);

    unk32 temp_r4 = Actor::func_ov000_0207df88(&spC, this->mUnk_30, 0x0D);
    temp_r4 |= Actor::func_ov000_0207e294(&spC, this->mUnk_30);
    this->mUnk_46 = temp_r4;
}

void Actor_Derived3::vfunc_2C(unk32 param1) {
    this->func_01fff5d0(param1, 0x00);

    //! TODO: this is necessary to generate the stmdb
    u8 var;
    if (var) {
        (void) ((f32) 0);
    }
}

void Actor_Derived3::func_ov031_020f596c() {
    VecFx32 sp0;

    if (this->mUnk_148.x == this->mUnk_13C.x && this->mUnk_148.y == this->mUnk_13C.y && this->mUnk_148.z == this->mUnk_13C.z) {
        VEC_Subtract(&this->mUnk_94.mUnk_00[7].mVec, &this->mUnk_94.mUnk_00[6].mVec, &sp0);

        if (this->mUnk_17F) {
            sp0.y = 0;
        }
    } else {
        VEC_Subtract(&this->mUnk_148, &this->mUnk_13C, &sp0);
    }

    VecFx32_Copy(&sp0, &this->mUnk_130);
}

void Actor_Derived3::func_ov031_020f59f0() {
    VecFx32 sp0;

    VEC_Subtract(&this->mUnk_94.mUnk_00[7].mVec, &this->mUnk_94.mUnk_00[6].mVec, &sp0);

    if (this->mUnk_17F) {
        sp0.y = 0;
    }

    VecFx32_Copy(&sp0, &this->mUnk_130);
}

ActorItemWhipBase_18C::ActorItemWhipBase_18C(unk32 param1, GXTexFmt param2, GXTexSizeS param3, GXTexSizeT param4) {
    this->mUnk_20 = param1;
    this->mUnk_24 = param2;
    this->mUnk_28 = param3;
    this->mUnk_2C = param4;
    this->mUnk_30 = 0x00;
    this->mUnk_34 = GX_TEXSIZE_S8;
    this->mUnk_38 = 0x00;
    this->mUnk_3A = 0x1F;
    this->func_ov031_020f5a7c();
}

void ActorItemWhipBase_18C::func_ov031_020f5a7c() {
    switch (this->mUnk_28) {
        case 0:
            this->mUnk_30 = 0x8000;
            break;
        case 1:
            this->mUnk_30 = 0x10000;
            break;
        case 2:
            this->mUnk_30 = 0x20000;
            break;
        case 3:
            this->mUnk_30 = 0x40000;
            break;
        case 4:
            this->mUnk_30 = 0x80000;
            break;
        case 5:
            this->mUnk_30 = 0x100000;
            break;
        case 6:
            this->mUnk_30 = 0x200000;
            break;
        case 7:
            this->mUnk_30 = 0x400000;
            break;
        default:
            break;
    }

    switch (this->mUnk_2C) {
        case 0:
            this->mUnk_34 = 0x8000;
            break;
        case 1:
            this->mUnk_34 = 0x10000;
            break;
        case 2:
            this->mUnk_34 = 0x20000;
            break;
        case 3:
            this->mUnk_34 = 0x40000;
            break;
        case 4:
            this->mUnk_34 = 0x80000;
            break;
        case 5:
            this->mUnk_34 = 0x100000;
            break;
        case 6:
            this->mUnk_34 = 0x200000;
            break;
        case 7:
            this->mUnk_34 = 0x400000;
            break;
        default:
            break;
    }
}

void ActorItemWhipBase_18C::func_ov031_020f5b7c(Actor_Derived3_94_Entry* param1) {
    this->mUnk_00[this->mUnk_38] = param1;
    this->mUnk_38++;
}

void ActorItemWhipBase_18C::func_ov031_020f5b94() {
    u16 sp54[8];
    VecFx32 sp48;
    VecFx32 sp3C;
    VecFx32 sp30;
    VecFx32 sp24;
    Vec2s sp20;
    Vec2s sp1C;
    Vec2s sp18;
    Vec2s sp14;
    Vec2s sp10;

    if (this->mUnk_38 <= 1 || this->mUnk_00[0] == NULL || this->mUnk_3A == 0) {
        return;
    }

    UnkStruct_027e09bc* temp_r4 = data_027e09bc;

    Actor_Derived3_94_Entry* ptr = (Actor_Derived3_94_Entry*) (*(volatile Actor_Derived3_94_Entry**) &this->mUnk_00[0]);
    temp_r4->mUnk_04[1][func_ov000_02077480()]->func_01ffd43c(&sp1C, &ptr->mVec, 0x00);

    Vec2s_Copy(&sp1C, &sp20);

    for (s32 var_r8 = 0; var_r8 < this->mUnk_38; var_r8++) {
        if (var_r8 < (this->mUnk_38 - 1)) {
            UnkStruct_027e09bc* temp_r10 = data_027e09bc;
            temp_r10->mUnk_04[1][func_ov000_02077480()]->func_01ffd43c(&sp18, &this->mUnk_00[var_r8 + 1]->mVec, 0x00);
        }

        sp10.x = sp18.x - sp20.x;
        sp10.y = sp18.y - sp20.y;

        Vec2s_Copy(&sp10, &sp14);
        sp54[var_r8] = FX_Atan2Idx(sp14.x, sp14.y);
        Vec2s_Copy(&sp1C, &sp20);
        Vec2s_Copy(&sp18, &sp1C);
    }

    sp48 = *(VecFx32*) &data_027e0964._00;
    sp3C = *(VecFx32*) &data_027e0964._10;

    s32 var_r5 = 0;
    s32 var_r6 = 0;
    s32 sp0    = FX_MUL(this->mUnk_30, 0x7800);

    if ((s32) this->mUnk_38 > 0) {
        VecFx32 sp4;
        sp4.x = sp0 / 2;
        sp4.y = sp48.y;
        sp4.z = sp48.z;

        do {
            NNS_G3dGeFlushBuffer();

            G3_PushMtx();
            G3_Translate(this->mUnk_00[var_r6]->mVec.x, this->mUnk_00[var_r6]->mVec.y, this->mUnk_00[var_r6]->mVec.z);
            G3_TexImageParam(this->mUnk_24, GX_TEXGEN_NONE, this->mUnk_28, this->mUnk_2C, GX_TEXREPEAT_ST, GX_TEXFLIP_NONE,
                             GX_TEXPLTTCOLOR0_USE, (u16) data_027e095c->mUnk_000[this->mUnk_20].x & ~0xE0000000);
            G3_TexPlttBase(G3_TEXPLTTBASE_ADDR(data_027e095c->mUnk_000[this->mUnk_20].y), this->mUnk_24);
            G3_MaterialColorDiffAmb(0xFFFF, 0x0000);
            G3_MaterialColorSpecEmi(0x00, 0x00);
            G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0x00, this->mUnk_3A,
                           G3_MISC(TRUE, 0x2000));
            G3_Begin(GX_BEGIN_QUAD_STRIP);

            VEC_Subtract(&this->mUnk_00[0]->mVec, &this->mUnk_00[1]->mVec, &sp24);

            if (VEC_Mag(&sp24) <= 0x7000 && var_r6 < this->mUnk_38) {
                s32 temp_r4_2 = var_r6;

                for (; var_r6 < this->mUnk_38; var_r6++) {
                    VEC_Subtract(&this->mUnk_00[var_r6]->mVec, &this->mUnk_00[temp_r4_2]->mVec, &sp24);

                    if (VEC_Mag(&sp24) > 0x7000) {
                        var_r6--;
                        break;
                    }

                    sp30.y = sp4.y;
                    sp30.z = sp4.z;
                    sp30.x = sp48.x;

                    func_01ff93c0(&sp30, FX_MUL(COS(sp54[var_r6]), 0x7B));
                    VEC_MultAdd(FX_MUL(SIN(sp54[var_r6]), 0x7B), &sp3C, &sp30, &sp30);

                    G3_Direct1(G3OP_TEXCOORD, GX_ST(0, var_r5));
                    G3_Vtx(this->mUnk_00[var_r6]->mVec.x + sp30.x - this->mUnk_00[temp_r4_2]->mVec.x,
                           this->mUnk_00[var_r6]->mVec.y + sp30.y - this->mUnk_00[temp_r4_2]->mVec.y,
                           this->mUnk_00[var_r6]->mVec.z + sp30.z - this->mUnk_00[temp_r4_2]->mVec.z);

                    G3_Direct1(G3OP_TEXCOORD, GX_ST(this->mUnk_34, var_r5));
                    G3_Vtx(this->mUnk_00[var_r6]->mVec.x - sp30.x - this->mUnk_00[temp_r4_2]->mVec.x,
                           this->mUnk_00[var_r6]->mVec.y - sp30.y - this->mUnk_00[temp_r4_2]->mVec.y,
                           this->mUnk_00[var_r6]->mVec.z - sp30.z - this->mUnk_00[temp_r4_2]->mVec.z);

                    if (var_r6 < (this->mUnk_38 - 1)) {
                        var_r5 += FX_MUL(func_01ffb9cc(&this->mUnk_00[var_r6 + 1]->mVec, &this->mUnk_00[var_r6]->mVec), sp0);
                    }
                }
            }

            G3_End();
            G3_PopMtx(1);
        } while (var_r6 < this->mUnk_38);
    }
}
