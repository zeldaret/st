#pragma once

#include "input.hpp"
#include "types.h"

class SysResetMain {
public:
    /* 00 (vtable) */
    /* 04 */ u16 mTimer;
    /* 06 */ unk16 mBrightnessBottom;
    /* 08 */ unk16 mBrightnessTop;
    /* 0A */ u8 mScreen;
    /* 0B */ u8 mReady; // bool?
    /* 0C */ bool mCanReset;
    /* 10 */

    SysResetMain();

    // data_020443d8 vtable
    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual int vfunc_04();

    // main
    bool func_02020110(bool param1);
};

class SysReset {
public:
    /* 00 */ SysResetMain mMain;
    /* 10 */ Input mButtons;
    /* 16 */ bool mComboReleased;
    /* 18 */

    SysReset();

    // main
    void SoftReset(void);
    bool Update(bool param1);
};

#define gSysReset StaticInstance<SysReset>::sInstance
