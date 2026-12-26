#include "CommonFuncs.hpp"
#include "Item/Item.hpp"
#include "Player/TouchControl.hpp"
#include "Save/AdventureFlags.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UICounterManager.hpp"
#include "Unknown/UnkStruct_0204af1c.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0d34.hpp"
#include "Unknown/UnkStruct_ov000_020b5214.hpp"
#include "global.h"
#include "nitro/types.h"

static const u16 data_ov031_02110f74[] = {0x02, 0x01, 0x00, 0x05, 0x04, 0x03, 0x08, 0x07, 0x06, 0x0B};
static const u16 data_ov031_02110f60[] = {0x0E, 0x0D, 0x0C, 0x11, 0x10, 0x0F, 0x14, 0x13, 0x12, 0x17};
static const u16 data_ov031_02110f4c[] = {0x1A, 0x19, 0x18, 0x1D, 0x1C, 0x1B, 0x20, 0x1F, 0x1E, 0x23};

THUMB_BEGIN

#pragma opt_dead_assignments off
UICounter_Items::UICounter_Items() :
    mUnk_0C(true),
    mUnk_134(0x25, 0x08),
    mUnk_140(UnkStruct_0204a110::func_020196b0(0x26), 2),
    mUnk_168(UnkStruct_0204a110::func_020196b0(0x26), 5),
    mUnk_188(0x00),
    mUnk_189(0x00),
    mUnk_18A(false),
    mUnk_18B(true),
    mUnk_18C(false),
    mItemFlag(ItemFlag_None),
    mUnk_194(false),
    mUnk_195(false),
    mUnk_1E4(UnkStruct_0204a110::func_020196b0(0x26), 2) {

    s32 spC       = UnkStruct_0204a110::func_020196b0(0x19);
    s32 temp_r7_4 = UnkStruct_0204a110::func_020196b0(0x26);

    this->mUnk_1FC[0].func_ov000_02065930(0x18, data_ov031_02110f74, 0x00, 0x02);
    this->mUnk_1FC[0].mUnk_90 = 0x00;

    this->mUnk_1FC[1].func_ov000_02065930(0x18, data_ov031_02110f74, 0x00, 0x02);
    this->mUnk_1FC[1].mUnk_90 = 0x00;

    UnkStruct_ov019_020d24c8_28_258 sp3C(spC, 0x1E);

    this->UnknownAction1(&sp3C, spC, 0, 0x1D);
    sp3C.UnknownAction(spC, 0x1C);
    this->UnknownAction1(&sp3C, spC, 1, 0x1B);

    this->mUnk_010[0].func_ov000_0206082c(temp_r7_4, 0x01);
    this->mUnk_010[0].func_ov000_02060bac();
    this->mUnk_010[1].func_ov000_0206082c(temp_r7_4, 0x00);

    this->mUnk_100.UnknownAction(temp_r7_4, 0x03);
    this->mUnk_118.UnknownAction(temp_r7_4, 0x04);

    UnkStruct_ov019_020d24c8_28_258 sp24(temp_r7_4, 0x01);
    this->mUnk_180[0].coords = sp24.mPos.coords;

    sp24.UnknownAction(temp_r7_4, 0x00);
    this->mUnk_180[1].coords = sp24.mPos.coords;

    this->mUnk_158[0].func_02018268(temp_r7_4, 0);
    this->mUnk_158[1].func_02018268(temp_r7_4, 1);
}
#pragma opt_dead_assignments reset

THUMB_END

void UICounter_Items::func_ov031_0210eeb4() {
    ItemFlag itemFlag = data_027e0ce0->mUnk_2C->GetCurrentItem();

    if (itemFlag == ItemFlag_None) {
        return;
    }

    UnkStruct_ov000_020afc48* temp_r0 = ItemManager::func_ov000_020a8974(itemFlag);

    if (data_027e09b8->HasAdventureFlag(AdventureFlag_ObtainedBowOfLight) && temp_r0->mUnk_02 == 0x16) {
        this->mUnk_134.func_ov000_0205fc20(0x25, 0x0B, NULL, NULL);
    } else {
        this->mUnk_134.func_ov000_0205fc20(0x25, temp_r0->mUnk_02, NULL, NULL);
    }

    this->mUnk_140.UnknownAction(UnkStruct_0204a110::func_020196b0(0x26), 0x02);
    this->mUnk_168.UnknownAction(UnkStruct_0204a110::func_020196b0(0x26), 0x05);
    this->mUnk_1E4.UnknownAction(UnkStruct_0204a110::func_020196b0(0x26), 0x02);

    {
        s32 temp_r0_5 = UnkStruct_0204a110::func_020196b0(0x26);

        this->mUnk_010[0].func_ov000_0206082c(temp_r0_5, 0x01);
        this->mUnk_010[0].func_ov000_02060bac();

        this->mUnk_010[1].func_ov000_0206082c(temp_r0_5, 0x00);
        this->mUnk_010[1].func_ov000_02060bac();

        this->mUnk_100.UnknownAction(temp_r0_5, 0x03);
        this->mUnk_118.UnknownAction(temp_r0_5, 0x04);
    }
}

