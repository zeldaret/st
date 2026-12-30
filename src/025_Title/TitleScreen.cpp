#include "TitleScreen/TitleScreen.hpp"
#include "CommonFuncs.hpp"
#include "Game/GameMode.hpp"
#include "Player/TouchControl.hpp"
#include "System/SysLang.hpp"
#include "Unknown/UnkStruct_0204a060.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204af1c.hpp"
#include "Unknown/UnkStruct_027e0954.hpp"
#include "Unknown/UnkStruct_ov000_020b5214.hpp"
#include "versions.h"
#include <nitro/pad.h>

#include <string.h>

static TitleScreenPTMF<TitleScreen> data_ov025_020c5aec[TitleScreenState_Max] = {
    &TitleScreen::func_ov025_020c5200, // TitleScreenState_None
    &TitleScreen::func_ov025_020c5204, // TitleScreenState_IdleBeforeUI
    &TitleScreen::func_ov025_020c5240, // TitleScreenState_DrawUIOnInput
    &TitleScreen::func_ov025_020c53d0, // TitleScreenState_DrawUIOnCsCmd
    &TitleScreen::func_ov025_020c55a4, // TitleScreenState_IdleBeforeFileSelect
    &TitleScreen::func_ov025_020c55e4, // TitleScreenState_ToFileSelect
};

#if IS_JP
static const Vec2s data_ov025_020c5ae4(0x0000, 0x0000);
static const Vec2s data_ov025_020c5ae8(0x0000, 0x0020);
static const Vec2s data_ov025_020c5ae0(0x0100, 0x0080);

static const Vec2us data_ov025_020c7398(0x0100, 0x0080);
static const Vec2s data_ov025_020c7394(0x0000, 0x0094);
static const Vec2s data_ov025_020c7390(0x0100, 0x0020);
static const Vec2s data_ov025_020c738c(0x0100, 0x0020);
DUMMY_DATA(0x34);
DUMMY_DATA(0x34);
#else
static const Vec2s data_ov025_020c5ae4(0x0000, 0x0020);
static const Vec2s data_ov025_020c5ae8(0x0100, 0x0080);
static const Vec2us data_ov025_020c5ae0(0x0100, 0x0080);
#endif

TitleScreen::TitleScreen() :
    mState(TitleScreenState_None),
    mShowUI(false),
    mUnk_021(false) {
    this->mUnk_18 = 1;
    this->mUnk_19 = 1;
    this->mUnk_1A = 1;

    wchar_t acStack_54[32];
    const char* languageName              = data_02049be0.GetLanguageName();
    acStack_54[ARRAY_LEN(acStack_54) - 1] = '\0';
    strncpy((char*) acStack_54, languageName, sizeof(acStack_54) - 1);

    char* path = "/Screen/tex2d.bin";
    size_t len = strlen((char*) acStack_54);
    strncpy((char*) acStack_54 + len, path, sizeof(acStack_54) - len - 1);

    {
        TextureLoader auStack_68((char*) acStack_54, true);
        auStack_68.func_ov000_02059270(0x3E, "title", 0x32500000);
    }

    data_0204a110.mUnk_D9C.func_0201c494(3);
    this->mUnk_218.func_0201effc(0x0F, 1, 0x1F);
}

TitleScreen::~TitleScreen() {
    data_ov000_020b5214.func_ov000_0206d83c(0x1E);
    this->func_ov025_020c5964();
}

void TitleScreen::func_ov025_020c4e54() {
    this->mShowUI = true;
    this->func_ov025_020c4ea0(TitleScreenState_DrawUIOnInput);
}

void TitleScreen::func_ov025_020c4e6c() {
    if (!this->mShowUI) {
        this->mShowUI = true;
        this->func_ov025_020c4ea0(TitleScreenState_DrawUIOnCsCmd);
    }
}

void TitleScreen::func_ov025_020c4e90() {
    this->func_ov025_020c4ea0(TitleScreenState_IdleBeforeUI);
}

