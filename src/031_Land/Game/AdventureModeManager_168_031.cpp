#include "Course/CourseManager.hpp"
#include "Game/GameModeManager.hpp"
#include "MainGame/AdventureMode.hpp"
#include "Save/AdventureFlags.hpp"
#include "Unknown/UICounterManager.hpp"
#include "Unknown/UnkStruct_0204a088.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_027e0998.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "Unknown/UnkStruct_ov000_020b51b8.hpp"
#include "Unknown/UnkStruct_ov000_020b5214.hpp"
#include "Unknown/UnkStruct_ov024_020d8660.hpp"
#include "Unknown/UnkStruct_ov024_020d8694.hpp"
#include "flags.h"

AdventureModeManager_168::AdventureModeManager_168(GameModeManagerBase_104* param1) :
    mUnk_10(param1),
    mUnk_14(0x00),
    mUnk_18(0x00),
    mUnk_1C(0x00),
    mUnk_20(true),
    mUnk_21(false) {
    data_0204a088->func_ov000_020611dc(this, 0x01);
}

AdventureModeManager_168::~AdventureModeManager_168() {}

void AdventureModeManager_168::vfunc_54(unk32 param1, unk32 param2) {
    if (param2 != 1) {
        return;
    }

    switch (param1) {
        case 5:
        case 7:
        case 8:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 16:
        case 19:
        case 20:
        case 21:
            this->func_ov031_0210dd64(param1);
            break;
        case 9:
            if (!this->mUnk_21) {
                this->func_ov031_0210dd64(param1);
            }
            break;
        default:
            break;
    }
}

void AdventureModeManager_168::vfunc2_14(unk32 param1) {
    s32 temp_r0;
    SceneIndex courseIndex;

    switch (param1) {
        case 0:
            courseIndex = data_027e09a4->CurrentSceneIndex();
            temp_r0     = gpCourseManager->mpMapMgr->func_ov000_02080a44();

            if (courseIndex == SceneIndex_f_hyral && data_027e0ce0->mUnk_03) {
                goto skip;
            }

            if (courseIndex == SceneIndex_f_bridge2 && temp_r0 == 0x3A &&
                !data_027e09b8->HasAdventureFlag(AdventureFlag_MetLinebeckFirstTime2)) {
                goto skip;
            }

            if (courseIndex == SceneIndex_b_sand || courseIndex == SceneIndex_tekiya00 || courseIndex == SceneIndex_tekiya01 ||
                courseIndex == SceneIndex_tekiya02 || courseIndex == SceneIndex_tekiya03 ||
                courseIndex == SceneIndex_tekiya04 || courseIndex == SceneIndex_tekiya05 ||
                courseIndex == SceneIndex_tekiya06 || courseIndex == SceneIndex_tekiya07 ||
                courseIndex == SceneIndex_tekiya08 || courseIndex == SceneIndex_tekiya09) {
                goto skip;
            }

            if (data_ov024_020d8660->mUnk_1C == 0x00) {
                if (courseIndex == SceneIndex_f_passenger) {
                    data_ov000_020b51b8.func_ov000_0206c9a8(0x102, 0x00, 0x7F, 0x00);
                } else if (courseIndex == SceneIndex_f_flame && gpCourseManager->func_ov000_02081d5c() == 0x02) {
                    data_ov000_020b5214.func_ov000_0206dc60(0x198);
                } else {
                    gpCourseManager->mpMapMgr->func_ov000_020809d8(0, -1);
                }
            }

        skip:
            this->func_ov031_0210dd64(param1);
            break;
        case 2:
        case 6:
            this->func_ov031_0210dd64(param1);
            break;
        case 9:
            if (this->mUnk_21) {
                this->func_ov031_0210dd64(param1);
                this->mUnk_21 = false;
            }
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        default:
            break;
    }

    if (GetAdventureModeManager()->mUnk_1BC != NULL) {
        GetAdventureModeManager()->mUnk_1BC->mUnk_34 = true;
    }
}

