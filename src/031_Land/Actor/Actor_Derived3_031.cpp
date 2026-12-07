#include "Actor/Actor_Derived3.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nitro/types.h"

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

    this->mUnk_13C = 0x00;
    this->mUnk_140 = 0x00;
    this->mUnk_144 = 0x00;

    this->mUnk_148 = 0x00;
    this->mUnk_14C = 0x00;
    this->mUnk_150 = 0x00;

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
            var_r4_2 = temp_r0_3 + FX32_HALF;
            var_r7   = FX32_HALF - temp_r0_3;
        } else {
            var_r4_2 = FX32_HALF - temp_r0_3;
            var_r7   = temp_r0_3 + FX32_HALF;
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

    temp_r1_3 = sp0->vfunc_28(&sp3C, 0, 0) + FX_F32_TO_FX32(0.05f);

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

    if (var_r7_2) {
        this->mUnk_17F = true;
    }
}
