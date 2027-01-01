#include "CommonFuncs.hpp"
#include "FileSelect/FileSelect.hpp"
#include "Game/Game.hpp"
#include "Game/GameModeFileSelect.hpp"
#include "Save/SaveManager.hpp"
#include "Unknown/UnkStruct_0204a088.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204af1c.hpp"
#include "Unknown/UnkStruct_ov000_020b50c0.hpp"
#include "Unknown/UnkStruct_ov000_020b5214.hpp"
#include "global.h"

#include <nitro/g2.h>
#include <nitro/gx.h>

class UnkStruct_ov019_020d24c0 {
public:
    Vec2s mUnk_00;
    Vec2s mUnk_04;

    UnkStruct_ov019_020d24c0(s16 x1, s16 y1, s16 x2, s16 y2) {
        this->mUnk_04.x = x2;
        this->mUnk_04.y = y2;

        this->mUnk_00.x = x1;
        this->mUnk_00.y = y1;
    }
};

UnkStruct_ov019_020d24c0 data_ov019_020d24c0(-0x100, 0, 0x100, 0);

static const UnkStruct_ov019_020d1e70 data_ov019_020d1e70;
UnkStruct_ov019_020d1e94 UnkStruct_ov019_020d1e70::data_ov019_020d1e94 = {
    0x00, 0x00, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x10, 0x11, 0x12, 0x13, 0x14,
};

UnkStruct_ov019_020d1e4c UnkStruct_ov019_020d1e70::data_ov019_020d1e4c = {
    0x14, 0x14, 0x14, 0x04, 0x03, -0x47, 0x00, 0x0281, -0x47, {0x00, 0x00}, 0x0281,
};

//! TODO: remove? wasn't necessary before
DUMMY_BSS();

static PTMF<FileSelectMain> data_ov019_020d1f94[FileSelectState_Max] = {
    &FileSelectMain::func_ov019_020c8290, // FileSelectState_Unk_00
    &FileSelectMain::func_ov019_020c82c4, // FileSelectState_Init
    &FileSelectMain::func_ov019_020c8454, // FileSelectState_SlotSelectIdle
    &FileSelectMain::func_ov019_020c8aac, // FileSelectState_SlotSelectToFileManager
    &FileSelectMain::func_ov019_020c8ad8, // FileSelectState_FileManagerFromSlotSelect
    &FileSelectMain::func_ov019_020c8b10, // FileSelectState_FileManagerToSlotSelect
    &FileSelectMain::func_ov019_020c8b48, // FileSelectState_SlotSelectFromFileManager
    &FileSelectMain::func_ov019_020c8b74, // FileSelectState_FileManagerIdle
    &FileSelectMain::func_ov019_020c9b28, // FileSelectState_FileManagerToChooseMode
    &FileSelectMain::func_ov019_020c9b70, // FileSelectState_ChooseModeFromFileManager
    &FileSelectMain::func_ov019_020c9bcc, // FileSelectState_ChooseModeToFileManager
    &FileSelectMain::func_ov019_020c9c18, // FileSelectState_FileManagerFromChooseMode
    &FileSelectMain::func_ov019_020c9c70, // FileSelectState_ChooseModeIdle
    &FileSelectMain::func_ov019_020c9d88, // FileSelectState_ChooseModeToEnterGameMode
    &FileSelectMain::func_ov019_020c9e08, // FileSelectState_EnterGameMode
    &FileSelectMain::func_ov019_020ca80c, // FileSelectState_SlotSelectToNewFile
    &FileSelectMain::func_ov019_020ca844, // FileSelectState_NewFileToSlotSelect
    &FileSelectMain::func_ov019_020ca87c, // FileSelectState_FileManagerToCopyErase
    &FileSelectMain::func_ov019_020ca8b4, // FileSelectState_CopyEraseFromFileManager
    &FileSelectMain::func_ov019_020cb180, // FileSelectState_ChooseModeToContactMode
    &FileSelectMain::func_ov019_020cb1dc, // FileSelectState_OptionsToChooseMode
    &FileSelectMain::func_ov019_020c80f4, // FileSelectState_NewFileFromSlotSelect
    &FileSelectMain::func_ov019_020c80f4, // FileSelectState_OptionsFromChooseMode
};

static PTMF<FileSelectMain> data_ov019_020d204c[FileSelectState_Max] = {
    &FileSelectMain::func_ov019_020cb26c, // FileSelectState_Unk_00
    &FileSelectMain::func_ov019_020cb4bc, // FileSelectState_Init
    &FileSelectMain::func_ov019_020cb4c8, // FileSelectState_SlotSelectIdle
    &FileSelectMain::func_ov019_020cb4d4, // FileSelectState_SlotSelectToFileManager
    &FileSelectMain::func_ov019_020cb4e0, // FileSelectState_FileManagerFromSlotSelect
    &FileSelectMain::func_ov019_020cb4ec, // FileSelectState_FileManagerToSlotSelect
    &FileSelectMain::func_ov019_020cb4f8, // FileSelectState_SlotSelectFromFileManager
    &FileSelectMain::func_ov019_020cb504, // FileSelectState_FileManagerIdle
    &FileSelectMain::func_ov019_020cb510, // FileSelectState_FileManagerToChooseMode
    &FileSelectMain::func_ov019_020cb51c, // FileSelectState_ChooseModeFromFileManager
    &FileSelectMain::func_ov019_020cb528, // FileSelectState_ChooseModeToFileManager
    &FileSelectMain::func_ov019_020cb534, // FileSelectState_FileManagerFromChooseMode
    &FileSelectMain::func_ov019_020cb540, // FileSelectState_ChooseModeIdle
    &FileSelectMain::func_ov019_020cb54c, // FileSelectState_ChooseModeToEnterGameMode
    &FileSelectMain::func_ov019_020cb558, // FileSelectState_EnterGameMode
    &FileSelectMain::func_ov019_020cb564, // FileSelectState_SlotSelectToNewFile
    &FileSelectMain::func_ov019_020cb570, // FileSelectState_NewFileToSlotSelect
    &FileSelectMain::func_ov019_020cb57c, // FileSelectState_FileManagerToCopyErase
    &FileSelectMain::func_ov019_020cb588, // FileSelectState_CopyEraseFromFileManager
    &FileSelectMain::func_ov019_020cb5b0, // FileSelectState_ChooseModeToContactMode
    &FileSelectMain::func_ov019_020cb5bc, // FileSelectState_OptionsToChooseMode
    &FileSelectMain::func_ov019_020cb268, // FileSelectState_NewFileFromSlotSelect
    &FileSelectMain::func_ov019_020cb268, // FileSelectState_OptionsFromChooseMode
};

static PTMF<FileSelectMain> data_ov019_020d1edc[FileSelectState_Max] = {
    &FileSelectMain::func_ov019_020c6d0c, // FileSelectState_Unk_00
    &FileSelectMain::func_ov019_020c6d48, // FileSelectState_Init
    &FileSelectMain::func_ov019_020c6e14, // FileSelectState_SlotSelectIdle
    &FileSelectMain::func_ov019_020c717c, // FileSelectState_SlotSelectToFileManager
    &FileSelectMain::func_ov019_020c71f0, // FileSelectState_FileManagerFromSlotSelect
    &FileSelectMain::func_ov019_020c7210, // FileSelectState_FileManagerToSlotSelect
    &FileSelectMain::func_ov019_020c71d0, // FileSelectState_SlotSelectFromFileManager
    &FileSelectMain::func_ov019_020c7274, // FileSelectState_FileManagerIdle
    &FileSelectMain::func_ov019_020c7768, // FileSelectState_FileManagerToChooseMode
    &FileSelectMain::func_ov019_020c77b8, // FileSelectState_ChooseModeFromFileManager
    &FileSelectMain::func_ov019_020c7804, // FileSelectState_ChooseModeToFileManager
    &FileSelectMain::func_ov019_020c7858, // FileSelectState_FileManagerFromChooseMode
    &FileSelectMain::func_ov019_020c7878, // FileSelectState_ChooseModeIdle
    &FileSelectMain::func_ov019_020c78ac, // FileSelectState_ChooseModeToEnterGameMode
    &FileSelectMain::func_ov019_020c7910, // FileSelectState_EnterGameMode
    &FileSelectMain::func_ov019_020c7c3c, // FileSelectState_SlotSelectToNewFile
    &FileSelectMain::func_ov019_020c7c48, // FileSelectState_NewFileToSlotSelect
    &FileSelectMain::func_ov019_020c7c70, // FileSelectState_FileManagerToCopyErase
    &FileSelectMain::func_ov019_020c7d3c, // FileSelectState_CopyEraseFromFileManager
    &FileSelectMain::func_ov019_020c80dc, // FileSelectState_ChooseModeToContactMode
    &FileSelectMain::func_ov019_020c80e8, // FileSelectState_OptionsToChooseMode
    &FileSelectMain::func_ov019_020c6d08, // FileSelectState_NewFileFromSlotSelect
    &FileSelectMain::func_ov019_020c6d08, // FileSelectState_OptionsFromChooseMode
};

