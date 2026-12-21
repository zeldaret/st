#include "CommonFuncs.hpp"
#include "FileSelect/FileSelect.hpp"
#include "FileSelect/FileSelectOptionsManager.hpp"
#include "System/Random.hpp"
#include "Unknown/UnkStruct_0204af1c.hpp"

#include <nitro/g2.h>
#include <nitro/gx.h>
#include <nitro/os.h>

FileSelectOptionsManager* gpFSOptionsManager = NULL;

static unk8 data_ov019_020fb8cc[0xDC00];
static unk8 data_ov019_021094cc[0xDC00];
static unk8 data_ov019_020d24cc[0xDC00];
static unk8 data_ov019_020e00cc[0xDC00];
static unk8 data_ov019_020edccc[0xDC00];

const u16 data_ov019_020d1bcc[] = {0x00, 0x01, 0x02};

// https://decomp.me/scratch/LzPt6
FileSelectSubScreen::FileSelectSubScreen() :
    mUnk_001C(0),
    mUnk_0020(0),
    mUnk_0028(1),
    mTapeALoader("Screen/Bg/Tape_a.bin", true),
    mTapeBLoader("Screen/Bg/Tape_b.bin", true),
    mTapeCLoader("Screen/Bg/Tape_c.bin", true),
    mTapeDLoader("Screen/Bg/Tape_d.bin", true),
    mTapeELoader("Screen/Bg/Tape_e.bin", true) {

    this->mTapeALoader.LoadArchiveToBuffer("TPA", data_ov019_020fb8cc, sizeof(data_ov019_020fb8cc));
    this->mTapeBLoader.LoadArchiveToBuffer("TPB", data_ov019_020edccc, sizeof(data_ov019_020edccc));
    this->mTapeCLoader.LoadArchiveToBuffer("TPC", data_ov019_020d24cc, sizeof(data_ov019_020d24cc));
    this->mTapeDLoader.LoadArchiveToBuffer("TPD", data_ov019_020e00cc, sizeof(data_ov019_020e00cc));
    this->mTapeELoader.LoadArchiveToBuffer("TPE", data_ov019_021094cc, sizeof(data_ov019_021094cc));

    DC_FlushAll();

    this->mUnk_0EF4.func_02017520("TPA:Tape_a", "TPA:Tape_a", NULL);
    this->mUnk_0F30.func_02017520("TPB:Tape_b", "TPB:Tape_b", NULL);
    this->mUnk_0F6C.func_02017520("TPC:Tape_c", "TPC:Tape_c", NULL);
    this->mUnk_0FA8.func_02017520("TPD:Tape_d", "TPD:Tape_d", NULL);
    this->mUnk_0FE4.func_02017520("TPE:Tape_e", "TPE:Tape_e", NULL);

    GXS_SetVisiblePlane(31);
    G2S_SetBlendAlpha(1, 30, 8, 10);

    {
        SimpleArchiveMount stack_narc("Screen/Bg/Cover.bin", true);
        stack_narc.func_020154ec("CVR");
        DC_FlushAll();

        {
            ScreenLoader stack_tape("CVR:Cover", "CVR:Cover", "CVR:Tape");
            func_0200a7b0(4, stack_tape.mUnk_00, stack_tape.mUnk_04, stack_tape.mUnk_08, 0, 0, 6, 1);
        }

        {
            ScreenLoader stack_line("CVR:Line", NULL, NULL);
            func_0200a7b0(7, stack_line.mUnk_00, stack_line.mUnk_04, stack_line.mUnk_08, 0, 0, 0, 1);
        }
    }

    this->func_ov019_020cf73c(1, 0);
    this->func_ov019_020cf73c(2, 1);
}

void FileSelectSubScreen::vfunc_08(Input* pButtons, TouchControl* pTouchControl) {
    this->mUnk_0024 = this->mUnk_0020;
    this->mUnk_0020 += FX32_HALF;

    G2S_SetBG1Offset(ROUND_FX32(this->mUnk_0020), 0);
    G2S_SetBG2Offset(ROUND_FX32(this->mUnk_0020) + 0x100, 0);
    G2S_SetBG3Offset(ROUND_FX32(this->mUnk_0020) / 2, 0);

    if (!(ROUND_FX32(this->mUnk_0020) % 256) && (ROUND_FX32(this->mUnk_0024) % 256)) {
        switch (this->mUnk_001C) {
            case 0:
                this->mUnk_001C = 1;
                this->func_ov019_020cf73c(this->mUnk_0028, 2);
                break;
            case 1:
                this->mUnk_001C = 2;
                this->func_ov019_020cf73c(this->mUnk_0028, 3);
                break;
            case 2:
                this->mUnk_001C = 3;
                this->func_ov019_020cf73c(this->mUnk_0028, 4);
                break;
            case 3:
                this->mUnk_001C = 4;
                this->func_ov019_020cf73c(this->mUnk_0028, 0);
                break;
            case 4:
                this->mUnk_001C = 0;
                this->func_ov019_020cf73c(this->mUnk_0028, 1);
                break;
            default:
                break;
        }

        if (this->mUnk_0028 == 2) {
            this->mUnk_0028 = 1;
            this->mUnk_0020 = 0;
        } else {
            this->mUnk_0028 = 2;
            this->mUnk_0020 += FX32_HALF;
        }
    }

    this->mUnk_002C.vfunc_00();
}

