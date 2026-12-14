#include "MainGame/AdventureMode.hpp"
#include "Player/LinkStateActorPush.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0d34.hpp"

void AdventureModeManager_168_14_1C::vfunc_08(const InputInformations* param1) {
    LinkStateActorPush_60* temp_r0;
    unk32* temp_r5;
    unk32* temp_r6;

    temp_r5 = param1->pNextBtnId;
    temp_r6 = param1->pBtnId;
    temp_r0 = data_027e0d34->func_ov031_020d99cc();

    if (temp_r0 == NULL || *temp_r5 == BTN_ID_UNK_02 || *temp_r6 == BTN_ID_UNK_02 || data_027e0ce0->func_ov000_0208be70()) {
        if (*temp_r5 == BTN_ID_UNK_2B || *temp_r5 == BTN_ID_UNK_2C || *temp_r5 == BTN_ID_UNK_3E) {
            *temp_r5 = -1;
        }

        this->mUnk_0C = 0;

    } else if (*temp_r6 == BTN_ID_NONE) {
        this->func_ov048_02136f78(temp_r0, param1->pTouchControl, temp_r5, temp_r6);
    }
}

void AdventureModeManager_168_14_1C::vfunc_0C(const UnkStruct6* param1) {
    LinkStateActorPush_60* temp_r0 = data_027e0d34->func_ov031_020d99cc();

    if (temp_r0 != NULL && data_0204a110.func_02019514() == 0 && param1->unk_00[0] == 0) {
        temp_r0->func_ov048_021350c0();
    }
}