const unk32 data_ov019_020d1bbc[] = {0x00000000, 0x00000000, 0x00000000, 0x00000001};

//! TODO: move to class
FileSelectMain::FileSelectMain() :
    mState(FileSelectState_Unk_00),
    mExitMode(FileSelectExitMode_Unk_3),
    mSaveSlotIndex(-1),
    mUnk_005C(5, 0x8E, 0, 1, 0x8E, 0),

    mUnk_0100(BTN_ID_NONE, 0x89, 0, 0, 0x89, 0),
    mUnk_0160(&mUnk_0100, 0x89, 0, BMG_ID(BMGGroup_select, 0x12)),

    mUnk_0488(BTN_ID_FILE_SELECT_START, 0x8A, 0, 0x0D, 0x8A, 0),
    mUnk_0520(&mUnk_0488, 0x8A, 0, BMG_ID(BMGGroup_select, 0x16)),

    mUnk_07E4(BTN_ID_FILE_SELECT_COPY, 0x8A, 1, 3, 0x8A, 2),
    mUnk_0844(&mUnk_07E4, 0x8A, 2, BMG_ID(BMGGroup_select, 0x14)),

    mUnk_0AC4(BTN_ID_FILE_SELECT_ERASE, 0x8A, 2, 4, 0x8A, 1),
    mUnk_0B24(&mUnk_0AC4, 0x8A, 1, BMG_ID(BMGGroup_select, 0x15)),

    mUnk_0DA4(BTN_ID_FILE_SELECT_ADVENTURE, 0x8B, 1, 0x0E, 0x8B, 1),
    mUnk_0E3C(&mUnk_0DA4, 0x8B, 2, BMG_ID(BMGGroup_select, 0x17)),

    mUnk_11BC(BTN_ID_FILE_SELECT_BATTLE, 0x8B, 0, 0x0F, 0x8B, 0),
    mUnk_1254(&mUnk_11BC, 0x8B, 0, BMG_ID(BMGGroup_select, 0x18)),

    mUnk_15D4(BTN_ID_FILE_SELECT_CONTACT_MODE, 0x8B, 0, 0x10, 0x8B, 3),
    mUnk_166C(&mUnk_15D4, 0x8B, 3, BMG_ID(BMGGroup_select, 0x19)),

    mUnk_18EC(BTN_ID_FILE_SELECT_OPTIONS, 0x8B, 3, 0x11, 0x8B, 2),
    mUnk_1984(&mUnk_18EC, 0x8B, 1, BMG_ID(BMGGroup_select, 0x1A)) {

    stack_struct1 params;
    params.param2 = NULL;
    params.param1 = &this->mUnk_0C;
    this->mUnk_03E0.Init(sizeof(UnkSubStruct9) * MAX_SAVE_SLOTS, &params);

    this->mUnk_0C.Append(&this->mUnk_0100);
    this->mUnk_0100.mUnk_2A = 0;
    this->mUnk_0488.mUnk_2C = true;
    this->mUnk_07E4.mUnk_2C = true;
    this->mUnk_0AC4.mUnk_2C = true;
    this->mUnk_005C.mUnk_2C = true;
    this->mUnk_0DA4.mUnk_2C = true;
    this->mUnk_11BC.mUnk_2C = true;
    this->mUnk_15D4.mUnk_2C = true;
    this->mUnk_18EC.mUnk_2C = true;

    // ghidra lines 163-221

    this->mUnk_11BC.mUnk_2A = 0;
    this->mUnk_15D4.mUnk_2A = 0;
    this->mUnk_18EC.mUnk_2A = 0;
    // this->mUnk_15BA += data_ov019_020d24c0[3];
    // this->mUnk_15B8 += data_ov019_020d24c0[2];
    this->mUnk_0488.mUnk_2A = 0;
    this->mUnk_07E4.mUnk_2A = 0;
    this->mUnk_0AC4.mUnk_2A = 0;
    this->mUnk_005C.mUnk_2A = 0;
    this->mUnk_0DA4.mUnk_2A = 0;

    // ghidra lines 233-239

    data_0204a110.func_020195a0("MSB:SelectBG.nclr", 0, 6, 0);
    // Test1 aauStack_94[6];
    // Test2 aauStack_48;

    GX_SetVisiblePlane(28);
    G2_SetBlendAlpha(4, 8, 0, 16);
    this->mUnk_0C.Append(&this->mUnk_005C);
    this->func_ov019_020c63dc();
    this->func_ov019_020c6d10();
}

FileSelectMain::~FileSelectMain() {
    this->mUnk_03E0.Reset();
}

void FileSelectMain::func_ov019_020c6c14() {}

void FileSelectMain::func_ov019_020c6c18() {
    this->mUnk_0C.Append(&this->mUnk_0488);
    this->mUnk_0C.Append(&this->mUnk_07E4);
    this->mUnk_0C.Append(&this->mUnk_0AC4);
}

void FileSelectMain::func_ov019_020c6c54() {
    this->mUnk_0C.Append(&this->mUnk_0DA4);
    this->mUnk_0C.Append(&this->mUnk_11BC);
    this->mUnk_0C.Append(&this->mUnk_15D4);
    this->mUnk_0C.Append(&this->mUnk_18EC);
}

void FileSelectMain::func_ov019_020c6c9c() {}

void FileSelectMain::func_ov019_020c6ca0() {
    this->mUnk_0488.Detach();
    this->mUnk_07E4.Detach();
    this->mUnk_0AC4.Detach();
}

void FileSelectMain::func_ov019_020c6cd0() {
    this->mUnk_0DA4.Detach();
    this->mUnk_11BC.Detach();
    this->mUnk_15D4.Detach();
    this->mUnk_18EC.Detach();
}

void FileSelectMain::func_ov019_020c6d08() {}

void FileSelectMain::func_ov019_020c6d0c() {}

void FileSelectMain::func_ov019_020c6d10() {
    CALL_PTMF(data_ov019_020d1edc[this->mState]);
}

void FileSelectMain::func_ov019_020c6d48() {
    Vec2s auStack_2c;
    volatile Vec2pCpp local_34;
    int value;

    this->func_ov019_020c6c14();

    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).func_ov019_020cbaec();
        func_ov000_02062e44(&auStack_2c, &this->GetUnk03E0(i).mUnk_004);

        local_34.x = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_20;
        local_34.y = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_0C;

        if (i == 1) {
            value = 10;
        } else {
            value = 0;
        }

        this->mUnk_03E8[i].func_ov000_02064080(&auStack_2c, (Vec2p*) &local_34,
                                               UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_02, value);
    }

    this->mSelectFileUIAnim.StartForwards();
}

void FileSelectMain::func_ov019_020c6e14() {
    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).mUnk_004.mUnk_2A = 1;
    }
}

