#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkSystem2_UnkSubSystem9.hpp"

void UnkStruct_0204a110_Sub8::func_0201de24() {
    Vec2s sp34;
    Vec2s sp30;
    u16 var_r1;

    this->mUnk_04 = 0;
    this->mUnk_08 = false;

    sp30.x = 0;
    sp30.y = 0;

    sp34.x = 0;
    sp34.y = 0;

    this->mUnk_0C->func_0201e874(2, &sp34, &sp30, 0);

    if (data_0204a110.mGfxMode == GfxMode_1) {
        var_r1 = data_0204a110.mUnk_004 * 2;
    } else {
        var_r1 = data_0204a110.mUnk_004;
    }

    this->mUnk_0C->mUnk_0D = var_r1;
    this->mUnk_0C->UpdateLogic(true, &this->mUnk_0C->mUnk_24);

    UnkSetBG0Offset(this->mUnk_0C, true);
    UnkSetBG1Offset(this->mUnk_0C, true);
    UnkSetBG2Offset(this->mUnk_0C, true);
    UnkSetBG2Affine(&data_027e0120, this->mUnk_0C, true);
    UnkSetBG3Affine(&data_027e0120, this->mUnk_0C, true);

    data_0204a110.mUnk_E02 = 0;
}

void UnkStruct_0204a110_Sub8::func_0201e0e4() {
    Vec2s sp0;

    if (this->mUnk_0C->mUnk_0A || this->mUnk_0C->mUnk_0B) {
        this->mUnk_0C->UpdateLogic(true, &this->mUnk_0C->mUnk_24);
        UnkSubStruct1_Base2::func_0201e8d4(&sp0, this->mUnk_0C);
        data_0204a110.mUnk_E02 = -sp0.x;
    }
}

void UnkStruct_0204a110_Sub8::func_0201e258() {
    if (this->mUnk_00 == 0) {
        if (this->mUnk_04 & UNK_FLAG_BG0) {
            UnkSetBG0Offset(this->mUnk_0C, false);
        }

        if (this->mUnk_04 & UNK_FLAG_BG1) {
            UnkSetBG1Offset(this->mUnk_0C, false);
        }

        if (this->mUnk_04 & UNK_FLAG_BG2) {
            UnkSetBG2Offset(this->mUnk_0C, false);
            UnkSetBG2Affine(&data_027e0120, this->mUnk_0C, false);
        }

        if (this->mUnk_04 & UNK_FLAG_BG3) {
            UnkSetBG3Affine(&data_027e0120, this->mUnk_0C, false);
        }
    } else {
        if (this->mUnk_04 & UNK_FLAG_BG0) {
            UnkSetBG0Offset(this->mUnk_0C, true);
        }

        if (this->mUnk_04 & UNK_FLAG_BG1) {
            UnkSetBG1Offset(this->mUnk_0C, true);
        }

        if (this->mUnk_04 & UNK_FLAG_BG2) {
            UnkSetBG2Offset(this->mUnk_0C, true);
            UnkSetBG2Affine(&data_027e0120, this->mUnk_0C, true);
        }

        if (this->mUnk_04 & UNK_FLAG_BG3) {
            UnkSetBG3Affine(&data_027e0120, this->mUnk_0C, true);
        }
    }

    if (!this->mUnk_0C->UnkCheck1()) {
        Vec2s spC;
        UnkSubStruct1_Base2::func_0201e8d4(&spC, this->GetUnk0C());

        if (spC.x == 0) {
            Vec2s sp8;
            UnkSubStruct1_Base2::func_0201e8d4(&sp8, this->GetUnk0C());

            if (sp8.y == 0) {
                this->mUnk_08 = false;
            }
        }
    }
}

void UnkStruct_0204a110_Sub8::func_0201e588(unk32 param1, unk32 param2, unk32 param3, u16 param4, unk32 param5) {
    Vec2s sp8;
    Vec2s sp4;

    this->mUnk_00 = param1;

    sp4.x = param2;
    sp4.y = param3;

    UnkSubStruct1_Base2::func_0201e8d4(&sp8, this->mUnk_0C);
    this->mUnk_0C->func_0201e874(param4, &sp8, &sp4, param5);
    this->mUnk_0C->UnkOperations1();
    this->mUnk_04 = UNK_FLAG_BG;
    this->mUnk_08 = true;
}

void UnkStruct_0204a110_Sub8::func_0201e610(unk32 param1, unk32 param2, unk32 param3, u16 param4, unk32 param5, unk32 param6) {
    Vec2s sp8;
    Vec2s sp4;

    this->mUnk_00 = param1;

    sp4.x = param2;
    sp4.y = param3;

    UnkSubStruct1_Base2::func_0201e8d4(&sp8, this->mUnk_0C);
    this->mUnk_0C->func_0201e874(param4, &sp8, &sp4, param5);
    this->mUnk_0C->UnkOperations1();
    this->mUnk_04 = param6;
    this->mUnk_08 = true;
}

void UnkStruct_0204a110_Sub8::func_0201e698(void) {
    this->mUnk_0C->UnkOperations2();
}

void UnkStruct_0204a110_Sub8::func_0201e6c4(s16 param1) {
    this->mUnk_0C->mUnk_08 = param1;
}