void TitleScreen::func_ov025_020c4ea0(TitleScreenState state) {
    this->mState = state;

    switch (this->mState) {
        case TitleScreenState_None:
            break;
        case TitleScreenState_IdleBeforeUI:
            break;
        case TitleScreenState_DrawUIOnCsCmd:
            this->mUnk_344 = 0;
            this->mUnk_218.func_0201effc(0x1E, 1, 0x1F);

            this->mUnk_218.mUnk_0A = true;
            this->mUnk_218.mUnk_0B = false;
            this->mUnk_218.mUnk_0C = false;
            if (this->mUnk_218.mUnk_04 == this->mUnk_218.mUnk_06) {
                this->mUnk_218.mUnk_0A = false;
                this->mUnk_218.mUnk_0C = true;
            }

            this->mUnk_204.mUnk_10 = 0x01;
            this->mUnk_23C.UnknownAction(0x59, 2);

            this->mUnk_254.func_ov000_0206082c(0x59, 2);
            this->mUnk_2CC.func_ov000_0206082c(0x59, 0);
            this->mUnk_024.func_ov000_0206082c(0x58, 1);
            this->mUnk_09C.func_ov000_0206082c(0x58, 3);
            this->mUnk_114.func_ov000_0206082c(0x58, 5);
            this->mUnk_18C.func_ov000_0206082c(0x58, 7);

            this->mUnk_254.mUnk_6E = false;
            this->mUnk_2CC.mUnk_6E = false;
            this->mUnk_024.mUnk_6E = false;
            this->mUnk_09C.mUnk_6E = false;
            this->mUnk_114.mUnk_6E = false;
            this->mUnk_18C.mUnk_6E = false;
            break;
        case TitleScreenState_DrawUIOnInput:
            this->mUnk_218.func_0201effc(0x0F, 1, 0x1F);

            this->mUnk_218.mUnk_0A = true;
            this->mUnk_218.mUnk_0B = false;
            this->mUnk_218.mUnk_0C = false;
            if (this->mUnk_218.mUnk_04 == this->mUnk_218.mUnk_06) {
                this->mUnk_218.mUnk_0A = false;
                this->mUnk_218.mUnk_0C = true;
            }

            this->mUnk_204.mUnk_10 = 0x01;
            this->mUnk_23C.UnknownAction(0x59, 2);

            this->mUnk_254.func_ov000_0206082c(0x59, 2);
            this->mUnk_2CC.func_ov000_0206082c(0x59, 0);
            this->mUnk_024.func_ov000_0206082c(0x58, 1);
            this->mUnk_09C.func_ov000_0206082c(0x58, 3);
            this->mUnk_114.func_ov000_0206082c(0x58, 5);
            this->mUnk_18C.func_ov000_0206082c(0x58, 7);
            break;
        case TitleScreenState_IdleBeforeFileSelect:
            this->mUnk_024.func_ov000_0206082c(0x58, 0);
            break;
        case TitleScreenState_ToFileSelect:
            this->mUnk_024.func_ov000_0206082c(0x58, 2);
            this->mUnk_09C.func_ov000_0206082c(0x58, 4);
            this->mUnk_114.func_ov000_0206082c(0x58, 6);
            this->mUnk_18C.func_ov000_0206082c(0x58, 8);
            data_ov000_020b5214.func_ov000_0206d83c(0x1E);
            break;
        default:
            break;
    }
}

void TitleScreen::vfunc_08(Input* pButtons, TouchControl* pTouchControl) {
    if (this->mShowUI) {
        this->mUnk_024.func_ov000_020609c4();
        this->mUnk_09C.func_ov000_020609c4();
        this->mUnk_114.func_ov000_020609c4();
        this->mUnk_18C.func_ov000_020609c4();
        this->mUnk_254.func_ov000_020609c4();
        this->mUnk_2CC.func_ov000_020609c4();
    }

    CALL_PTMF(data_ov025_020c5aec[this->mState], pButtons, pTouchControl);
    data_0204a110.mUnk_D9C.func_0201c4d8(0, 0x0B, 8);
    data_0204a110.mUnk_D9C.func_0201c504(1, 10, 0x10, 8);
}

void TitleScreen::func_ov025_020c5200(const Input* pButtons, const TouchControl* pTouchControl) {}