// non-matching
void FileSelectMain::func_ov019_020c6e3c() {
    u16 var_r4;
    int var_r5;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r5 = 1;
    if (this->mSaveSlotIndex != 0) {
        var_r5 = 0;
    }

    Vec2s sp28;
    Vec2s sp24;
    unk32 sp1C[2];
    Vec2s sp18;
    Vec2s temp; // sp14
    Vec2s sp10;
    Vec2s spC;
    Vec2s sp8;
    Vec2s sp4;

    if (this->mState == FileSelectState_SlotSelectToFileManager) {
        UnkStruct_ov019_020d24c8_28_258 sp2C(0x8A, 0x05);

        sp28.coords = sp2C.mPos.coords;
        var_r9      = 0x0A;

        func_ov000_02062e44(&sp18, &this->GetUnk03E0(var_r5).mUnk_004);
        func_ov000_02062e44(&sp10, &this->GetUnk03E0(var_r5).mUnk_004);

        //! TODO: use Vec2s_CopyAdd
        temp.x          = (&sp10)->x + (&data_ov019_020d24c0.mUnk_00)->x;
        temp.y          = (&sp10)->y + (&data_ov019_020d24c0.mUnk_00)->y;
        var_r7          = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_18;
        (&sp24)->coords = temp.coords;
        var_r8          = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_14;
        var_r4          = 0;
    } else if (this->mState == FileSelectState_SlotSelectFromFileManager) {
        func_ov000_02062e44(&spC, &this->GetUnk03E0(this->mSaveSlotIndex).mUnk_004);

        sp28.coords = spC.coords;
        var_r9      = 0x00;

        func_ov000_02062e44(&sp8, &this->GetUnk03E0(var_r5).mUnk_004);
        func_ov000_02062e44(&sp4, &this->GetUnk03E0(var_r5).mUnk_004);
        sp4.coords = sp24.coords;

        var_r7 = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_20;
        var_r8 = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_0C;
        var_r4 = 0x0A;
    }

    this->mUnk_03E8[this->mSaveSlotIndex].func_ov000_0206415c(&sp28, 0, 0x0F, var_r9);
    sp1C[0] = var_r7;
    sp1C[1] = var_r8;
    this->mUnk_03E8[var_r5].func_ov000_02064080(&sp24, &sp1C, UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_02, var_r4);
}

void FileSelectMain::func_ov019_020c7000() {
    unk32 var_r3;
    unk32 var_r4;
    unk32 var_r5;
    unk32 var_r6;

    if (this->mState == FileSelectState_FileManagerFromSlotSelect) {
        this->mStartBtnUIAnimRight.StartForwards();
        var_r3 = 0;

        this->mCopyBtnUIAnim.StartForwards();
        var_r4 = 3;

        this->mEraseBtnUIAnim.StartForwards();
        var_r5 = 6;

        this->mBackBtnUIAnim.StartForwards();
        var_r6 = 0;
    } else if (this->mState == FileSelectState_FileManagerToSlotSelect) {
        this->mStartBtnUIAnimRight.StartBackwards();
        var_r3 = 6;

        this->mCopyBtnUIAnim.StartBackwards();
        var_r4 = 3;

        this->mEraseBtnUIAnim.StartBackwards();
        var_r5 = 0;

        this->mBackBtnUIAnim.StartBackwards();
        var_r6 = 6;
    }

    this->mStartBtnUIAnimRight.mStartDelay = var_r3;
    this->mCopyBtnUIAnim.mStartDelay       = var_r4;
    this->mEraseBtnUIAnim.mStartDelay      = var_r5;
    this->mBackBtnUIAnim.mStartDelay       = var_r6;
    this->mUnk_0488.mUnk_2A                = false;
    this->mUnk_07E4.mUnk_2A                = false;
    this->mUnk_0AC4.mUnk_2A                = false;
    this->mUnk_005C.mUnk_2A                = false;
}

void FileSelectMain::func_ov019_020c717c() {
    this->mBottomBGUIAnim.SetupInterp(0x28, 0, 8, 0);
    this->mBottomBGUIAnim.StartForwards();

    this->func_ov019_020c6e3c();
}

void FileSelectMain::func_ov019_020c71d0() {
    this->func_ov019_020c6c14();
    this->func_ov019_020c6ca0();
    this->func_ov019_020c6e3c();
}

void FileSelectMain::func_ov019_020c71f0() {
    this->func_ov019_020c6c18();
    this->func_ov019_020c6c9c();
    this->func_ov019_020c7000();
}

void FileSelectMain::func_ov019_020c7210() {
    this->mBottomBGUIAnim.SetupInterp(0x28, 8, 0, 0);
    this->mBottomBGUIAnim.StartForwards();

    data_ov000_020b50c0.func_ov000_0206a6a4(1);
    this->func_ov019_020c7000();
}

void FileSelectMain::func_ov019_020c7274() {
    this->GetUnk03E0().mUnk_004.mUnk_2A = true;
    this->mUnk_0488.mUnk_2A             = true;
    this->mUnk_07E4.mUnk_2A             = true;
    this->mUnk_0AC4.mUnk_2A             = true;
    this->mUnk_005C.mUnk_2A             = true;
}

void FileSelectMain::func_ov019_020c72a0() {
    unk32 var_r4;
    unk32 var_r5;
    unk32 var_r6;
    unk32 var_r7;
    Vec2us local_5c;

    if (this->mState == FileSelectState_FileManagerToChooseMode) {
        this->mSelectFileUIAnim.StartBackwards();

        UnkStruct_ov019_020d24c8_28_258 local_40(0x8A, 0x05);
        local_40.UnknownAction(0x8B, 0x04);

        local_5c.x = local_40.mPos.x;
        local_5c.y = local_40.mPos.y;

        //! TODO: fake match?
        local_5c.x = local_40.mPos.x;
        local_5c.y = local_40.mPos.y;

        this->mStartBtnUIAnimLeft.StartForwards();
        var_r4 = 0;

        this->mCopyBtnUIAnim.StartBackwards();
        var_r5 = 3;

        this->mEraseBtnUIAnim.StartBackwards();
        var_r6 = 6;

        this->mBackBtnUIAnim.StartBackwards();
        var_r7 = 0;
    } else if (this->mState == FileSelectState_FileManagerFromChooseMode) {
        UnkStruct_ov019_020d24c8_28_258 local_40(0x8B, 0x04);
        local_40.UnknownAction(0x8A, 0x05);

        local_5c.x = local_40.mPos.x;
        local_5c.y = local_40.mPos.y;

        //! TODO: fake match?
        local_5c.x = local_40.mPos.x;
        local_5c.y = local_40.mPos.y;

        this->mSelectFileUIAnim.StartForwards();

        this->mStartBtnUIAnimLeft.StartBackwards();
        var_r4 = 6;

        this->mCopyBtnUIAnim.StartForwards();
        var_r5 = 3;

        this->mEraseBtnUIAnim.StartForwards();
        var_r6 = 0;

        this->mBackBtnUIAnim.StartForwards();
        var_r7 = 6;
    }

    this->mUnk_03E8[this->mSaveSlotIndex].func_ov000_0206415c(&local_5c, 0, 0xF, 0);
    this->mStartBtnUIAnimLeft.mStartDelay = var_r4;
    this->mCopyBtnUIAnim.mStartDelay      = var_r5;
    this->mEraseBtnUIAnim.mStartDelay     = var_r6;
    this->mBackBtnUIAnim.mStartDelay      = var_r7;
    this->mUnk_0488.mUnk_2A               = false;
    this->mUnk_07E4.mUnk_2A               = false;
    this->mUnk_0AC4.mUnk_2A               = false;
    this->mUnk_005C.mUnk_2A               = false;
}

