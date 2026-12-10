#include "CommonFuncs.hpp"
#include "Item/Item.hpp"
#include "Save/AdventureFlags.hpp"
#include "Unknown/UICounterManager.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "global.h"

static const u16 data_ov031_02110f74[] = {};

THUMB_BEGIN

#pragma opt_dead_assignments off

UICounter_Items::UICounter_Items() :
    mUnk_0C(true),
    mUnk_134(0x25, 0x08),
    mUnk_140(func_020196b0(0x26), 2),
    mUnk_168(func_020196b0(0x26), 5),
    mUnk_188(0x00),
    mUnk_189(0x00),
    mUnk_18A(0x00),
    mUnk_18B(true),
    mUnk_18C(0x00),
    mUnk_190(-1),
    mUnk_194(0x00),
    mUnk_195(0x00),
    mUnk_1E4(func_020196b0(0x26), 2) {

    s32 spC       = func_020196b0(0x19);
    s32 temp_r7_4 = func_020196b0(0x26);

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
    this->mUnk_180.coords = sp24.mPos.coords;

    sp24.UnknownAction(temp_r7_4, 0x00);
    this->mUnk_184.coords = sp24.mPos.coords;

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

    this->mUnk_140.UnknownAction(func_020196b0(0x26), 0x02);
    this->mUnk_168.UnknownAction(func_020196b0(0x26), 0x05);
    this->mUnk_1E4.UnknownAction(func_020196b0(0x26), 0x02);

    {
        s32 temp_r0_5 = func_020196b0(0x26);

        this->mUnk_010[0].func_ov000_0206082c(temp_r0_5, 0x01);
        this->mUnk_010[0].func_ov000_02060bac();

        this->mUnk_010[1].func_ov000_0206082c(temp_r0_5, 0x00);
        this->mUnk_010[1].func_ov000_02060bac();

        this->mUnk_100.UnknownAction(temp_r0_5, 0x03);
        this->mUnk_118.UnknownAction(temp_r0_5, 0x04);
    }
}

void UICounter_Items::vfunc_08(const InputInformations* param1) {}

void UICounter_Items::vfunc_0C(const UnkStruct6* param1) {}

void UICounter_Items::func_ov031_0210f7e4(ItemFlag itemFlag, bool param2) {}

void UICounter_Items::func_ov031_0210f814() {
    s16 var_r5;
    u16 var_r6;

    if (!gpCurrentGameModeMgr->mUnk_004.func_0201c2b0(func_020196b0(0x26))) {
        return;
    }

    wchar_t path[32];
    path[0]  = L'\0';
    path[31] = L'\0';
    this->mUnk_198.func_ov000_02060e3c(0x00, "Item_L.ncgr", path);
    this->mUnk_198.func_ov000_02060c50(path, this->mUnk_32C, sizeof(this->mUnk_32C), &this->mUnk_1E4);

    if (data_027e09b8->HasAdventureFlag(AdventureFlag_ObtainedBowOfLight) && this->mUnk_190 == 0x03) {
        var_r5 = 0x04;
        var_r6 = 0x01;
    } else {
        var_r5 = ItemManager::func_ov000_020a8974(this->mUnk_190)->mUnk_06;
        var_r6 = ItemManager::func_ov000_020a8974(this->mUnk_190)->mUnk_04;
    }

    this->mUnk_198.func_ov000_02060db8(var_r5);
    this->mUnk_198.func_ov000_02060c7c(0);
    this->mUnk_198.func_ov000_02060d7c(0x2C, var_r6);
}

UICounter_Items::~UICounter_Items() {}