void TitleScreen::func_ov025_020c5204(const Input* pButtons, const TouchControl* pTouchControl) {
    if (CHECK_TOUCH_FLAGS(pTouchControl, TouchFlag_TouchedNow)) {
        this->mUnk_021 = true;
    }

    if ((CHECK_TOUCH_FLAGS(pTouchControl, TouchFlag_UntouchedNow) && this->mUnk_021) ||
        CHECK_BUTTON_COMBO(pButtons->press, PAD_BUTTON_START)) {
        func_ov025_020c4e54();
    }
}

void TitleScreen::func_ov025_020c5240(const Input* pButtons, const TouchControl* pTouchControl) {
    this->mUnk_218.UpdateLogic();
    this->mUnk_204.mUnk_10 = this->mUnk_218.func_0201f04c();

    if (!this->mUnk_024.func_ov000_02060af8()) {
        return;
    }

    if (!this->mUnk_09C.func_ov000_02060af8()) {
        return;
    }

    if (!this->mUnk_114.func_ov000_02060af8()) {
        return;
    }

    if (!this->mUnk_18C.func_ov000_02060af8()) {
        return;
    }

    this->func_ov025_020c4ea0(TitleScreenState_IdleBeforeFileSelect);
}

void TitleScreen::func_ov025_020c53d0(const Input* pButtons, const TouchControl* pTouchControl) {
    this->mUnk_344++;

    if (this->mUnk_344 == 15) {
        // do subscreen animations (logo)
        this->mUnk_254.mUnk_6E = true;
        this->mUnk_2CC.mUnk_6E = true;
    } else if (this->mUnk_344 == 60) {
        // do main screen animations (feather, strings and bg)
        this->mUnk_024.mUnk_6E = true;
        this->mUnk_09C.mUnk_6E = true;
        this->mUnk_114.mUnk_6E = true;
        this->mUnk_18C.mUnk_6E = true;
    }

    this->mUnk_218.UpdateLogic();
    this->mUnk_204.mUnk_10 = this->mUnk_218.func_0201f04c();

    if (this->mUnk_218.mUnk_0C) {
        if (!this->mUnk_024.func_ov000_02060af8()) {
            return;
        }

        if (!this->mUnk_09C.func_ov000_02060af8()) {
            return;
        }

        if (!this->mUnk_114.func_ov000_02060af8()) {
            return;
        }

        if (!this->mUnk_18C.func_ov000_02060af8()) {
            return;
        }

        this->func_ov025_020c4ea0(TitleScreenState_IdleBeforeFileSelect);
    }
}

void TitleScreen::func_ov025_020c55a4(const Input* pButtons, const TouchControl* pTouchControl) {
    if (CHECK_TOUCH_FLAGS(pTouchControl, TouchFlag_UntouchedNow) || CHECK_BUTTON_COMBO(pButtons->press, PAD_BUTTON_START)) {
        data_ov000_020b5214.func_ov000_0206db44(0x0B);
        this->func_ov025_020c4ea0(TitleScreenState_ToFileSelect);
    }
}

void TitleScreen::func_ov025_020c55e4(const Input* pButtons, const TouchControl* pTouchControl) {
    if (!this->mUnk_024.func_ov000_02060af8()) {
        return;
    }

    if (!this->mUnk_09C.func_ov000_02060af8()) {
        return;
    }

    if (!this->mUnk_114.func_ov000_02060af8()) {
        return;
    }

    if (!this->mUnk_18C.func_ov000_02060af8()) {
        return;
    }

    data_0204a060.func_020183d4(true, (GameModeCreateCallback) UnkStruct_0204a060::func_02018424, 1);
}

void TitleScreen::vfunc_14(unk8* param1) {
    if (param1[1] == 0) {
        this->func_ov025_020c592c();
        data_0204a110.mUnk_D9C.func_0201c494(3);
    }

    if (param1[0] == 0) {
        this->func_ov025_020c5964();
        data_0204a110.mUnk_D9C.func_0201c494(0);
    }
}