void FileSelectMain::func_ov019_020c757c() {
    unk32 var_r3;
    unk32 var_lr;
    unk32 var_r4;
    unk32 var_r5;
    unk32 var_r6;

    if (this->mState == FileSelectState_ChooseModeFromFileManager) {
        this->mBackBtnUIAnim.StartForwards();
        var_r3 = 0;

        this->mAdvTxtUIAnim.StartForwards();
        var_lr = 0;

        this->mBattleTxtUIAnim.StartForwards();
        var_r4 = 10;

        this->mContactBtnUIAnim.StartForwards();
        var_r5 = 3;

        this->mOptionsBtnUIAnim.StartForwards();
        var_r6 = 6;
    } else if (this->mState == FileSelectState_ChooseModeToFileManager) {
        this->mBackBtnUIAnim.StartBackwards();
        var_r3 = 10;

        this->mAdvTxtUIAnim.StartBackwards();
        var_lr = 10;

        this->mBattleTxtUIAnim.StartBackwards();
        var_r4 = 0;

        this->mContactBtnUIAnim.StartBackwards();
        var_r5 = 7;

        this->mOptionsBtnUIAnim.StartBackwards();
        var_r6 = 4;
    }

    this->mBackBtnUIAnim.mStartDelay    = var_r3;
    this->mAdvTxtUIAnim.mStartDelay     = var_lr;
    this->mBattleTxtUIAnim.mStartDelay  = var_r4;
    this->mContactBtnUIAnim.mStartDelay = var_r5;
    this->mOptionsBtnUIAnim.mStartDelay = var_r6;
    this->mUnk_005C.mUnk_2A             = false;
    this->mUnk_0DA4.mUnk_2A             = false;
    this->mUnk_11BC.mUnk_2A             = false;
    this->mUnk_15D4.mUnk_2A             = false;
    this->mUnk_18EC.mUnk_2A             = false;
}

void FileSelectMain::func_ov019_020c7768() {
    this->func_ov019_020c72a0();
    this->mBottomBGUIAnim.SetupInterp(0x28, 8, 0x10, 0);
    this->mBottomBGUIAnim.StartForwards();
}

void FileSelectMain::func_ov019_020c77b8() {
    this->func_ov019_020c6c54();
    this->func_ov019_020c6ca0();
    this->func_ov019_020c757c();
    this->mUnk_1144.func_ov000_0206082c(0x8B, 0);
    this->mUnk_155C.func_ov000_0206082c(0x8B, 2);
}

void FileSelectMain::func_ov019_020c7804() {
    this->mBottomBGUIAnim.SetupInterp(0x28, 0x10, 8, 0);
    this->mBottomBGUIAnim.StartForwards();
    this->func_ov019_020c757c();
}

void FileSelectMain::func_ov019_020c7858() {
    this->func_ov019_020c6c18();
    this->func_ov019_020c6cd0();
    this->func_ov019_020c72a0();
}

void FileSelectMain::func_ov019_020c7878() {
    this->mUnk_0DA4.mUnk_2A = true;
    this->mUnk_11BC.mUnk_2A = true;
    this->mUnk_15D4.mUnk_2A = true;
    this->mUnk_18EC.mUnk_2A = true;
    this->mUnk_005C.mUnk_2A = true;
    G2_ChangeBlendAlpha(16, 16);
}

void FileSelectMain::func_ov019_020c78ac() {
    if (this->mExitMode == FileSelectExitMode_AdventureMode) {
        this->mUnk_1144.func_ov000_0206082c(0x8B, 1);
    } else if (this->mExitMode == FileSelectExitMode_BattleMode) {
        this->mUnk_155C.func_ov000_0206082c(0x8B, 3);
    }

    this->mUnk_0DA4.mUnk_2A = false;
    this->mUnk_11BC.mUnk_2A = false;
    this->mUnk_15D4.mUnk_2A = false;
    this->mUnk_18EC.mUnk_2A = false;
    this->mUnk_005C.mUnk_2A = false;
}

void FileSelectMain::func_ov019_020c7910() {
    this->mUnk_03E8[this->mSaveSlotIndex].func_ov000_0206415c((void*) &UnkStruct_ov019_020d1e70::data_ov019_020d1e94.mUnk_00, 0,
                                                              0x1E, 10);

    this->mAdvModeBtnUIAnim.StartForwards();
    this->mAdvModeBtnUIAnim.mStartDelay = 0;
    this->mUnk_0DA4.mUnk_2A             = false;

    this->mBattleBtnUIAnim.StartForwards();
    this->mBattleBtnUIAnim.mStartDelay = 10;
    this->mUnk_11BC.mUnk_2A            = false;

    this->mContactBtnUIAnim.StartBackwards();
    this->mContactBtnUIAnim.mStartDelay = 3;
    this->mUnk_15D4.mUnk_2A             = false;

    this->mOptionsBtnUIAnim.StartBackwards();
    this->mOptionsBtnUIAnim.mStartDelay = 6;
    this->mUnk_18EC.mUnk_2A             = false;

    this->mBackBtnUIAnim.StartBackwards();
    this->mBackBtnUIAnim.mStartDelay = 0;
    this->mUnk_005C.mUnk_2A          = false;
}

// non-matching
void FileSelectMain::func_ov019_020c7a44() {
    Vec2s local_54;
    Vec2s local_50;
    Vec2s local_44;
    Vec2s local_4c;
    Vec2s local_28;
    Vec2s local_2c;
    Vec2p local_3c;
    Vec2p local_34;
    Vec2p unaff_r5;
    Vec2p unaff_r11;
    int fileIndex = this->mSaveSlotIndex == 0;
    u16 value1;
    u16 value2;

    if (this->mState == FileSelectState_SlotSelectToNewFile) {
        func_ov000_02062e44(&local_44, &this->GetUnk03E0().mUnk_004);
        Vec2s_CopyAdd(&local_44, &data_ov019_020d1e70.mUnk_20, &local_28);

        unaff_r11.x = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_14;
        unaff_r11.y = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_18;
        value1      = 0x0F;

        func_ov000_02062e44(&local_4c, &this->GetUnk03E0(fileIndex).mUnk_004);
        Vec2s_CopyAdd(&local_4c, &data_ov019_020d1e70.mUnk_04, &local_2c);

        unaff_r5.x = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_14;
        unaff_r5.y = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_18;
        value2     = 0;

        this->mSelectFileUIAnim.StartForwards();
    } else if (this->mState == FileSelectState_NewFileToSlotSelect) {
        func_ov000_02062e44(&local_50, &this->GetUnk03E0().mUnk_004);
        local_28.coords = local_50.coords;

        unaff_r11.x = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_14;
        unaff_r11.y = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_18;
        value1      = 0;

        func_ov000_02062e44(&local_54, &this->GetUnk03E0(fileIndex).mUnk_004);
        local_2c.coords = local_54.coords;

        unaff_r5.x = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_14;
        unaff_r5.y = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_18;
        value2     = 0x0F;

        this->mSelectFileUIAnim.StartForwards();
    }

    local_34 = unaff_r11;
    this->mUnk_03E8[this->mSaveSlotIndex].func_ov000_02064080(&local_28, &local_34, 0x14, value2);

    local_3c = unaff_r5;
    this->mUnk_03E8[fileIndex].func_ov000_02064080(&local_2c, &local_3c, UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_02,
                                                   value1);
}

void FileSelectMain::func_ov019_020c7c3c() {
    this->func_ov019_020c7a44();
}

void FileSelectMain::func_ov019_020c7c48() {
    this->GetUnk03E0().func_ov019_020cbb40();
    this->func_ov019_020c7a44();
}

void FileSelectMain::func_ov019_020c7c70() {
    this->mStartBtnUIAnimRight.StartBackwards();
    this->mStartBtnUIAnimRight.mStartDelay = 0;
    this->mUnk_0488.mUnk_2A                = false;

    this->mCopyBtnUIAnim.StartBackwards();
    this->mCopyBtnUIAnim.mStartDelay = 3;
    this->mUnk_07E4.mUnk_2A          = false;

    this->mEraseBtnUIAnim.StartBackwards();
    this->mEraseBtnUIAnim.mStartDelay = 6;
    this->mUnk_0AC4.mUnk_2A           = false;

    this->mBackBtnUIAnim.StartBackwards();
    this->mBackBtnUIAnim.mStartDelay = 0;
    this->mUnk_005C.mUnk_2A          = false;
}

