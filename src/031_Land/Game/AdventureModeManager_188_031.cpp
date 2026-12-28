#include "MainGame/AdventureMode.hpp"
#include "Unknown/UnkStruct_0204a088.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204e5f8.hpp"

void AdventureModeManager_188_14::vfunc_0C(void) {
    data_0204a088->func_ov000_02061224();
}

AdventureModeManager_188::AdventureModeManager_188(GameModeManagerBase_104* param1) :
    mUnk_10(param1) {
    this->mUnk_14.mDoScreen[ScreenType_Top] = false;
    data_0204a088->func_ov000_020611dc(this, 0x07);
}

void AdventureModeManager_188::vfunc2_08(unk32 param1) {
    if (param1 == 1) {
        this->mUnk_14.func_0201bb84(0x14, 0x02, 0x14);
        data_0204e5f8.func_0201b9a8(&this->mUnk_14);
    }
}

void AdventureModeManager_188::vfunc2_0C(unk32 param1) {
    if (param1 == 1 && this->mUnk_14.mUnk_0D == this->mUnk_14.mUnk_10h) {
        data_0204a088->func_ov000_02061230();
    }
}

void AdventureModeManager_188::vfunc2_14(unk32 param1) {
    if (param1 != 1) {
        this->mUnk_0C = func_ov009_020b6520(&this->mUnk_10);
    }
}

void AdventureModeManager_188::vfunc_54(unk32 param1, unk32 param2) {
    if (param1 == 1 && param2 == 1) {
        data_0204a088->mUnk_120 &= ~0x04;
        data_0204a088->mUnk_120 &= ~0x10;
        data_0204a088->func_ov000_02061248();
        data_0204a110.func_02019538(0x16, 0x01);
        this->mUnk_0C = func_ov009_020b6520(&this->mUnk_10);
    }
}

void AdventureModeManager_188::vfunc2_18(unk32 param1) {
    switch (param1) {
        case 0:
            break;
        case 1:
            this->mUnk_14.func_0201bb84(0x14, 0x02, 0x14);
            data_0204e5f8.func_0201b9a8(&this->mUnk_14);
            break;
        case 2:
            this->mUnk_0C->func_ov009_020b675c(0x01);
            break;
        default:
            break;
    }
}

void AdventureModeManager_188::vfunc_5C(unk32 param1) {
    switch (param1) {
        case 0:
            break;
        case 1:
            if (this->mUnk_14.mUnk_0D == this->mUnk_14.mUnk_10h) {
                data_0204a088->func_ov000_02061230();
            }
            break;
        default:
            break;
    }
}

void AdventureModeManager_188::vfunc_58(unk32 param1, unk32 param2) {
    if (param1 == 1 && param2 == 1) {
        data_0204a088->mUnk_120 |= 0x04;
        data_0204a088->mUnk_120 |= 0x10;
        data_0204a088->func_ov000_02061248();
        data_0204a110.func_02019538(0x00, 0x01);
    }
}
