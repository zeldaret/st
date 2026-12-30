#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkSystem2_UnkSubSystem9.hpp"

void UnkStruct_0204a110_Sub7::func_0201d628() {
    Vec2s sp24;
    Vec2s sp20;
    Vec2s sp1C;
    Vec2s sp18;
    u16 var_r1;
    u16 var_r2;

    this->mUnk_00 = false;
    this->mUnk_0C = data_027e0120;

    sp20.x = 0;
    sp20.y = 0;

    sp24.x = 0;
    sp24.y = 0;

    this->mUnk_04->func_0201e874(2, &sp24, &sp20, 0);

    if (data_0204a110.mGfxMode == GfxMode_1) {
        var_r1 = data_0204a110.mUnk_004 * 2;
    } else {
        var_r1 = data_0204a110.mUnk_004;
    }

    this->mUnk_04->mUnk_0D = var_r1;

    this->mUnk_08->func_0201ebf8(2, FX32_ONE, FX32_ONE, 0);

    if (data_0204a110.mGfxMode == 1) {
        var_r2 = data_0204a110.mUnk_004 * 2;
    } else {
        var_r2 = data_0204a110.mUnk_004;
    }

    this->mUnk_08->mUnk_0D = var_r2;

    UnkSubStruct1_Base2::func_0201e8d4(&sp1C, this->mUnk_04);
    data_0204a110.mUnk_E02 = -sp1C.x;

    UnkSubStruct1_Base2::func_0201e8d4(&sp18, this->mUnk_04);
    data_0204a110.mUnk_E04 = -sp18.y;

    UnkSetBG2Affine(&this->mUnk_0C, this->mUnk_04, true);
    UnkSetBG3Affine(&this->mUnk_0C, this->mUnk_04, true);
}

void UnkStruct_0204a110_Sub7::func_0201d79c() {
    Vec2s sp4;
    Vec2s sp0;

    if (this->mUnk_04->mUnk_0A) {
        this->mUnk_04->UpdateLogic(true, &this->mUnk_04->mUnk_24);

        UnkSubStruct1_Base2::func_0201e8d4(&sp4, this->mUnk_04);
        data_0204a110.mUnk_E02 = -sp4.x;

        UnkSubStruct1_Base2::func_0201e8d4(&sp0, this->mUnk_04);
        data_0204a110.mUnk_E04 = -sp0.y;
    }

    if (this->mUnk_08->mUnk_0A) {
        this->mUnk_08->UpdateLogic();
        this->mUnk_0C._00 = this->mUnk_0C._11 = FX_Div(FX32_ONE, this->mUnk_08->func_0201ec30());
        this->mUnk_01                         = true;
    }
}

void UnkStruct_0204a110_Sub7::func_0201da4c() {
    Vec2s sp14;
    Vec2s sp10;
    Vec2s spC;
    Vec2s sp8;

    if (this->mUnk_01) {
        this->mUnk_01 = false;
        UnkSetBG2Affine(&this->mUnk_0C, this->mUnk_04, true);
        UnkSetBG3Affine(&this->mUnk_0C, this->mUnk_04, true);
    }

    if (!this->mUnk_08->mUnk_0A && this->mUnk_08->func_0201ec30() == FX32_ONE) {
        this->mUnk_00 = false;
    }
}

void UnkStruct_0204a110_Sub7::func_0201db14(unk32 param1, unk32 param2, Vec2s* param3, Vec2s* param4, u16 param5,
                                            unk32 param6) {
    Vec2s sp8;
    Vec2s sp4;
    u16 temp_r5;

    this->mUnk_00 = true;

    temp_r5 = param5 * 2;

    //! TODO: fake match
    (void) ((f32) temp_r5);

    sp4 = *param4;
    sp8 = *param3;

    this->mUnk_04->func_0201e874(temp_r5, &sp8, &sp4, param6);
    this->mUnk_04->UnkOperations1();

    this->mUnk_08->func_0201ebf8(temp_r5, param1, param2, param6);
    this->mUnk_08->UnkOperations1();

    this->mUnk_0C._00 = this->mUnk_0C._11 = FX_Div(FX32_ONE, this->mUnk_08->func_0201ec30());
}

void UnkStruct_0204a110_Sub7::func_0201dc10(s16* param1, unk32 param2, u16 param3) {
    u16 var_r6  = param2 * 2;
    fx32 var_r7 = FX_Div(INT_TO_FX32(GX_LCD_SIZE_X), INT_TO_FX32(param1[2]));
    fx32 var_r0 = FX_Div(INT_TO_FX32(GX_LCD_SIZE_Y), INT_TO_FX32(param1[3]));

    if (var_r7 < var_r0) {
        if (var_r7 >= 0x2000) {
            var_r7 = 0x2000;
        }
    } else {
        if (var_r0 >= 0x2000) {
            var_r0 = 0x2000;
        }

        var_r7 = var_r0;
    }

    fx32 temp_r5 = FX_Div(INT_TO_FX32(GX_LCD_SIZE_X) - FX_MUL(INT_TO_FX32(param1[2]), var_r7), 0x2000);
    fx32 temp_r1 = FX_Div(INT_TO_FX32(GX_LCD_SIZE_Y) - FX_MUL(INT_TO_FX32(param1[3]), var_r7), 0x2000);

    fx32 mul3 = ROUND_FX32(FX_MUL(INT_TO_FX32(param1[1]), var_r7));
    fx32 mul4 = ROUND_FX32(FX_MUL(INT_TO_FX32(param1[0]), var_r7));

    mul4 -= ROUND_FX32(temp_r5);
    mul3 -= ROUND_FX32(temp_r1);

    Vec2s sp10(0, 0);
    Vec2s spC(mul4, mul3);
    this->func_0201db14(0x1000, var_r7, &sp10, &spC, var_r6, param3);
}

void UnkStruct_0204a110_Sub7::func_0201dd58(unk32 param1, unk32 param2) {
    Vec2s sp8;
    Vec2s sp4;
    u16 temp_r6;

    this->mUnk_00 = true;

    temp_r6 = param1 * 2;

    //! TODO: fake match
    (void) ((f32) temp_r6);

    sp4.x = 0;
    sp4.y = 0;

    UnkSubStruct1_Base2::func_0201e8d4(&sp8, this->mUnk_04);

    this->mUnk_04->func_0201e874(temp_r6, &sp8, &sp4, param2);
    this->mUnk_04->UnkOperations1();

    this->mUnk_08->func_0201ebf8(temp_r6, this->mUnk_08->func_0201ec30(), FX32_ONE, param2);
    this->mUnk_08->UnkOperations1();
}