// non-matching
void FileSelectMain::func_ov019_020c7d3c() {
    this->mUnk_1C04.mUnk_12 = this->mSaveSlotIndex;

    if (this->mUnk_1C04.mUnk_18 == 0) {
        int uVar5 = this->mSaveSlotIndex == 0 ? 2 : 1;

        //! TODO: unclear what's this type
        UnkStruct_ov000_020b504c_08* puVar3 =
            (UnkStruct_ov000_020b504c_08*) data_ov000_020b504c.func_ov000_02067bc4(0)->mUnk_08;

        unk32 uVar2                       = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_10;
        puVar3->mUnk_020.mCellAnim.unk_34 = (void*) uVar5; //! TODO: real?
        data_ov000_020b504c.func_ov000_0206807c(uVar2, &this->mUnk_1C04);
    } else if (this->mUnk_1C04.mUnk_18 == 1) {
        data_ov000_020b504c.func_ov000_0206807c(data_ov019_020d1e70.mUnk_0C, &this->mUnk_1C04);
    }
}

// non-matching
void FileSelectMain::func_ov019_020c7dc8() {
    unk32 var_r6;
    unk32 var_r7;
    unk32 var_r5;
    u16 var_r8;
    unk32 var_r9;
    unk32 var_r10;
    unk32 var_r2;
    unk32 var_r1;
    Vec2p local_48;      // sp8 spC
    Vec2us sp10_sp12[2]; // sp4 sp6 sp10 sp12

    if (this->mState == FileSelectState_ChooseModeToContactMode) {
        UnkSystem2_UnkSubSystem1_Base* pUVar5 = this->mUnk_03E8[this->mSaveSlotIndex].mUnk_04;
        sp10_sp12[0].x                        = pUVar5->mPos.x + data_ov019_020d1e70.mUnk_20.x;
        sp10_sp12[0].y                        = pUVar5->mPos.y + data_ov019_020d1e70.mUnk_20.y;
        sp10_sp12[1]                          = sp10_sp12[0];

        var_r1 = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_14;
        var_r2 = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_18;
        var_r8 = 12;

        this->mAdvModeIconUIAnim.StartForwards();
        var_r6 = 8;

        this->mBattleIconUIAnim.StartForwards();
        var_r7 = 4;

        this->mContactBtnUIAnim.StartBackwards();
        var_r5 = 3;

        this->mOptionsBtnUIAnim.StartBackwards();
        var_r9 = 6;

        this->mBackBtnUIAnim.StartBackwards();
        var_r10 = 0;
    } else if (this->mState == FileSelectState_OptionsToChooseMode) {
        UnkStruct_ov019_020d24c8_28_258 local_3c(0x8B, 4); // sp14 sp1E sp22 sp26 sp24
        var_r8 = 0;

        var_r1 = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_20;
        var_r2 = UnkStruct_ov019_020d1e70::data_ov019_020d1e4c.mUnk_0C;

        sp10_sp12[0].x = local_3c.mPos.x;
        sp10_sp12[0].y = local_3c.mPos.y;

        this->mAdvModeIconUIAnim.StartBackwards();
        var_r6 = 4;

        this->mBattleIconUIAnim.StartBackwards();
        var_r7 = 8;

        this->mContactBtnUIAnim.StartForwards();
        var_r5 = 9;

        this->mOptionsBtnUIAnim.StartForwards();
        var_r9 = 6;

        this->mBackBtnUIAnim.StartForwards();
        var_r10 = 12;
    }

    local_48.x = var_r1;
    local_48.y = var_r2;
    this->mUnk_03E8[this->mSaveSlotIndex].func_ov000_02064080(&sp10_sp12, &local_48, 0x14, var_r8);

    this->mAdvModeIconUIAnim.mStartDelay = var_r6;
    this->mBattleIconUIAnim.mStartDelay  = var_r7;
    this->mContactBtnUIAnim.mStartDelay  = var_r5;
    this->mOptionsBtnUIAnim.mStartDelay  = var_r9;
    this->mBackBtnUIAnim.mStartDelay     = var_r10;
    this->mUnk_005C.mUnk_2A              = false;
    this->mUnk_0DA4.mUnk_2A              = false;
    this->mUnk_11BC.mUnk_2A              = false;
    this->mUnk_15D4.mUnk_2A              = false;
    this->mUnk_18EC.mUnk_2A              = false;
}

void FileSelectMain::func_ov019_020c80dc() {
    this->func_ov019_020c7dc8();
}

void FileSelectMain::func_ov019_020c80e8() {
    this->func_ov019_020c7dc8();
}

void FileSelectMain::func_ov019_020c80f4() {}

void FileSelectMain::vfunc_08(Input* pButtons, TouchControl* pTouchControl) {
    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->mUnk_03E8[i].func_ov000_02063f64();
        this->GetUnk03E0(i).func_ov019_020cbb94();
    }

    CALL_PTMF(data_ov019_020d1f94[this->mState]);
    this->mBottomBGUIAnim.Update();
    G2_ChangeBlendAlpha(this->mBottomBGUIAnim.GetPosX(), 16);
}

void FileSelectMain::func_ov019_020c8290() {
    if ((gGame.GetGameModeFileSelect()->mUnk_04.mUnk_08 & 0xFFFF) == 0xFFFF) {
        this->SetState(FileSelectState_Init);
    }
}

void FileSelectMain::func_ov019_020c82c4() {
    this->mSelectFileUIAnim.UpdateAndGetPos(&this->mUnk_0100.mPos, true, &this->mSelectFileUIAnim.mEndPos);

    if (!this->func_ov019_020cb238() && this->mSelectFileUIAnim.mDone) {
        this->SetState(FileSelectState_SlotSelectIdle);
    }
}

void FileSelectMain::func_ov019_020c8454() {
    int iVar2;

    iVar2 = data_0204a110.func_01ff9b50();

    if (iVar2 != BTN_ID_FILE_SELECT_FILE_1 && iVar2 != BTN_ID_FILE_SELECT_FILE_2) {
        return;
    }

    this->mSaveSlotIndex = data_0204a110.func_01ff9b50() - BTN_ID_FILE_SELECT_FILE_1;

    if (this->GetUnk03E0().IsPlayerNameSet()) {
        SaveSlot* pSlot              = gSaveManager.GetSaveSlot(this->mSaveSlotIndex);
        data_ov000_020b504c.mUnk_030 = pSlot->Get2600_00();
        data_0204a110.mUnk_000       = pSlot->Get2600_02();
        data_ov000_020b50c0.func_ov000_0206a6a4(pSlot->Get2600_01());
        this->SetState(FileSelectState_SlotSelectToFileManager);
    } else {
        data_0204a088->func_ov000_020611fc(0x0F);
    }

    data_ov000_020b5214.func_ov000_0206db44(0x14);
}

void FileSelectMain::func_ov019_020c8524() {
    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).mUnk_004.mUnk_2A = false;
    }
}

void FileSelectMain::func_ov019_020c854c() {
    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).mUnk_004.mUnk_2A = false;
    }

    this->mStartBtnUIAnimRight.UpdateAndGetPos(&this->mUnk_0488.mPos, true, &this->mStartBtnUIAnimRight.mEndPos);
    this->mCopyBtnUIAnim.UpdateAndGetPos(&this->mUnk_07E4.mPos, true, &this->mCopyBtnUIAnim.mEndPos);
    this->mEraseBtnUIAnim.UpdateAndGetPos(&this->mUnk_0AC4.mPos, true, &this->mEraseBtnUIAnim.mEndPos);
    this->mBackBtnUIAnim.UpdateAndGetPos(&this->mUnk_005C.mPos, true, &this->mBackBtnUIAnim.mEndPos);
}

void FileSelectMain::func_ov019_020c8aac() {
    this->func_ov019_020c8524();

    if (!this->func_ov019_020cb238()) {
        this->SetState(FileSelectState_FileManagerFromSlotSelect);
    }
}

void FileSelectMain::func_ov019_020c8ad8() {
    this->func_ov019_020c854c();

    if (this->mStartBtnUIAnimRight.mDone && this->mCopyBtnUIAnim.mDone && this->mEraseBtnUIAnim.mDone) {
        this->SetState(FileSelectState_FileManagerIdle);
    }
}

void FileSelectMain::func_ov019_020c8b10() {
    this->func_ov019_020c854c();

    if (this->mStartBtnUIAnimRight.mDone && this->mCopyBtnUIAnim.mDone && this->mEraseBtnUIAnim.mDone) {
        this->SetState(FileSelectState_SlotSelectFromFileManager);
    }
}