void UICounter_Items::vfunc_08(const InputInformations* param1) {
    s32* pNextBtnId             = param1->pNextBtnId;
    s32* pBtnId                 = param1->pBtnId;
    TouchControl* pTouchControl = param1->pTouchControl;

    this->mUnk_189 = data_027e0ce0->func_ov000_0208bf08();
    this->mUnk_195 = false;

    ItemManager* temp_r0_2 = data_027e0ce0->mUnk_2C;
    ItemFlag temp_r2       = temp_r0_2->GetInventory()->GetCurrentItem();

    if ((temp_r2 - 3) <= 1) {
        u8 amount;
        u8 capacity;

        this->mUnk_18C = true;

        switch (temp_r2) {
            case ItemFlag_Bow:
                amount   = temp_r0_2->GetArrowAmount();
                capacity = temp_r0_2->GetInventory()->GetQuiverCapacity();
                break;
            case ItemFlag_Bombs:
                amount   = temp_r0_2->GetBombAmount();
                capacity = temp_r0_2->GetInventory()->GetBombBagCapacity();
                break;
            default:
                break;
        }

        this->mUnk_1FC[this->mUnk_189].mAmount = amount;
        this->mUnk_1FC[this->mUnk_189].mAmount = amount;

        if (amount == capacity) {
            this->mUnk_1FC[this->mUnk_189].func_ov000_02065988(0x18, data_ov031_02110f60);
        } else if (amount <= 1) {
            this->mUnk_1FC[this->mUnk_189].func_ov000_02065988(0x18, data_ov031_02110f4c);
        } else {
            this->mUnk_1FC[this->mUnk_189].func_ov000_02065988(0x18, data_ov031_02110f74);
        }

        if (amount == 0 && this->mUnk_189 == 0) {
            this->mUnk_195 = true;
        }
    } else {
        this->mUnk_18C = false;
    }

    if (!data_027e0ce0->func_ov000_0208be70()) {
        ItemFlag curItem = data_027e0ce0->mUnk_2C->GetCurrentItem();

        if (curItem != ItemFlag_None) {
            if (this->mUnk_188 != this->mUnk_189) {
                this->mUnk_010[this->mUnk_189].func_ov000_02060b64();
            }

            this->mUnk_188                      = this->mUnk_189;
            UnkStruct_ov000_020afc48* temp_r0_3 = ItemManager::func_ov000_020a8974(curItem);

            if (data_027e09b8->HasAdventureFlag(AdventureFlag_ObtainedBowOfLight) && temp_r0_3->mUnk_02 == 0x16) {
                this->mUnk_134.func_ov000_0205fc20(0x25, 0x0B, NULL, NULL);
            } else {
                this->mUnk_134.func_ov000_0205fc20(0x25, temp_r0_3->mUnk_02, NULL, NULL);
            }

            if (*pBtnId == BTN_ID_NONE) {
                switch (*pNextBtnId) {
                    case BTN_ID_NONE:
                        if (CHECK_TOUCH_FLAGS(pTouchControl, TouchFlag_TouchedNow) &&
                            this->UnkInline1((Vec2s*) &pTouchControl->mState.touchPos) &&
                            !gpUICounterManager->func_ov024_020cd604()) {
                            if (this->mUnk_189 != 0) {
                                *pNextBtnId = BTN_ID_UNK_04;
                            } else {
                                *pNextBtnId = BTN_ID_ITEM;
                            }
                        }
                        break;
                    case BTN_ID_ITEM:
                    case BTN_ID_UNK_04:
                        if (CHECK_TOUCH_FLAGS(pTouchControl, TouchFlag_UntouchedNow) &&
                            this->UnkInline1(&pTouchControl->mTouchPosLast) && !gpUICounterManager->func_ov024_020cd604()) {
                            if (this->mUnk_189 != 0) {
                                *pBtnId = BTN_ID_UNK_04;
                            } else {
                                *pBtnId = BTN_ID_ITEM;
                            }
                        }
                        break;
                    default:
                        break;
                }

                if (!this->mUnk_010[this->mUnk_189].func_ov000_02060af8() && pTouchControl->mState.touch &&
                    ((*pNextBtnId - 3U) <= 1)) {
                    if (this->mUnk_189 != 0) {
                        *pNextBtnId = BTN_ID_UNK_04;
                    } else {
                        *pNextBtnId = BTN_ID_ITEM;
                    }
                }
            }
        }
    }

    this->mUnk_010[this->mUnk_189].func_ov000_020609c4();

    if (!this->mUnk_010[this->mUnk_189].func_ov000_02060af8()) {
        this->mUnk_18A = false;
    } else if (*pNextBtnId == BTN_ID_ITEM && this->UnkInline2(pTouchControl, 0) && !data_027e09b8->func_ov000_020732dc(0x02) &&
               this->mUnk_18B) {
        if (this->mUnk_195 || !data_027e0d34->func_ov031_020d9a4c(true)) {
            if (CHECK_TOUCH_FLAGS(pTouchControl, TouchFlag_TouchedNow)) {
                data_ov000_020b5214.func_ov000_0206db44(0x66);
            }
        } else {
            this->mUnk_18A = true;
            this->mUnk_130 = &this->mUnk_100;
        }
    } else if (*pNextBtnId == BTN_ID_UNK_04 && this->UnkInline2(pTouchControl, 1)) {
        this->mUnk_18A = 1;
        this->mUnk_130 = &this->mUnk_118;
    } else {
        this->mUnk_18A = false;
    }

    if (this->mUnk_194 && this->mItemFlag != ItemFlag_None) {
        this->mUnk_194 = false;
        this->func_ov031_0210f814();
    }
}

