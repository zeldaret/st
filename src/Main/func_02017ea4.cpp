#include "CommonFuncs.hpp"
#include "System/Random.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UICounterManager.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/math.h"

s32 func_02017e8c(s16* param1) {
    return ((*param1 + 0xFFFu) << 0x10) >> 0x1D;
}

void func_02017ea4(u16* param1) {
    *param1 = gRandom.Next32(0) >> 16;
}

void func_02017ee4(u16* param1) {
    *param1 = gRandom.Next32(4) << 14;
}

void func_02017f38(s16* angle) {
    *angle = ((u16) (*angle + DEG_TO_ANG(45)) / DEG_TO_ANG(90)) << 14;
}

fx32 func_02017f54(UnkAngleStruct* param1, UnkAngleStruct param2) {
    fx32 temp_r1 = FX32_ONE - func_01ff9364(&param1->angle_u, param2);
    return ROUND_FX32(POW_2(temp_r1));
}

bool func_02017f8c(VecFx32* param1) {
    bool var_r4;

    fx32 temp_r0   = func_01ff9258(param1->x, param1->y);
    fx32 temp_r0_3 = FX_MUL(temp_r0, temp_r0);

    if (temp_r0_3 == 0) {
        return false;
    }

    fx32 temp_r0_4 = FX_Inv(temp_r0_3);

    fx32 temp_r2 = param1->x;
    fx32 temp_r1 = param1->y;

    fx32 temp_r2_2 = FX_MUL(temp_r2, temp_r0_4);
    fx32 temp_r1_3 = FX_MUL(temp_r1, temp_r0_4);

    param1->x = temp_r2_2;
    param1->y = temp_r1_3;

    if (temp_r2_2 == 0 && temp_r1_3 == 0) {
        var_r4 = false;
    } else {
        var_r4 = true;
    }

    return var_r4;
}

void func_02018010(VecFx32* param1, s16 angle) {
    fx32 y1   = FX_MUL(param1->x, SIN(angle));
    fx32 x1   = FX_MUL(param1->x, COS(angle));
    param1->x = x1 - FX_MUL(param1->y, SIN(angle));
    param1->y = y1 + FX_MUL(param1->y, COS(angle));
}

bool func_020180a8(VecFx32* param1, fx32 param2) {
    fx32 value = func_01ff9258(param1->x, param1->y);

    if (value <= param2) {
        return false;
    }

    fx32 temp_r0 = FX_Div(param2, value);
    param1->x    = FX_MUL(param1->x, temp_r0);
    param1->y    = FX_MUL(param1->y, temp_r0);
    return true;
}

void func_02018114(VecFx16* param1, s16 angle) {
    fx32 x    = param1->x;
    param1->x = FX_MUL(x, COS(angle)) + FX_MUL(param1->z, SIN(angle));
    param1->z = FX_MUL(-x, SIN(angle)) + FX_MUL(param1->z, COS(angle));
}

void UICounter_Items_158::func_020181b4(const Vec2s* param1, const Vec2s* param2) {
    fx16 x;
    fx16 y;

    y               = ClampValue16Alt(param1->y, param1->y, param2->y);
    x               = ClampValue16Alt(param1->x, param1->x, param2->x);
    this->mUnk_00.x = x;
    this->mUnk_00.y = y;

    y               = ABS(param1->y - param2->y);
    x               = ABS(param1->x - param2->x);
    this->mUnk_04.x = x;
    this->mUnk_04.y = y;
}

void UICounter_Items_158::func_02018214(Vec2s* param1) {
    Vec2s sp0;

    s16 div_x = this->mUnk_04.x / 2;
    s16 div_y = this->mUnk_04.y / 2;

    sp0.x = param1->x - div_x;
    sp0.y = param1->y - div_y;

    Vec2s_Copy(&sp0, &this->mUnk_00);
}

void UICounter_Items_158::func_02018268(s16 param1, unk32 param2) {
    UnkStruct_func_02019580* temp_r0 = data_0204a110.func_02019580(param1, param2);
    s32 temp_r2;
    s32 temp_r2_2;
    s16 new_var;
    s16 temp_r4;
    s16 temp_r0_2;

    temp_r2   = temp_r0->unk_04.unk_b00;
    temp_r2_2 = temp_r0->unk_04.unk_b08;

    new_var = temp_r2;

    temp_r4   = func_ov000_02057688(temp_r0->unk_02, temp_r2_2);
    temp_r0_2 = func_ov000_02057640(temp_r0->unk_00, temp_r0->unk_04.unk_b00);

    this->mUnk_00.x = temp_r0_2;
    this->mUnk_00.y = temp_r4;
    this->mUnk_04.x = new_var;
    this->mUnk_04.y = temp_r2_2;
}