void FileSelectMain::func_ov019_020c8b48() {
    this->func_ov019_020c8524();

    if (!this->func_ov019_020cb238()) {
        this->SetState(FileSelectState_SlotSelectIdle);
    }
}

void FileSelectMain::func_ov019_020c8b74() {
    switch (data_0204a110.func_01ff9b50()) {
        case BTN_ID_FILE_SELECT_FILE_1:
        case BTN_ID_FILE_SELECT_FILE_2:
        case BTN_ID_FILE_SELECT_START:
            this->SetState(FileSelectState_FileManagerToChooseMode);
            data_ov000_020b5214.func_ov000_0206db44(0x16);
            break;
        case BTN_ID_FILE_SELECT_COPY:
            this->SetState(FileSelectState_FileManagerToCopyErase);
            this->mUnk_1C04.mUnk_18 = 0;
            data_ov000_020b5214.func_ov000_0206db44(0x17);
            break;
        case BTN_ID_FILE_SELECT_ERASE:
            this->SetState(FileSelectState_FileManagerToCopyErase);
            this->mUnk_1C04.mUnk_18 = 1;
            data_ov000_020b5214.func_ov000_0206db44(0x18);
            break;
        case BTN_ID_RETURN:
            this->SetState(FileSelectState_FileManagerToSlotSelect);
            data_ov000_020b5214.func_ov000_0206db44(0x15);
            break;
        default:
            break;
    }
}

void FileSelectMain::func_ov019_020c8c4c() {
    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).mUnk_004.mUnk_2A = false;
    }

    this->mSelectFileUIAnim.UpdateAndGetPos(&this->mUnk_0100.mPos, true, &this->mSelectFileUIAnim.mEndPos);
    this->mStartBtnUIAnimLeft.UpdateAndGetPos(&this->mUnk_0488.mPos, true, &this->mStartBtnUIAnimLeft.mEndPos);
    this->mCopyBtnUIAnim.UpdateAndGetPos(&this->mUnk_07E4.mPos, true, &this->mCopyBtnUIAnim.mEndPos);
    this->mEraseBtnUIAnim.UpdateAndGetPos(&this->mUnk_0AC4.mPos, true, &this->mEraseBtnUIAnim.mEndPos);
    this->mBackBtnUIAnim.UpdateAndGetPos(&this->mUnk_005C.mPos, true, &this->mBackBtnUIAnim.mEndPos);
}

void FileSelectMain::func_ov019_020c92dc() {
    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).mUnk_004.mUnk_2A = false;
    }

    this->mBackBtnUIAnim.UpdateAndGetPos(&this->mUnk_005C.mPos, true, &this->mBackBtnUIAnim.mEndPos);
    this->mAdvTxtUIAnim.UpdateAndGetPos(&this->mUnk_0DA4.mPos, true, &this->mAdvTxtUIAnim.mEndPos);

    UnkStruct_ov019_020d24c8_28_258 local_30(0x8B, 0x06);
    Vec2s local_5c;
    Vec2s local_58;
    func_ov000_02062e44(&local_5c, &this->mUnk_0DA4);
    UIAnimBase::GetCurrentPos(&local_58, &this->mAdvTxtUIAnim);

    {
        s16 temp_x                = local_58.x + local_30.mPos.x;
        s16 temp_y                = local_58.y + local_30.mPos.y;
        this->mUnk_1144.mUnk_5C.x = temp_x - local_5c.x;
        this->mUnk_1144.mUnk_5C.y = temp_y - local_5c.y;
    }

    this->mBattleTxtUIAnim.UpdateAndGetPos(&this->mUnk_11BC.mPos, true, &this->mBattleTxtUIAnim.mEndPos);
    UnkStruct_ov019_020d24c8_28_258 local_48(0x8B, 0x06);
    Vec2s local_60;
    Vec2s local_64;
    func_ov000_02062e44(&local_60, &this->mUnk_0DA4);
    UIAnimBase::GetCurrentPos(&local_64, &this->mBattleTxtUIAnim);

    {
        s16 temp_x                = local_64.x + local_48.mPos.x;
        s16 temp_y                = local_64.y + local_48.mPos.y;
        this->mUnk_1144.mUnk_5C.x = temp_x - local_60.x;
        this->mUnk_1144.mUnk_5C.y = temp_y - local_60.y;
    }

    this->mContactBtnUIAnim.UpdateAndGetPos(&this->mUnk_15D4.mPos, true, &this->mContactBtnUIAnim.mEndPos);
    this->mOptionsBtnUIAnim.UpdateAndGetPos(&this->mUnk_18EC.mPos, true, &this->mOptionsBtnUIAnim.mEndPos);

    this->mUnk_1144.func_ov000_020609c4();
    this->mUnk_155C.func_ov000_020609c4();
}

void FileSelectMain::func_ov019_020c9b28() {
    this->func_ov019_020c8c4c();

    if (this->mSelectFileUIAnim.mDone && this->mStartBtnUIAnimLeft.mDone && this->mCopyBtnUIAnim.mDone &&
        this->mEraseBtnUIAnim.mDone && this->mBackBtnUIAnim.mDone) {
        this->SetState(FileSelectState_ChooseModeFromFileManager);
    }
}

void FileSelectMain::func_ov019_020c9b70() {
    this->func_ov019_020c92dc();

    if (!this->func_ov019_020cb238() && this->mBackBtnUIAnim.mDone && this->mAdvTxtUIAnim.mDone &&
        this->mBattleTxtUIAnim.mDone && this->mContactBtnUIAnim.mDone && this->mOptionsBtnUIAnim.mDone) {
        this->SetState(FileSelectState_ChooseModeIdle);
    }
}

void FileSelectMain::func_ov019_020c9bcc() {
    this->func_ov019_020c92dc();

    if (this->mBackBtnUIAnim.mDone && this->mAdvTxtUIAnim.mDone && this->mBattleTxtUIAnim.mDone &&
        this->mContactBtnUIAnim.mDone && this->mOptionsBtnUIAnim.mDone) {
        this->SetState(FileSelectState_FileManagerFromChooseMode);
    }
}

void FileSelectMain::func_ov019_020c9c18() {
    this->func_ov019_020c8c4c();

    if (!this->func_ov019_020cb238() && this->mSelectFileUIAnim.mDone && this->mStartBtnUIAnimLeft.mDone &&
        this->mCopyBtnUIAnim.mDone && this->mEraseBtnUIAnim.mDone && this->mBackBtnUIAnim.mDone) {
        this->SetState(FileSelectState_FileManagerIdle);
    }
}

void FileSelectMain::func_ov019_020c9c70() {
    this->mUnk_1144.func_ov000_020609c4();
    this->mUnk_155C.func_ov000_020609c4();

    switch (data_0204a110.func_01ff9b50()) {
        case BTN_ID_FILE_SELECT_ADVENTURE:
            this->mExitMode = FileSelectExitMode_AdventureMode;
            this->SetState(FileSelectState_ChooseModeToEnterGameMode);
            data_ov000_020b5214.func_ov000_0206db44(0x1A);
            break;
        case BTN_ID_FILE_SELECT_BATTLE:
            this->mExitMode = FileSelectExitMode_BattleMode;
            this->SetState(FileSelectState_ChooseModeToEnterGameMode);
            data_ov000_020b5214.func_ov000_0206db44(0x1B);
            break;
        case BTN_ID_FILE_SELECT_CONTACT_MODE:
            this->SetState(FileSelectState_ChooseModeToContactMode);
            gGame.GetGameModeFileSelect()->LoadContactMode(this->mSaveSlotIndex);
            data_ov000_020b5214.func_ov000_0206db44(0x1C);
            break;
        case BTN_ID_FILE_SELECT_OPTIONS:
            data_0204a088->func_ov000_020611fc(0x12);
            data_ov000_020b5214.func_ov000_0206db44(0x1D);
            break;
        case BTN_ID_RETURN:
            this->SetState(FileSelectState_ChooseModeToFileManager);
            data_ov000_020b5214.func_ov000_0206db44(0x19);
            break;
        default:
            break;
    }
}

