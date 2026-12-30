#include "Course/CourseManager.hpp"
#include "Game/GameModeManager.hpp"
#include "MainGame/AdventureMode.hpp"
#include "Unknown/UnkStruct_0204af1c.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"

static const u16 data_ov031_02110f88[] = {
    0x2A, 0x29, 0x28, 0x27, 0x26, 0x0D, 0x0E, 0x0F, 0x10, 0x11, 0x12, 0x13, 0x14, 0x16, 0x15, 0x17, 0x18, 0x19,
    0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x49, 0x4A, 0x4B, 0x4C, 0x4D, 0x00,
};

AdventureModeManager_1B0::AdventureModeManager_1B0() :
    mUnk_1C(0x5F, 0x09),
    mUnk_4C(false) {
    this->mUnk_18 = true;
    this->mUnk_19 = true;
}

void AdventureModeManager_1B0::func_ov031_0210fad0() {
    UnkStruct_027e0cd8_04_0C* temp_r4 = gpCourseManager->mUnk_04->mUnk_0C;

    if (data_027e09a4->UnkCheck2() || data_027e09a4->CurrentSceneIndex() == SceneIndex_f_hyral) {
        this->mUnk_4C = true;
    } else {
        this->mUnk_4C = false;
    }

    if (temp_r4->mUnk_08 < 0) {
        this->mUnk_34.UnknownAction(0x60, data_ov031_02110f88[temp_r4->mUnk_08 + 5]);
    } else if (temp_r4->mUnk_08 > 0) {
        this->mUnk_34.UnknownAction(0x60, data_ov031_02110f88[temp_r4->mUnk_08 + 4]);
    } else {
        this->mUnk_4C = false;
    }
}

void AdventureModeManager_1B0::vfunc_08(Input* pButtons, TouchControl* pTouchControl) {
#pragma unused(pButtons, pTouchControl)
}

struct stack_struct {
    /* 00 */ void* mUnk_00;
    /* 04 */ unk8 mUnk_04;
    /* 05 */ unk8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */
};

void AdventureModeManager_1B0::vfunc_10(unk8* param1) {
#pragma unused(param1)

    stack_struct sp8;

    if (!GetAdventureModeManager()->func_ov024_020c681c()) {
        return;
    }

    if (GetAdventureModeManager()->mAllowMapPaint && (data_027e09a4->func_ov000_02070560()->sceneIndex != SceneIndex_d_flame ||
                                                      data_027e09a4->func_ov000_02070560()->roomIndex != 6)) {
        data_0204af1c.func_0201aa44((UnkStruct_ov019_020d24c8_28_258*) &this->mUnk_1C, &this->mUnk_1C.mPos, 0x00, NULL);
    }

    if (this->mUnk_4C == 0) {
        return;
    }

    sp8.mUnk_06 = 0x00;
    MI_CpuClear32(&sp8, sizeof(sp8));
    sp8.mUnk_05 = -1;
    sp8.mUnk_04 = 0x01;

    Vec2s sp4(this->mUnk_34.mUnk_0E.x / 2, GX_LCD_SIZE_Y - this->mUnk_34.mUnk_0E.y / 2);
    data_0204af1c.func_0201aa44((UnkStruct_ov019_020d24c8_28_258*) &this->mUnk_34, &sp4, 0x02, &sp8);
}