void AdventureModeManager_168::vfunc2_18(unk32 param1) {
    this->mUnk_1C = 0;
    this->mUnk_18 = 0;
    this->mUnk_14 = 0;

    data_ov024_020d8694->func_ov024_020cb0c4();

    if (param1 != 0x06 && param1 != 0x05 && param1 != 0x0A && param1 != 0x07) {
        GetAdventureModeManager()->func_ov024_020c6c60();
        data_ov000_020b504c.func_ov000_02067f5c(0x00);
    }

    if (GetAdventureModeManager()->mUnk_1BC != NULL && param1 != 0x06 && param1 != 0x02) {
        GetAdventureModeManager()->mUnk_1BC->mUnk_34 = false;
    }
}

void AdventureModeManager_168::vfunc_5C(unk32 param1) {
#pragma unused(param1)
}

void AdventureModeManager_168::vfunc_58(unk32 param1, unk32 param2) {
#pragma unused(param2)

    if (param1 == 0x05 || param1 == 0x07 || param1 == 0x0A) {
        GetAdventureModeManager()->func_ov024_020c6c60();
        data_ov000_020b504c.func_ov000_02067f5c(0x00);
    }
}

void AdventureModeManager_168::func_ov031_0210dd64(unk32 param1) {
    if (!data_ov024_020d8660->func_ov024_020c4d74() || (data_ov024_020d8660->mUnk_1C == 0x05)) {
        unk32 var_r7 = 0x00;

        if (param1 != 0x06) {
            var_r7 = 0x01;
        }

        if (data_ov024_020d8660->func_ov024_020c4d74()) {
            data_ov024_020d8660->mUnk_00->vfunc_20(var_r7);
        } else {
            data_0204a110.func_02019538(0x00, var_r7);
        }

        if (data_027e0998->func_ov024_020c7354()) {
            gpCurrentGameModeMgr->mUnk_004.func_0201c0c4(0x66);
        }

        if (param1 != 0x06) {
            gpUICounterManager->func_ov024_020cd458(data_027e0ce0->mUnk_2C->GetCurrentItem(), true);
            gpUICounterManager->func_ov024_020cd420();
        }
    }

    func_ov005_020b6520();
    this->mUnk_14 = func_ov005_020b6d00(&this->mUnk_10);
    this->mUnk_1C = func_ov005_020b6fbc(&this->mUnk_10);

    if (param1 != 0x06) {
        this->mUnk_1C->func_ov005_020b7140();
    }

    if (!this->mUnk_20) {
        this->mUnk_1C->Detach();
    }

    if (data_027e09a4->GetCurrentCourseEntry()->unk_10 == 0x06 && data_027e09a4->CurrentSceneIndex() == SceneIndex_f_trnnpc) {
        UnkStruct_027e0cd8_04* temp_r3 = gpCourseManager->mUnk_04;

        if (temp_r3->mUnk_40[temp_r3->mUnk_10][temp_r3->mUnk_11] != 0x03) {
            this->func_ov031_0210df70(false);
        }
    }

    if (gOverlayManager.IsTower() && GET_FLAG2(gpCourseManager->mpMapMgr->mUnk_128, UnkFlags2_11)) {
        this->mUnk_18 = func_ov005_020b78dc(&this->mUnk_10);
    }

    if (this->mUnk_21) {
        GetAdventureModeManager()->mUnk_1C0 = true;
        return;
    }

    GetAdventureModeManager()->func_ov024_020c6b8c();
}

void AdventureModeManager_168::func_ov031_0210df60(unk32 param1) {
    this->mUnk_14->func_ov005_020b6f68(param1);
}

void AdventureModeManager_168::func_ov031_0210df70(bool param1) {
    AdventureModeManager_168_1C* temp_r4;

    if (param1 != this->mUnk_20) {
        temp_r4       = this->mUnk_1C;
        this->mUnk_20 = param1;

        if (temp_r4 != NULL) {
            if (param1) {
                this->mUnk_10->Append(temp_r4);
                temp_r4->vfunc_18();
            } else {
                temp_r4->Detach();
            }
        }
    }
}

bool AdventureModeManager_168::func_ov031_0210dfcc() {
    return this->mUnk_1C->mUnk_46;
}

bool AdventureModeManager_168::func_ov031_0210dfd8() {
    if (this->mUnk_14 != NULL && this->mUnk_14->func_ov005_020b6f40()) {
        return true;
    }

    return false;
}