void FileSelectMain::func_ov019_020c9d88() {
    this->mUnk_1144.func_ov000_020609c4();
    this->mUnk_155C.func_ov000_020609c4();

    if (this->mExitMode == FileSelectExitMode_AdventureMode) {
        if (this->mUnk_1144.func_ov000_02060af8()) {
            this->SetState(FileSelectState_EnterGameMode);
            return;
        }
    }

    if (this->mExitMode == FileSelectExitMode_BattleMode) {
        if (this->mUnk_155C.func_ov000_02060af8()) {
            this->SetState(FileSelectState_EnterGameMode);
            return;
        }
    }
}

void FileSelectMain::func_ov019_020c9e08() {
    this->mBackBtnUIAnim.UpdateAndGetPos(&this->mUnk_005C.mPos, true, &this->mBackBtnUIAnim.mEndPos);

    this->mAdvModeIconUIAnim.UpdateAndGetPos(&this->mUnk_0DA4.mPos, true, &this->mAdvModeIconUIAnim.mEndPos);
    UnkStruct_ov019_020d24c8_28_258 local_30(0x8B, 0x06);
    Vec2s local_5c;
    Vec2s local_58;
    func_ov000_02062e44(&local_5c, &this->mUnk_0DA4);
    UIAnimBase::GetCurrentPos(&local_58, &this->mAdvModeIconUIAnim);
    this->mUnk_1144.mUnk_5C.x = local_58.x + local_30.mPos.x - local_5c.x;
    this->mUnk_1144.mUnk_5C.y = local_58.y + local_30.mPos.y - local_5c.y;

    this->mBattleIconUIAnim.UpdateAndGetPos(&this->mUnk_11BC.mPos, true, &this->mBattleIconUIAnim.mEndPos);
    UnkStruct_ov019_020d24c8_28_258 local_48(0x8B, 0x05);
    Vec2s local_6c;
    Vec2s local_68;
    func_ov000_02062e44(&local_6c, &this->mUnk_11BC);
    UIAnimBase::GetCurrentPos(&local_68, &this->mBattleIconUIAnim);
    this->mUnk_155C.mUnk_5C.x = local_68.x + local_48.mPos.x - local_6c.x;
    this->mUnk_155C.mUnk_5C.y = local_68.y + local_48.mPos.y - local_6c.y;

    this->mContactBtnUIAnim.UpdateAndGetPos(&this->mUnk_15D4.mPos, true, &this->mContactBtnUIAnim.mEndPos);
    this->mOptionsBtnUIAnim.UpdateAndGetPos(&this->mUnk_18EC.mPos, true, &this->mOptionsBtnUIAnim.mEndPos);

    this->mUnk_1144.func_ov000_020609c4();
    this->mUnk_155C.func_ov000_020609c4();

    if (this->mExitMode == FileSelectExitMode_AdventureMode && this->mBackBtnUIAnim.mDone) {
        gGame.GetGameModeFileSelect()->LoadAdventureMode(this->mSaveSlotIndex);
        this->mExitMode = FileSelectExitMode_Unk_3;
    } else if (this->mExitMode == FileSelectExitMode_BattleMode && this->mBackBtnUIAnim.mDone) {
        gGame.GetGameModeFileSelect()->LoadBattleMode(this->mSaveSlotIndex);
        this->mExitMode = FileSelectExitMode_Unk_3;
    }
}

void FileSelectMain::func_ov019_020ca6a4() {
    this->mSelectFileUIAnim.UpdateAndGetPos(&this->mUnk_0100.mPos, true, &this->mSelectFileUIAnim.mEndPos);
}

void FileSelectMain::func_ov019_020ca80c() {
    this->func_ov019_020ca6a4();

    if (!this->func_ov019_020cb238() && this->mSelectFileUIAnim.mDone) {
        this->SetState(FileSelectState_NewFileFromSlotSelect);
    }
}

void FileSelectMain::func_ov019_020ca844() {
    this->func_ov019_020ca6a4();

    if (!this->func_ov019_020cb238() && this->mSelectFileUIAnim.mDone) {
        this->SetState(FileSelectState_SlotSelectIdle);
    }
}

void FileSelectMain::func_ov019_020ca87c() {
    this->func_ov019_020c854c();

    if (this->mStartBtnUIAnimRight.mDone && this->mCopyBtnUIAnim.mDone && this->mEraseBtnUIAnim.mDone) {
        this->SetState(FileSelectState_CopyEraseFromFileManager);
    }
}

void FileSelectMain::func_ov019_020ca8b4() {
    this->mUnk_1C04.vfunc_04();

    if ((this->mUnk_1C04.mUnk_08 & 0xFFFF) == 0xFFFF) {
        if (this->mUnk_1C04.mUnk_14) {
            this->SetState(FileSelectState_FileManagerFromSlotSelect);
        } else {
            this->SetState(FileSelectState_SlotSelectFromFileManager);
        }
    }

    if (this->mUnk_1C04.mUnk_21) {
        for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
            this->GetUnk03E0(i).func_ov019_020cbb40();
        }
    }
}

// non-matching
void FileSelectMain::func_ov019_020ca940() {
    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).mUnk_004.mUnk_2A = false;
    }

    this->mBackBtnUIAnim.UpdateAndGetPos(&this->mUnk_005C.mPos, true, &this->mBackBtnUIAnim.mEndPos);

    this->mAdvModeIconUIAnim.UpdateAndGetPos(&this->mUnk_0DA4.mPos, true, &this->mAdvModeIconUIAnim.mEndPos);
    UnkStruct_ov019_020d24c8_28_258 local_30(0x8B, 0x06);
    Vec2s local_5c;
    Vec2s local_58;
    func_ov000_02062e44(&local_5c, &this->mUnk_0DA4);
    UIAnimBase::GetCurrentPos(&local_58, &this->mAdvModeIconUIAnim);
    this->mUnk_1144.mUnk_5C.x = local_58.x + local_30.mPos.x - local_5c.x;
    this->mUnk_1144.mUnk_5C.y = local_58.y + local_30.mPos.y - local_5c.y;

    this->mBattleIconUIAnim.UpdateAndGetPos(&this->mUnk_11BC.mPos, true, &this->mBattleIconUIAnim.mEndPos);
    UnkStruct_ov019_020d24c8_28_258 local_48(0x8B, 0x05);
    Vec2s local_6c;
    Vec2s local_68;
    func_ov000_02062e44(&local_6c, &this->mUnk_11BC);
    UIAnimBase::GetCurrentPos(&local_68, &this->mBattleIconUIAnim);
    this->mUnk_155C.mUnk_5C.x = local_68.x + local_48.mPos.x - local_6c.x;
    this->mUnk_155C.mUnk_5C.y = local_68.y + local_48.mPos.y - local_6c.y;

    this->mContactBtnUIAnim.UpdateAndGetPos(&this->mUnk_15D4.mPos, true, &this->mContactBtnUIAnim.mEndPos);
    this->mOptionsBtnUIAnim.UpdateAndGetPos(&this->mUnk_18EC.mPos, true, &this->mOptionsBtnUIAnim.mEndPos);

    this->mUnk_1144.func_ov000_020609c4();
    this->mUnk_155C.func_ov000_020609c4();
}

void FileSelectMain::func_ov019_020cb180() {
    this->func_ov019_020ca940();

    if (!this->func_ov019_020cb238() && this->mBackBtnUIAnim.mDone && this->mAdvModeIconUIAnim.mDone &&
        this->mBattleIconUIAnim.mDone && this->mContactBtnUIAnim.mDone && this->mOptionsBtnUIAnim.mDone) {
        this->SetState(FileSelectState_OptionsFromChooseMode);
    }
}

void FileSelectMain::func_ov019_020cb1dc() {
    this->func_ov019_020ca940();

    if (!this->func_ov019_020cb238() && this->mBackBtnUIAnim.mDone && this->mAdvModeIconUIAnim.mDone &&
        this->mBattleIconUIAnim.mDone && this->mContactBtnUIAnim.mDone && this->mOptionsBtnUIAnim.mDone) {
        this->SetState(FileSelectState_ChooseModeIdle);
    }
}