void UICounter_Items::vfunc_0C(const UnkStruct6* param1) {
    bool var_r1;
    u8 temp_r3;
    u8 temp_r3_2;

    if (!this->mUnk_0C) {
        return;
    }

    if (gpUICounterManager->func_ov024_020cd604()) {
        return;
    }

    if (data_027e0ce0->mUnk_2C->GetCurrentItem() == ItemFlag_None) {
        return;
    }

    var_r1 = this->mUnk_010[0].UnkCheck1();
    if (var_r1 != param1->unk_00[0]) {
        return;
    }

    if (this->mUnk_18A) {
        (void) ((f32) (u32) this->mUnk_130);
        (void) ((f32) (u32) & this->mUnk_180[this->mUnk_189]);
        data_0204af1c.func_0201aa44((UnkStruct_ov019_020d24c8_28_258*) this->mUnk_130, &this->mUnk_180[this->mUnk_189], 0x02,
                                    NULL);
    } else {
        data_0204af1c.func_0201aad0(&this->mUnk_010[this->mUnk_189], (Vec2s*) &this->mUnk_180[this->mUnk_189], 0x02, NULL);
    }

    if (this->mUnk_189 != 0) {
        data_0204af1c.func_0201aa8c(&this->mUnk_140, 0x02, 0, 0, 0);
    } else {
        data_0204af1c.func_0201aa44((UnkStruct_ov019_020d24c8_28_258*) &this->mUnk_134, &this->mUnk_180[this->mUnk_189], 0x02,
                                    NULL);
    }

    if (this->mUnk_18C) {
        this->mUnk_1FC[this->mUnk_189].func_ov000_020659d0(param1->unk_00, 0);
    }

    if (!this->mUnk_195 && (data_027e0d34->func_ov031_020d9a4c(false))) {
        return;
    }

    if (this->mUnk_189 == 0) {
        data_0204af1c.func_0201aa44((UnkStruct_ov019_020d24c8_28_258*) &this->mUnk_168, &this->mUnk_168.mPos, 1, 0);
    }
}

void UICounter_Items::func_ov031_0210f7e4(ItemFlag itemFlag, bool param2) {
    this->mItemFlag = itemFlag;
    this->mUnk_194  = true;

    if (param2 && itemFlag != ItemFlag_None) {
        this->mUnk_194 = false;
        this->func_ov031_0210f814();
    }
}

void UICounter_Items::func_ov031_0210f814() {
    s16 var_r5;
    u16 var_r6;

    if (!gpCurrentGameModeMgr->mUnk_004.func_0201c2b0(UnkStruct_0204a110::func_020196b0(0x26))) {
        return;
    }

    wchar_t path[32];
    path[0]                   = L'\0';
    path[ARRAY_LEN(path) - 1] = L'\0';
    this->mUnk_198.func_ov000_02060e3c(0x00, "Item_L.ncgr", path);
    this->mUnk_198.func_ov000_02060c50(path, this->mUnk_32C, sizeof(this->mUnk_32C), &this->mUnk_1E4);

    if (data_027e09b8->HasAdventureFlag(AdventureFlag_ObtainedBowOfLight) && this->mItemFlag == 0x03) {
        var_r5 = 0x04;
        var_r6 = 0x01;
    } else {
        var_r5 = ItemManager::func_ov000_020a8974(this->mItemFlag)->mUnk_06;
        var_r6 = ItemManager::func_ov000_020a8974(this->mItemFlag)->mUnk_04;
    }

    this->mUnk_198.func_ov000_02060db8(var_r5);
    this->mUnk_198.func_ov000_02060c7c(0);
    this->mUnk_198.func_ov000_02060d7c(0x2C, var_r6);
}

UICounter_Items::~UICounter_Items() {}
