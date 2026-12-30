#include "Unknown/UnkSystem2_UnkSubSystem9.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "nitro/math.h"

static Vec2p data_0204433c[] = {
    {0x000, 0x000}, {0x6C3, 0x000},  {0x5BC, 0x000},  {0x047, 0x047},
    {0x11E, 0x000}, {-0x047, 0x2C7}, {0x281, -0x047}, {-0x047, 0x281},
};

UnkSystem2_UnkSubSystem9::UnkSystem2_UnkSubSystem9() {
    this->mUnk_3C.x = 0;
    this->mUnk_3C.y = 0;
    this->mUnk_20   = 0;
    this->mUnk_24   = 0;
    this->mUnk_18   = 0;
    this->mUnk_1C   = 0;

    this->mUnk_10 = Vec2p::Empty();
    this->Init(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UnkSystem2_UnkSubSystem9::func_0201e754(u16 param1, Vec2s* param2, Vec2s* param3, fx32 param4, fx32 param5) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_ip;

    this->UnkInline1(param1);
    this->mUnk_30 = 0;
    this->mUnk_34 = param4;
    this->mUnk_38 = param5;

    temp_r2 = INT_TO_FX32(param2->y);
    temp_r1 = INT_TO_FX32(param2->x);

    this->mUnk_10.x = temp_r1;
    this->mUnk_10.y = temp_r2;

    this->mUnk_18 = temp_r1;
    this->mUnk_1C = temp_r2;

    temp_ip = INT_TO_FX32(param3->y);
    temp_r3 = INT_TO_FX32(param3->x);

    this->mUnk_20 = temp_r3;
    this->mUnk_24 = temp_ip;

    Vec2p sp0;
    sp0.x = this->mUnk_20 - this->mUnk_18;
    sp0.y = this->mUnk_24 - this->mUnk_1C;

    this->mUnk_3C = sp0;
}

void UnkSystem2_UnkSubSystem9::func_0201e7e4(u16 param1, Vec2s* param2, Vec2s* param3, fx32 param4, fx32 param5) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_ip;

    this->UnkInline1(param1);
    this->mUnk_30 = 0;
    this->mUnk_34 = param4;
    this->mUnk_38 = param5;

    param5  = INT_TO_FX32(param2->y);
    temp_r1 = INT_TO_FX32(param2->x);

    this->mUnk_10.x = temp_r1;
    this->mUnk_10.y = param5;

    this->mUnk_18 = temp_r1;
    this->mUnk_1C = param5;

    temp_ip = INT_TO_FX32(param3->y);
    temp_r3 = INT_TO_FX32(param3->x);

    this->mUnk_20 = temp_r3;
    this->mUnk_24 = temp_ip;

    Vec2p sp0;
    sp0.x = this->mUnk_20 - this->mUnk_18;
    sp0.y = this->mUnk_24 - this->mUnk_1C;

    this->mUnk_3C = sp0;
}

void UnkSystem2_UnkSubSystem9::func_0201e874(u16 buttonID, Vec2s* param2, Vec2s* param3, unk32 param4) {
    Vec2s spC;
    Vec2s sp8;

    sp8 = *param3;
    spC = *param2;

    this->func_0201e754(buttonID, &spC, &sp8, data_0204433c[param4].x, data_0204433c[param4].y);
}

void UnkSubStruct1_Base2::func_0201e8d4(Vec2s* pOut, UnkSubStruct1_Base2* thisx) {
    fx32 x  = ROUND_FX32(thisx->mUnk_10.x);
    fx32 y  = ROUND_FX32(thisx->mUnk_10.y);
    pOut->x = x;
    pOut->y = y;
}

void UnkSystem2_UnkSubSystem9::vfunc_08() {
    this->mUnk_30 =
        func_02015a18(INT_TO_FX32(this->mUnk_04), 0, 0, this->mUnk_34, INT_TO_FX32(this->mUnk_06), FX32_ONE, this->mUnk_38);
    this->mUnk_10.x = this->mUnk_18 + FX_MUL(this->mUnk_3C.x, this->mUnk_30);
    this->mUnk_10.y = this->mUnk_1C + FX_MUL(this->mUnk_3C.y, this->mUnk_30);
}

void UnkSystem2_UnkSubSystem9::vfunc_00() {
    this->vfunc_08();
}