void FileSelectSubScreen::func_ov019_020cf73c(unk32 param1, unk32 param2) {
    unk32 arg0;
    unk32 arg7;
    unk32 arg8;

    switch (param1) {
        case 1:
            arg0 = 5;
            arg7 = 4;
            arg8 = 5;
            break;
        case 2:
            arg0 = 6;
            arg7 = 2;
            arg8 = 2;
            break;
        default:
            //! @bug: arg0, arg7 and arg8 can be used uninitialized.
            break;
    }

    switch (param2) {
        case 0:
            func_0200a7b0(arg0, this->mUnk_0EF4.mUnk_00, this->mUnk_0EF4.mUnk_04, this->mUnk_0EF4.mUnk_08, 0, 0, arg7, arg8);
            break;
        case 1:
            func_0200a7b0(arg0, this->mUnk_0F30.mUnk_00, this->mUnk_0F30.mUnk_04, this->mUnk_0F30.mUnk_08, 0, 0, arg7, arg8);
            break;
        case 2:
            func_0200a7b0(arg0, this->mUnk_0F6C.mUnk_00, this->mUnk_0F6C.mUnk_04, this->mUnk_0F6C.mUnk_08, 0, 0, arg7, arg8);
            break;
        case 3:
            func_0200a7b0(arg0, this->mUnk_0FA8.mUnk_00, this->mUnk_0FA8.mUnk_04, this->mUnk_0FA8.mUnk_08, 0, 0, arg7, arg8);
            break;
        case 4:
            func_0200a7b0(arg0, this->mUnk_0FE4.mUnk_00, this->mUnk_0FE4.mUnk_04, this->mUnk_0FE4.mUnk_08, 0, 0, arg7, arg8);
            break;
        default:
            break;
    }
}

void FileSelectSubScreen::vfunc_10(unk8* param1) {
    this->mUnk_002C.vfunc_04();
}

FileSelect_UnkClass7::FileSelect_UnkClass7() {
    Random* pRandom = &gRandom;

    for (int i = 0; i < ARRAY_LEN(this->mUnk_004.mUnk_000); i++) {
        this->mUnk_004.mUnk_000[i].func_ov000_0206082c(0x8F, data_ov019_020d1bcc[gRandom.Next32(3)]);

        u16 value = gRandom.Next32(this->mUnk_004.mUnk_000[i].func_ov000_02060c28());
        this->mUnk_004.mUnk_000[i].func_ov000_02060bd8(value);

        Vec2us pos;
        pos.x = pRandom->Next32(GX_LCD_SIZE_X);
        pos.y = pRandom->Next32(GX_LCD_SIZE_Y);

        Vec2us* pVec = &this->mUnk_004.mUnk_E10[i];
        pVec->x      = pos.x;
        pVec->y      = pos.y;
    }
}

void FileSelect_UnkClass7::vfunc_00() {
    for (int i = 0; i < ARRAY_LEN(this->mUnk_004.mUnk_000); i++) {
        this->mUnk_004.mUnk_000[i].func_ov000_020609c4();

        if (this->mUnk_004.mUnk_000[i].func_ov000_02060af8()) {
            this->mUnk_004.mUnk_000[i].func_ov000_02060b64();

            Vec2us pos;
            pos.x = gRandom.Next32(GX_LCD_SIZE_X);
            pos.y = gRandom.Next32(GX_LCD_SIZE_Y);

            Vec2us* pVec = &this->mUnk_004.mUnk_E10[i];
            pVec->x      = pos.x;
            pVec->y      = pos.y;
        }
    }
}

void FileSelect_UnkClass7::vfunc_04() {
    for (int i = 0; i < 0x1E; i++) {
        data_0204af1c.func_0201aad0(&this->mUnk_004.mUnk_000[i], &this->mUnk_004.mUnk_E10[i], 1, 0);
    }
}