bool FileSelectMain::func_ov019_020cb238() {
    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        if (this->mUnk_03E8[i].mUnk_08) {
            return true;
        }
    }

    return false;
}

void FileSelectMain::func_ov019_020cb268() {}

void FileSelectMain::func_ov019_020cb26c() {}

void FileSelectMain::vfunc_10(unk8* param1) {
    CALL_PTMF(data_ov019_020d204c[this->mState]);
}

void FileSelectMain::func_ov019_020cb2a8() {
    this->mUnk_0160.func_ov000_02062f30();

    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).func_ov019_020cbc0c();
    }
}

void FileSelectMain::func_ov019_020cb2dc() {
    this->mUnk_0160.func_ov000_02062f30();
    this->GetUnk03E0().func_ov019_020cbc0c();
    this->mUnk_0520.func_ov000_02062f30();
    this->mUnk_0844.func_ov000_02062f30();
    this->mUnk_0B24.func_ov000_02062f30();
}

struct stack_struct {
    /* 00 */ unk16 mUnk_00;
    /* 02 */ unk16 mUnk_02;
    /* 04 */ unk8 mUnk_04;
    /* 05 */ unk8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */
};

// non-matching
void FileSelectMain::func_ov019_020cb324() {
    Vec2s local_34;
    Vec2s local_30;
    stack_struct auStack_24;
    Vec2s sStack_1c;
    Vec2s sStack_18;

    this->mUnk_0160.func_ov000_02062f30();
    this->GetUnk03E0().func_ov019_020cbc0c();
    this->mUnk_0E3C.func_ov000_02062f30();
    this->mUnk_1254.func_ov000_02062f30();
    this->mUnk_166C.func_ov000_02062f30();
    this->mUnk_1984.func_ov000_02062f30();

    sStack_18.x = 0;
    sStack_18.y = 0;
    if (this->mUnk_0DA4.mUnk_28) {
        sStack_18.coords = this->mUnk_0DA4.mPosOffset.coords;
    }

    sStack_1c.x = 0;
    sStack_1c.y = 0;
    if (this->mUnk_11BC.mUnk_28) {
        sStack_1c.coords = this->mUnk_11BC.mPosOffset.coords;
    }

    auStack_24.mUnk_06 = 0;
    MI_CpuClear32(&auStack_24, sizeof(auStack_24));
    auStack_24.mUnk_05 = -1;
    auStack_24.mUnk_06 |= 0x04;

    s16 temp_x1 = this->mUnk_1144.mUnk_5C.x + sStack_18.x;
    s16 temp_y1 = this->mUnk_1144.mUnk_5C.y + sStack_18.y;
    local_30.x  = temp_x1;
    local_30.y  = temp_y1;
    data_0204af1c.func_0201aad0(&this->mUnk_1144, &local_30, 0, &auStack_24);

    s16 temp_x2 = this->mUnk_155C.mUnk_5C.x + sStack_1c.x;
    s16 temp_y2 = this->mUnk_155C.mUnk_5C.y + sStack_1c.y;
    local_34.x  = temp_x2;
    local_34.y  = temp_y2;
    data_0204af1c.func_0201aad0(&this->mUnk_155C, &local_34, 0, &auStack_24);
}

void FileSelectMain::func_ov019_020cb4bc() {
    this->func_ov019_020cb2a8();
}

void FileSelectMain::func_ov019_020cb4c8() {
    this->func_ov019_020cb2a8();
}

void FileSelectMain::func_ov019_020cb4d4() {
    this->func_ov019_020cb2a8();
}

void FileSelectMain::func_ov019_020cb4e0() {
    this->func_ov019_020cb2dc();
}

void FileSelectMain::func_ov019_020cb4ec() {
    this->func_ov019_020cb2dc();
}

void FileSelectMain::func_ov019_020cb4f8() {
    this->func_ov019_020cb2a8();
}

void FileSelectMain::func_ov019_020cb504() {
    this->func_ov019_020cb2dc();
}

void FileSelectMain::func_ov019_020cb510() {
    this->func_ov019_020cb2dc();
}

void FileSelectMain::func_ov019_020cb51c() {
    this->func_ov019_020cb324();
}

void FileSelectMain::func_ov019_020cb528() {
    this->func_ov019_020cb324();
}

void FileSelectMain::func_ov019_020cb534() {
    this->func_ov019_020cb2dc();
}

void FileSelectMain::func_ov019_020cb540() {
    this->func_ov019_020cb324();
}

void FileSelectMain::func_ov019_020cb54c() {
    this->func_ov019_020cb324();
}

void FileSelectMain::func_ov019_020cb558() {
    this->func_ov019_020cb324();
}

void FileSelectMain::func_ov019_020cb564() {
    this->func_ov019_020cb2a8();
}

void FileSelectMain::func_ov019_020cb570() {
    this->func_ov019_020cb2a8();
}

void FileSelectMain::func_ov019_020cb57c() {
    this->func_ov019_020cb2dc();
}

void FileSelectMain::func_ov019_020cb588() {
    this->mUnk_0160.func_ov000_02062f30();
    this->GetUnk03E0().func_ov019_020cbc0c();
}

void FileSelectMain::func_ov019_020cb5b0() {
    this->func_ov019_020cb324();
}

void FileSelectMain::func_ov019_020cb5bc() {
    this->func_ov019_020cb324();
}

void FileSelectMain::SetState(FileSelectState state) {
    this->mState = state;
    this->func_ov019_020c6d10();
}

void FileSelectMain::vfunc_18() {}

void FileSelectMain::func_ov019_020cb5dc() {
    this->mUnk_0160.mUnk_04.func_0201f9c4();
    this->mUnk_0520.mUnk_04.func_0201f9c4();
    this->mUnk_0844.mUnk_04.func_0201f9c4();
    this->mUnk_0B24.mUnk_04.func_0201f9c4();
    this->mUnk_0E3C.mUnk_04.func_0201f9c4();
    this->mUnk_1254.mUnk_04.func_0201f9c4();
    this->mUnk_166C.mUnk_04.func_0201f9c4();
    this->mUnk_1984.mUnk_04.func_0201f9c4();

    for (int i = 0; i < MAX_SAVE_SLOTS; i++) {
        this->GetUnk03E0(i).mUnk_064.func_0201f9c4();
    }
}

void FileSelectMain::func_ov019_020cb664() {
    for (int i = 1; i >= 0; i--) {
        this->GetUnk03E0(i).mUnk_064.func_0201f498();
    }

    this->mUnk_1984.mUnk_04.func_0201f498();
    this->mUnk_166C.mUnk_04.func_0201f498();
    this->mUnk_1254.mUnk_04.func_0201f498();
    this->mUnk_0E3C.mUnk_04.func_0201f498();
    this->mUnk_0B24.mUnk_04.func_0201f498();
    this->mUnk_0844.mUnk_04.func_0201f498();
    this->mUnk_0520.mUnk_04.func_0201f498();
    this->mUnk_0160.mUnk_04.func_0201f498();
}

void FileSelectMain::func_ov019_020cb6e8() {
    if (this->mState == FileSelectState_SlotSelectIdle) {
        this->SetState(FileSelectState_SlotSelectToNewFile);
    } else if (this->mState == FileSelectState_ChooseModeIdle) {
        this->SetState(FileSelectState_ChooseModeToContactMode);
    }
}

void FileSelectMain::func_ov019_020cb718() {
    if (this->mState == FileSelectState_NewFileFromSlotSelect) {
        this->SetState(FileSelectState_NewFileToSlotSelect);
    } else if (this->mState == FileSelectState_OptionsFromChooseMode) {
        this->SetState(FileSelectState_OptionsToChooseMode);
    }
}

bool FileSelectMain::func_ov019_020cb748() {
    if (this->mState == FileSelectState_NewFileFromSlotSelect || this->mState == FileSelectState_SlotSelectIdle ||
        this->mState == FileSelectState_OptionsFromChooseMode || this->mState == FileSelectState_ChooseModeIdle) {
        return true;
    }

    return false;
}
