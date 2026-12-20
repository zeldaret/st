#include "System/SysHWController.hpp"
#include "System/OverlayManager.hpp"
#include "Unknown/UnkStruct_ov000_020b50c0.hpp"
#include "flags.h"
#include "types.h"

#include <nitro/gx.h>
#include <nitro/pad.h>
#include <nitro/pm.h>

DECL_STATIC_INSTANCE(SysHWController);

static SysHWEnableCallback sHWEnableCallbacks[SysHWType_Max] = {
    SysHWController::EnableBottomScreen,    // SysHWType_BottomScreen
    SysHWController::EnableTopScreen,       // SysHWType_TopScreen
    SysHWController::EnableRenderingEngine, // SysHWType_RenderingEngine
    SysHWController::EnableLCD,             // SysHWType_LCD
};

static SysHWDisableCallback sHWDisableCallbacks[SysHWType_Max] = {
    GX_DispOff,                              // SysHWType_BottomScreen
    SysHWController::DisableTopScreen,       // SysHWType_TopScreen
    SysHWController::DisableRenderingEngine, // SysHWType_RenderingEngine
    SysHWController::DisableLCD,             // SysHWType_LCD
};

bool SysHWController::EnableBottomScreen(void) {
    GX_DispOn();
    return true;
}

bool SysHWController::EnableTopScreen(void) {
    GXS_DispOn();
    return true;
}

bool SysHWController::EnableRenderingEngine(void) {
    GX_SetPower(GX_GetPower() | GX_POWER_RE);
    return true;
}

void SysHWController::DisableRenderingEngine(void) {
    GX_SetPower(GX_GetPower() & ~GX_POWER_RE);
}

bool SysHWController::EnableLCD(void) {
    return PM_SetLCDPower(PM_LCD_POWER_ON);
}

void SysHWController::DisableLCD(void) {
    PM_SetLCDPower(PM_LCD_POWER_OFF);
}

void SysHWController::DisableTopScreen(void) {
    GXS_DispOff();
}

SysHWController::SysHWController() :
    mUnk_02(SysHWFlag_None),
    mUnk_04(0),
    mIsSleeping(false) {
    this->mUnk_00 = this->mUnk_02;
}

#pragma opt_common_subs off

void SysHWController::EnableHW(SysHWType hwType) {
    if (GET_FLAG2(this->mUnk_00, hwType)) {
        return;
    }

    if (!this->mIsSleeping) {
        if (sHWEnableCallbacks[hwType]()) {
            SET_FLAG2(this->mUnk_00, hwType);
            SET_FLAG2(this->mUnk_02, hwType);
        }
    } else {
        SET_FLAG2(this->mUnk_02, hwType);
    }
}

void SysHWController::DisableHW(SysHWType hwType) {
    if (!GET_FLAG2(this->mUnk_00, hwType)) {
        return;
    }

    if (!this->mIsSleeping) {
        UNSET_FLAG2(this->mUnk_00, hwType);
        sHWDisableCallbacks[hwType]();
    } else {
        UNSET_FLAG2(this->mUnk_02, hwType);
    }
}

void SysHWController::ForceEnableHW(SysHWType hwType) {
    if (GET_FLAG2(this->mUnk_00, hwType)) {
        return;
    }

    if (sHWEnableCallbacks[hwType]()) {
        SET_FLAG2(this->mUnk_00, hwType);
    }

    SET_FLAG2(this->mUnk_02, hwType);
}

#pragma opt_common_subs reset

void SysHWController::Update() {
    if (this->mIsSleeping) {
        if (!PAD_DetectFold()) {
            this->WakeUp();
        } else if (this->mUnk_04 == 0) {
            this->ToggleSleepMode();
            this->WakeUp();
        }
    } else if (PAD_DetectFold()) {
        if (this->mUnk_04 != 0) {
            this->Sleep();
        } else {
            if (OverlayManager::func_020147a8()) {
                data_ov000_020b50c0.func_ov000_02069e9c();
            }

            this->ToggleSleepMode();

            if (OverlayManager::func_020147a8()) {
                data_ov000_020b50c0.func_ov000_02069f14();
            }
        }
    } else if ((this->mUnk_00 & 0x0F) != (this->mUnk_02 & 0x0F)) {
        for (u16 var_r6 = 0; var_r6 < SysHWType_Max; var_r6++) {
            if ((this->mUnk_02 & (1 << var_r6)) && !(this->mUnk_00 & (1 << var_r6))) {
                this->EnableHW((SysHWType) var_r6);
            }
        }
    }
}

void SysHWController::WakeUp() {
    this->mIsSleeping = false;

    for (u16 var_r5 = 0; var_r5 < SysHWType_Max; var_r5++) {
        if (GET_FLAG2(this->mUnk_02, var_r5)) {
            this->EnableHW((SysHWType) var_r5);
        }
    }

    if (OverlayManager::func_020147a8()) {
        data_ov000_020b50c0.func_ov000_02069f14();
    }
}

void SysHWController::Sleep() {
    if (OverlayManager::func_020147a8()) {
        data_ov000_020b50c0.func_ov000_02069e9c();
    }

    for (u16 var_r4 = 0; var_r4 < SysHWType_Max; var_r4++) {
        if (var_r4 != SysHWType_RenderingEngine) {
            this->DisableHW((SysHWType) var_r4);
        }
    }

    this->mIsSleeping = true;
}

void SysHWController::ToggleSleepMode() {
    PM_GoSleepMode(0x0C, 0x00, 0x00);
}