void UnkSystem2_UnkSubSystem9::vfunc_04() {
    this->vfunc_08();
}

UnkSubStruct1_Base::UnkSubStruct1_Base() {
    this->mUnk_10.x = FX32_ONE;
    this->Init(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UnkSubStruct1_Base::func_0201ea14(u16 param1, unk32 param2, unk32 param3, fx32 param4, fx32 param5) {
    this->UnkInline1(param1);
    this->mUnk_20   = 0;
    this->mUnk_24   = param4;
    this->mUnk_28   = param5;
    this->mUnk_10.x = INT_TO_FX32(param2);
    this->mUnk_10.y = this->mUnk_10.x;
    this->mUnk_18   = INT_TO_FX32(param3);
    this->mUnk_2C   = this->mUnk_18 - this->mUnk_10.x;
}

void UnkSubStruct1_Base::func_0201ea68(u16 param1, unk32 param2, unk32 param3, unk32 param4) {
    this->func_0201ea14(param1, param2, param3, data_0204433c[param4].x, data_0204433c[param4].y);
}

u8 UnkSubStruct1_Base::func_0201eaa0() {
    return ROUND_FX32(this->mUnk_10.x);
}

void UnkSubStruct1_Base::vfunc_08() {
    this->mUnk_20 =
        func_02015a18(INT_TO_FX32(this->mUnk_04), 0, 0, this->mUnk_24, INT_TO_FX32(this->mUnk_06), FX32_ONE, this->mUnk_28);
    this->mUnk_10.x = this->mUnk_10.y + FX_MUL(this->mUnk_2C, this->mUnk_20);
}

void UnkSubStruct1_Base::vfunc_00() {
    this->vfunc_08();
}

void UnkSubStruct1_Base::vfunc_04() {
    this->vfunc_08();
}

UnkStruct_0204a110_Sub7_08::UnkStruct_0204a110_Sub7_08() {
    this->mUnk_10.x = FX32_ONE;
    this->Init(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UnkStruct_0204a110_Sub7_08::func_0201ebac(u16 param1, unk32 param2, unk32 param3, fx32 param4, fx32 param5) {
    this->UnkInline1(param1);
    this->mUnk_20   = 0;
    this->mUnk_24   = param4;
    this->mUnk_28   = param5;
    this->mUnk_10.x = param2;
    this->mUnk_10.y = this->mUnk_10.x;
    this->mUnk_18   = param3;
    this->mUnk_2C   = this->mUnk_18 - this->mUnk_10.x;
}

void UnkStruct_0204a110_Sub7_08::func_0201ebf8(u16 param1, unk32 param2, unk32 param3, unk32 param4) {
    this->func_0201ebac(param1, param2, param3, data_0204433c[param4].x, data_0204433c[param4].y);
}

fx32 UnkStruct_0204a110_Sub7_08::func_0201ec30() {
    return this->mUnk_10.x;
}

void UnkStruct_0204a110_Sub7_08::vfunc_08() {
    this->mUnk_20 =
        func_02015a18(INT_TO_FX32(this->mUnk_04), 0, 0, this->mUnk_24, INT_TO_FX32(this->mUnk_06), FX32_ONE, this->mUnk_28);
    this->mUnk_10.x = this->mUnk_10.y + FX_MUL(this->mUnk_2C, this->mUnk_20);
}

void UnkStruct_0204a110_Sub7_08::vfunc_00() {
    this->vfunc_08();
}

void UnkStruct_0204a110_Sub7_08::vfunc_04() {
    this->vfunc_08();
}

UnkSubStruct1_Derived1::UnkSubStruct1_Derived1() {
    this->mUnk_10.x = FX32_ONE;
    this->Init(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UnkSubStruct1_Derived1::func_0201ed30(u16 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5) {
    this->UnkInline1(param1);
    this->mUnk_20   = 0;
    this->mUnk_24   = param4;
    this->mUnk_28   = param5;
    this->mUnk_10.x = INT_TO_FX32(param2);
    this->mUnk_10.y = this->mUnk_10.x;
    this->mUnk_18   = INT_TO_FX32(param3);
    this->mUnk_2C   = this->mUnk_18 - this->mUnk_10.x;
}

void UnkSubStruct1_Derived1::func_0201ed84(u16 param1, unk32 param2, unk32 param3, unk32 param4) {
    this->func_0201ed30(param1, param2, param3, data_0204433c[param4].x, data_0204433c[param4].y);
}

fx16 UnkSubStruct1_Derived1::func_0201edbc() {
    return ROUND_FX32(this->mUnk_10.x);
}

void UnkSubStruct1_Derived1::vfunc_08() {
    this->mUnk_20 =
        func_02015a18(INT_TO_FX32(this->mUnk_04), 0, 0, this->mUnk_24, INT_TO_FX32(this->mUnk_06), FX32_ONE, this->mUnk_28);
    this->mUnk_10.x = this->mUnk_10.y + FX_MUL(this->mUnk_2C, this->mUnk_20);
}

void UnkSubStruct1_Derived1::vfunc_00() {
    this->vfunc_08();
}

void UnkSubStruct1_Derived1::vfunc_04() {
    this->vfunc_08();
}

UnkSubStruct1_Derived2::UnkSubStruct1_Derived2() {
    this->mUnk_10 = Vec2p::Empty();
    this->Init(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UnkSubStruct1_Derived2::func_0201eed4(u16 param1, Vec2s* param2, Vec2s* param3) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r4;

    this->UnkInline1(param1);

    temp_r0 = INT_TO_FX32(param2->x);
    temp_r2 = INT_TO_FX32(param2->y);

    this->mUnk_10.x = temp_r0;
    this->mUnk_10.y = temp_r2;

    this->mUnk_18 = this->mUnk_10.x;
    this->mUnk_1C = this->mUnk_10.y;

    fx32 x        = INT_TO_FX32(param3->x);
    fx32 y        = INT_TO_FX32(param3->y);
    this->mUnk_20 = x;
    this->mUnk_24 = y;

    this->mUnk_30 = FX_Div(INT_TO_FX32(param3->x - param2->x), INT_TO_FX32(param1));
    this->mUnk_34 = FX_Div(INT_TO_FX32(param3->y - param2->y), INT_TO_FX32(param1));
}

void UnkSubStruct1_Derived2::func_0201ef78(Vec2s* pOut, UnkSubStruct1_Derived2* thisx) {
    fx32 x  = ROUND_FX32(thisx->mUnk_10.x);
    fx32 y  = ROUND_FX32(thisx->mUnk_10.y);
    pOut->x = x;
    pOut->y = y;
}

TitleScreen_Sub3::TitleScreen_Sub3() {
    this->mUnk_10.x = FX32_ONE;
    this->Init(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void TitleScreen_Sub3::func_0201effc(u16 param1, unk32 param2, unk32 param3) {
    this->UnkAction1(param1, param2, param3);
}

u8 TitleScreen_Sub3::func_0201f04c() {
    return ROUND_FX32(this->mUnk_10.x);
}

UnkSubStruct1_Derived3::UnkSubStruct1_Derived3() {
    this->mUnk_10.x = FX32_ONE;
    this->Init(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UnkSubStruct1_Derived3::func_0201f0c0(u16 param1, s32 param2, s32 param3) {
    this->UnkAction1(param1, param2, param3);
}

fx16 UnkSubStruct1_Derived3::func_0201f110() {
    return ROUND_FX32(this->mUnk_10.x);
}

void TitleScreen_Sub3_Base::vfunc_00() {
    for (s32 i = 0; i < this->mUnk_0D; i++) {
        this->mUnk_10.x += this->mUnk_20;
    }
}

void TitleScreen_Sub3_Base::vfunc_04() {
    for (s32 i = 0; i < this->mUnk_0D; i++) {
        this->mUnk_10.x -= this->mUnk_20;
    }
}

void UnkSubStruct1_Derived2::vfunc_00() {
    for (s32 i = 0; i < this->mUnk_0D; i++) {
        Vec2p sp0;
        sp0.x = this->mUnk_10.x + this->mUnk_30;
        sp0.y = this->mUnk_10.y + this->mUnk_34;

        this->mUnk_10 = sp0;
    }
}

void UnkSubStruct1_Derived2::vfunc_04() {
    for (s32 i = 0; i < this->mUnk_0D; i++) {
        Vec2p sp0;
        sp0.x = this->mUnk_10.x - this->mUnk_30;
        sp0.y = this->mUnk_10.y - this->mUnk_34;

        this->mUnk_10 = sp0;
    }
}
