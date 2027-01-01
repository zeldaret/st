#include "System/SysReset.hpp"
#include "CommonFuncs.hpp"
#include "Game/Game.hpp"
#include "System/OverlayManager.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204e640.hpp"
#include "Unknown/UnkStruct_ov000_020b50c0.hpp"
#include "global.h"
#include "nitro/gx.h"
#include "nitro/gx/gx_init.h"
#include "types.h"

DECL_STATIC_INSTANCE(SysReset);

static inline ScreenType GetScreen() {
    return GX_GetDispSelect() == GX_DISP_SELECT_MAIN_SUB ? ScreenType_Top : ScreenType_Bottom;
}

void SysResetMain::vfunc_00() {
    this->mScreen = GetScreen();
    this->mTimer += data_0204a110.mUnk_004;

    if (this->mTimer >= 36) {
        GX_SetMasterBrightness(0x10);
        GXS_SetMasterBrightness(0x10);
        this->mCanReset = true;
    } else {
        s16 var_r5 = Abs16(this->mBrightnessBottom);
        s32 var_r0 = Abs32(GX_GetMasterBrightness());
        if (var_r0 > var_r5) {
            this->mBrightnessBottom = GX_GetMasterBrightness();
        }

        var_r5 = Abs16(this->mBrightnessTop);
        var_r0 = Abs32(GXS_GetMasterBrightness());
        if (var_r0 > var_r5) {
            this->mBrightnessTop = GXS_GetMasterBrightness();
        }
    }
}

int SysResetMain::vfunc_04() {
    s32 brightness[ScreenType_Max];

    if (!this->mCanReset) {
        s32 temp_r0 = func_01ff9f14();

        if (temp_r0 < GX_LCD_SIZE_Y) {
            brightness[ScreenType_Bottom] = this->mBrightnessBottom;
            brightness[ScreenType_Top]    = this->mBrightnessTop;

            s32 div = temp_r0 / 32;
            s32 mod = temp_r0 % 32;

            if (div * 4 + mod / 2 < this->mTimer) {
                brightness[this->mScreen] = 0x10;
            }

            if (((5 - div) * 4) + (31 - mod) / 2 < this->mTimer) {
                brightness[1 - this->mScreen] = 0x10;
            }

            GX_SetMasterBrightness(brightness[0]);
            GXS_SetMasterBrightness(brightness[ScreenType_Top]);
        }
    }
}

THUMB_BEGIN

bool SysResetMain::func_02020110(bool param1) {
    if (gGame.mpCurrentGameMode != NULL && !gGame.mpCurrentGameMode->vfunc_24()) {
        return false;
    }

    if (OverlayManager::IsSecond() && gSaveManager.IsUnk210(2)) {
        return false;
    }

    if (OverlayManager::IsStartUp()) {
        return false;
    }

    if (param1) {
        //! TODO: fix wrong type
        if (data_0204e640.func_0201be08((UnkStruct_0204a110_Sub6*) this)) {
            data_ov000_020b50c0.func_ov000_02069c44(36);
            this->mReady = true;
            return true;
        }

        return false;
    }

    data_ov000_020b50c0.func_ov000_02069c44(1);
    this->mReady    = true;
    this->mCanReset = true;
    return true;
}

void SysReset::SoftReset(void) {
    Game::func_020131ec();
    GX_DispOff();
    REG_DISPCNT_SUB &= ~(1 << REG_GX_DISPCNT_MODE_SHIFT);
    OS_ResetSystem(1);
}

THUMB_END

bool SysReset::Update(bool param1) {
    this->mButtons.Process(this->mButtons.func_02013c08(data_02049b18.mButtons.cur));

    if (this->mMain.mReady) {
        if (this->mMain.mCanReset) {
            this->SoftReset();
        }

        return false;
    }

    if (CHECK_BUTTON_COMBO(this->mButtons.cur, PAD_BUTTON_START) && CHECK_BUTTON_COMBO(this->mButtons.cur, PAD_BUTTON_SELECT) &&
        CHECK_BUTTON_COMBO(this->mButtons.cur, PAD_BUTTON_L) && CHECK_BUTTON_COMBO(this->mButtons.cur, PAD_BUTTON_R)) {
        if (this->mComboReleased) {
            return this->mMain.func_02020110(param1);
        }
    } else {
        this->mComboReleased = true;
    }

    return false;
}