void TitleScreen::vfunc_10(unk8* param1) {
    if (this->mShowUI) {
        if (param1[0] == 0 && this->mUnk_09C.mUnk_6E) {
            UnkStruct_ov019_020d24c8_28_258 uStack_3c(0x58, 0x00);
            data_0204af1c.func_0201aad0(&this->mUnk_09C, &uStack_3c.mPos, 0, 0);

            UnkStruct_ov019_020d24c8_28_258 uStack_54(0x58, 0x01);
            data_0204af1c.func_0201aad0(&this->mUnk_024, &uStack_54.mPos, 0, 0);

            UnkStruct_ov019_020d24c8_28_258 uStack_6c(0x58, 0x02);
            data_0204af1c.func_0201aad0(&this->mUnk_18C, &uStack_6c.mPos, 0, 0);

            UnkStruct_ov019_020d24c8_28_258 uStack_84(0x58, 0x03);
            data_0204af1c.func_0201aad0(&this->mUnk_114, &uStack_84.mPos, 0, 0);
        }

        if (param1[1] == 0 && this->mUnk_254.mUnk_6E) {
#if IS_JP
            Vec2s pos1;
            Vec2s* pPos = &this->mUnk_23C.mPos;
            s16 x       = pPos->x + data_ov025_020c5ae4.x;
            s16 y       = pPos->y + data_ov025_020c5ae4.y;
            pos1.x      = x;
            pos1.y      = y;
            data_0204af1c.func_0201aa44((UnkStruct_ov019_020d24c8_28_258*) &this->mUnk_23C, &pos1, 0, 0);

            UnkStruct_ov019_020d24c8_28_258 uStack_9c(0x59, 0x01);
            Vec2s pos2;
            pos2.x = uStack_9c.mPos.x + data_ov025_020c5ae4.x;
            pos2.y = uStack_9c.mPos.y + data_ov025_020c5ae4.y;
            data_0204af1c.func_0201aad0(&this->mUnk_254, &pos2, 0, 0);

            UnkStruct_ov019_020d24c8_28_258 uStack_b4(0x59, 0x00);
            Vec2s pos3;
            pos3.x = uStack_b4.mPos.x + data_ov025_020c5ae4.x;
            pos3.y = uStack_b4.mPos.y + data_ov025_020c5ae4.y;
            data_0204af1c.func_0201aad0(&this->mUnk_2CC, &pos3, 0, 0);
#else
            data_0204af1c.func_0201aa44((UnkStruct_ov019_020d24c8_28_258*) &this->mUnk_23C, &this->mUnk_23C.mPos, 0, 0);

            UnkStruct_ov019_020d24c8_28_258 uStack_9c(0x59, 0x01);
            data_0204af1c.func_0201aad0(&this->mUnk_254, &uStack_9c.mPos, 0, 0);

            UnkStruct_ov019_020d24c8_28_258 uStack_b4(0x59, 0x00);
            data_0204af1c.func_0201aad0(&this->mUnk_2CC, &uStack_b4.mPos, 0, 0);
#endif
        }
    }
}

void TitleScreen::vfunc_0C(unk32 param1) {
    if (param1 == 1 && this->mShowUI) {
        UnkStruct_027e0954* ptr = data_027e0954;
        TitleScreen_Sub2* pList = GetLinkListRef(this->mUnk_204);
        ptr->mUnk_00[1].mUnk_04.Prepend(pList);
    }
}

void TitleScreen::func_ov025_020c592c() {
    GX_SetVisibleWindows(4);

    REG_WINOUT = (REG_WINOUT & ~0x3F00) | 0x1900;
    REG_WINOUT = (REG_WINOUT & ~0x3F) | 0x09; //! TODO: use G2_SetWndOutsidePlane
}

void TitleScreen::func_ov025_020c5964() {
    GX_SetVisibleWindows(0);
    G2_SetWndOutsidePlane(0x00, 0x00);
}

struct stack_struct {
    unk16 a;
    u8 mUnk_02;
};

void TitleScreen_Sub2::vfunc_00() {
    stack_struct sp14;
    Vec2s sp10;
    Vec2s spC;
    Vec2us sp8;

    func_ov000_0205be34(&sp14, 0x3E);
    sp14.mUnk_02 = this->mUnk_10;

#if IS_JP
    sp8  = data_ov025_020c7398;
    spC  = data_ov025_020c5ae0;
    sp10 = data_ov025_020c5ae8;
#else
    sp8  = data_ov025_020c5ae0;
    spC  = data_ov025_020c5ae8;
    sp10 = data_ov025_020c5ae4;
#endif

    func_ov000_0205bedc(&sp14, &sp10, &spC, &sp8, 0, 0);
}
