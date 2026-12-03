#include "CommonFuncs.hpp"
#include "Player/LinkStateHit.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"

static const unk16 data_ov031_02110886[] = {0x8D4, 0x8D7, 0x8D8, 0x8D5, 0x8D6, 0x8D3, 0x8D2, 0x8ED, 0x8EC};
static const unk16 data_ov031_02110874[] = {0x8F0, 0x8F3, 0x8F4, 0x8F1, 0x8F2, 0x8EF, 0x8EE, 0x8ED, 0x8EC};
static const unk16 data_ov031_02110898[] = {0x8DB, 0x8DE, 0x8DF, 0x8DC, 0x8DD, 0x8DA, 0x8D9, 0x8ED, 0x8EC};

LinkStateHit_BC::LinkStateHit_BC(unk32 param1) {
    this->mUnk_00         = param1;
    this->mUnk_04.mUnk_00 = 0x00;
}

void LinkStateHit_BC::func_ov031_020e0284(UnkAngleStruct param1, unk32 param2, VecFx32 *param3) {

    data_027e0ce0->func_ov000_0208ba94(this->mUnk_00, param3);

    if (this->mUnk_00 == 1) {
        VecFx32 spC;

        spC.x = -FX_F32_TO_FX32(0.6f);
        spC.y = 0;
        spC.z = 0;

        func_01ff9638(&spC, param1.angle_s);
        VEC_Add(param3, &spC, param3);
    } else if (param2 == 3) {
        VecFx32 sp0;

        sp0.x = FX_F32_TO_FX32(0.10f);
        sp0.y = 0;
        sp0.z = FX32_HALF;

        func_01ff9638(&sp0, param1.angle_s);
        VEC_Add(param3, &sp0, param3);
    }
}

void LinkStateHit_BC::func_ov031_020e0368(UnkAngleStruct param1, unk32 param2) {
    VecFx32 sp18;
    VecFx32 spC;
    volatile VecFx16 sp4;
    u16 var_r2;
    UnkSystem7_UnkStruct_00 *temp_r2;

    if (param2 == -1) {
        return;
    }

    this->mUnk_04.func_ov000_020a0334();
    this->func_ov031_020e0284(param1, param2, &sp18);

    if (this->mUnk_00 == 1) {
        var_r2 = 0xD06D;

        if (data_027e0ce0->mPhantomId != ActorId_PMTB) {
            var_r2 = 0x8AC;
        }

        param1.angle_s += 0x4B2E;
    } else {
        if (data_027e0ce0->mUnk_2C->HasItem(ItemFlag_LokomoSword)) {
            var_r2 = data_ov031_02110898[param2];
        } else if (data_027e0ce0->mUnk_2C->GetTearsAmount() == MAX_TEARS_OF_LIGHT) {
            var_r2 = data_ov031_02110886[param2];
        } else {
            var_r2 = data_ov031_02110874[param2];
        }

        switch (param2) {
            case 3:
                data_027e0cec->func_ov000_0209ff8c(&this->mUnk_04, var_r2, &sp18, 1);

                if (this->mUnk_04.mUnk_00 != NULL) {
                    spC.x = 0;
                    spC.y = 0;
                    spC.z = FX32_ONE;

                    func_01ff9638(&spC, param1.angle_s);

                    sp4.x = spC.x;
                    sp4.y = spC.y;
                    sp4.z = spC.z;

                    temp_r2            = this->mUnk_04.mUnk_00;
                    temp_r2->mUnk_50.x = sp4.x;
                    temp_r2->mUnk_50.y = sp4.y;
                    temp_r2->mUnk_50.z = sp4.z;
                }

                return;
            case 0:
            case 4:
                param1.angle_s += 0x4000;
                break;
            default:
                break;
        }
    }

    data_027e0cec->func_ov000_0209ff8c(&this->mUnk_04, var_r2, &sp18, 1);
    s16 angle = *(volatile s16 *) &param1.angle_s;

    if (this->mUnk_04.mUnk_00 != NULL) {
        this->mUnk_04.mUnk_00->mUnk_56 = angle;
    }
}

void LinkStateHit_BC::func_ov031_020e0550(UnkAngleStruct param1, unk32 param2) {
    if (param2 == -1) {
        return;
    }

    VecFx32 sp0;
    this->func_ov031_020e0284(param1, param2, &sp0);

    UnkSystem7_UnkStruct_00 *temp_r0 = this->mUnk_04.mUnk_00;
    if (temp_r0 != NULL) {
        temp_r0->mUnk_28.x = sp0.x + temp_r0->mUnk_20->mUnk_00->mUnk_04.x;
        temp_r0->mUnk_28.y = sp0.y + temp_r0->mUnk_20->mUnk_00->mUnk_04.y;
        temp_r0->mUnk_28.z = sp0.z + temp_r0->mUnk_20->mUnk_00->mUnk_04.z;
    }
}

void LinkStateHit_BC::func_ov031_020e05fc() {
    if (data_027e0cec != NULL) {
        data_027e0cec->func_ov000_020a0110(&this->mUnk_04);
    }
}
