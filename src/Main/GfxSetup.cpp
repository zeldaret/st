#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_027e0998.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"

#include <nitro/g2.h>
#include <nitro/g3.h>
#include <nitro/gx.h>
#include <nitro/hw.h>
#include <nitro/mi.h>
#include <nitro/reg.h>
#include <nns/g3d/g3d.h>

static const u16 data_0203e388[] = {0x00, 0x00, 0x10, 0x00, 0x00, 0x00};

static const u16 data_0203e394[] = {
    0x0000, 0x0000, 0x413F, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x000,  0x0000, 0x012E, 0x012E, 0x3652, 0x023F, 0x0000,
    0x0167, 0x2D04, 0x3D62, 0x00D0, 0x3420, 0x7D96, 0x7E7A, 0x00D0, 0x0000, 0x7FFF,
};

void Gfx_Reset() {
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    G2_SetBG0Offset(0, 0);
    G2_SetBG1Offset(0, 0);
    G2_SetBG2Offset(0, 0);
    G2_SetBG3Offset(0, 0);
    G2S_SetBG0Offset(0, 0);
    G2S_SetBG1Offset(0, 0);
    G2S_SetBG2Offset(0, 0);
    G2S_SetBG3Offset(0, 0);
    G2_SetBG2Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);
    G2_SetBG3Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);
    G2S_SetBG2Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);
    G2S_SetBG3Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);
    G2_BG0Mosaic(false);
    G2_BG1Mosaic(false);
    G2_BG2Mosaic(false);
    G2_BG3Mosaic(false);
    G2S_BG0Mosaic(false);
    G2S_BG1Mosaic(false);
    G2S_BG2Mosaic(false);
    G2S_BG3Mosaic(false);
    G2_SetBGMosaicSize(0, 0);
    G2S_SetBGMosaicSize(0, 0);
    G2_SetOBJMosaicSize(0, 0);
    G2S_SetOBJMosaicSize(0, 0);
    G2_BlendNone();
    G2S_BlendNone();
    GX_SetVisibleWindows(0);
    GXS_SetVisibleWindows(0);
    GX_ResetBankForARM7();
    GX_ResetBankForBG();
    GX_ResetBankForBGExtPltt();
    GX_ResetBankForClearImage();
    GX_ResetBankForObj();
    GX_ResetBankForOBJExtPltt();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubOBJExtPltt();
    GX_ResetBankForTex();
    GX_ResetBankForTexPltt();
    GX_SetBankForLCDC(0x1FF);

    MI_CpuClearFast(HW_LCDC_VRAM, HW_LCDC_VRAM_SIZE);
    GX_DisableBankForLCDC();

    MI_CpuFillFast(HW_OAM, 0xC0, HW_OAM_SIZE);
    MI_CpuClearFast(HW_PLTT, HW_PLTT_SIZE);

    MI_CpuFillFast(HW_DB_OAM, 0xC0, HW_DB_OAM_SIZE);
    MI_CpuClearFast(HW_DB_PLTT, HW_DB_PLTT_SIZE);
}

void Gfx_InitDisplays(void) {
    func_0200e2ec();
    REG_DISP3DCNT = (REG_DISP3DCNT & ~0x3000) | 0x08;
    G3_SwapBuffers(GX_SORTMODE_0, GX_BUFFERMODE_1);

    GX_LoadBGPltt((void*) data_0203e388, 0, sizeof(u16));
    GX_SetVisiblePlane(0x11);
    GX_SetGraphicsMode(1, 0, 1);
    G2_SetBG0Priority(3);
    G2_SetBG1Priority(3);
    G2_SetBG2Priority(3);
    G2_SetBG3Priority(3);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);

    GXS_LoadBGPltt((void*) &data_0203e394, 0, sizeof(data_0203e394));
    GXS_SetGraphicsMode(5);
    G2S_SetBG0Priority(3);
    G2S_SetBG1Priority(3);
    G2S_SetBG2Priority(2);
    G2S_SetBG3Priority(3);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_128K);

    GX_SetBankForLCDC(0x100);
}

void Gfx_ResetBGsTransform(void) {
    G2_SetBG0Offset(0, 0);
    G2_SetBG1Offset(0, 0);
    G2_SetBG2Offset(0, 0);
    G2_SetBG3Offset(0, 0);

    G2S_SetBG0Offset(0, 0);
    G2S_SetBG1Offset(0, 0);
    G2S_SetBG2Offset(0, 0);
    G2S_SetBG3Offset(0, 0);

    G2_SetBG2Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);
    G2_SetBG3Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);

    G2S_SetBG2Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);
    G2S_SetBG3Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);
}

void Gfx_SetBGPriorities(void) {
    G2_SetBG0Priority(3);
    G2_SetBG1Priority(3);
    G2_SetBG2Priority(3);
    G2_SetBG3Priority(3);

    G2S_SetBG0Priority(3);

    if (data_027e09a4 != NULL && data_027e09a4->IsTrain()) {
        G2S_SetBG1Priority(3);
    } else if (data_027e09a4 != NULL && data_027e09a4->IsSceneModeAdventure() && data_027e0998->func_ov024_020c7354()) {
        G2S_SetBG1Priority(3);
    } else {
        G2S_SetBG1Priority(2);
    }

    G2S_SetBG2Priority(2);
    G2S_SetBG3Priority(3);
}

void Gfx_InitBGPalette(void) {
    u16 spC[0x100];
    Vec2b sp8[2];

    GX_LoadBGPltt((void*) data_0203e388, 0, sizeof(u16));
    GXS_LoadBGPltt((void*) &data_0203e394, 0, sizeof(data_0203e394));
    MI_CpuFill16(0, &spC, sizeof(spC));

    spC[0] = data_0203e388[4];
    spC[1] = data_0203e388[5];

    sp8[0].x = 0;
    sp8[0].y = 0;

    sp8[1].x = 0;
    sp8[1].y = 1;

    data_0204a110.func_02019650(&spC, (Vec2b*) sp8, (Vec2b*) sp8, 0x01, 0x4000);
}

void Gfx_LoadSubBGPaletteEntry(vu32 param1, unk32 param2) {
    GXS_LoadBGPltt((void*) &param1, (param2 * 2) + 0x20, 2);
}

void Gfx_SetupMode0(void) {
    GX_SetGraphicsMode(1, 0, 1);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_ResetBankForTex();
    GX_ResetBankForObj();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForBG();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    GX_SetBankForTex(3);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(0x60);
    GX_SetBankForSubBGExtPltt(0x80);
    GX_SetBankForLCDC(0x100);
    GXS_SetVisiblePlane(0x1E);
    Gfx_SetBGPriorities();
}

void Gfx_SetupMode1(void) {
    GX_SetGraphicsMode(1, 0, 1);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_ResetBankForTex();
    GX_ResetBankForObj();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForBG();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    GX_SetBankForTex(3);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(0x60);
    GX_SetBankForSubBGExtPltt(0x80);
    GX_SetBankForLCDC(0x100);
    GXS_SetGraphicsMode(5);
    G2S_SetBG3Affine(&data_027e0120, GX_LCD_SIZE_X / 2, GX_LCD_SIZE_Y / 2, 0, 0);
    G2S_SetBG3Control(GX_BG_SCRSIZE_TEXT_512x256, GX_BG_COLORMODE_256, GX_BG_SCRBASE_0x0000, GX_BG_CHARBASE_0x04000,
                      GX_BG_AREAOVER_XLU);
    GXS_SetOBJVRamModeBmp(1);
    GXS_SetVisiblePlane(0x18);
}

void Gfx_SetupMode2(void) {
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_128K);
    GX_ResetBankForTex();
    GX_ResetBankForObj();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForBG();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForLCDC(0x100);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetVisiblePlane(0x11);

    G2_SetBG0Priority(1);
    G2_SetBG1Priority(2);
    G2_SetBG2Priority(3);
    G2_SetBG3Priority(3);

    G2S_SetBG0Priority(0);
    G2S_SetBG1Priority(1);
    G2S_SetBG2Priority(1);
    G2S_SetBG3Priority(3);
}

void Gfx_SetupMode3(void) {
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_128K);
    GX_ResetBankForTex();
    GX_ResetBankForObj();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    MI_CpuCopyFast(HW_LCDC_VRAM_BANK_B, HW_LCDC_VRAM_BANK_C, HW_LCDC_VRAM_BANK_B_SIZE);
    MI_CpuCopyFast(HW_LCDC_VRAM_BANK_A, HW_LCDC_VRAM_BANK_B, HW_LCDC_VRAM_BANK_A_SIZE);
    GX_DisableBankForLCDC();
    GX_SetBankForOBJ(1);
    GX_SetBankForTex(6);
    GX_SetBankForSubOBJ(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForBG(0x60);
    GX_SetBankForSubBG(0x80);
    GX_SetGraphicsMode(1, 0, 1);
    GX_SetBankForLCDC(0x100);

    G2_SetBG0Priority(0);
    G2_SetBG1Priority(1);
    G2_SetBG2Priority(2);
    G2_SetBG3Priority(3);

    G2S_SetBG0Priority(0);
    G2S_SetBG1Priority(0);
    G2S_SetBG2Priority(1);
    G2S_SetBG3Priority(3);

    G2_SetBG0Offset(0, 0);
    G2_SetBG1Offset(0, 0);
    G2_SetBG2Offset(0, 0);
    G2_SetBG3Offset(0, 0);

    G2S_SetBG0Offset(0, 0);
    G2S_SetBG1Offset(0, 0);
    G2S_SetBG2Offset(0, 0);
    G2S_SetBG3Offset(0, 0);
}

void Gfx_SetupMode4(void) {
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_128K);
    GX_ResetBankForTex();
    GX_ResetBankForObj();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForBG();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    GX_DisableBankForLCDC();
    GX_SetBankForOBJ(1);
    GX_SetBankForTex(6);
    GX_SetBankForSubOBJ(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForBG(0x60);
    GX_SetBankForSubBG(0x180);
    GX_SetGraphicsMode(1, 0, 1);

    G2_SetBG0Priority(0);
    G2_SetBG1Priority(1);
    G2_SetBG2Priority(2);
    G2_SetBG3Priority(3);

    G2S_SetBG0Priority(0);
    G2S_SetBG1Priority(0);
    G2S_SetBG2Priority(1);
    G2S_SetBG3Priority(3);

    G2_SetBG0Offset(0, 0);
    G2_SetBG1Offset(0, 0);
    G2_SetBG2Offset(0, 0);
    G2_SetBG3Offset(0, 0);

    G2S_SetBG0Offset(0, 0);
    G2S_SetBG1Offset(0, 0);
    G2S_SetBG2Offset(0, 0);
    G2S_SetBG3Offset(0, 0);
}

void Gfx_SetupMode5(void) {
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_128K);
    GX_ResetBankForTex();
    GX_ResetBankForObj();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    func_0201a488();
    GX_DisableBankForLCDC();
    GX_SetBankForTex(3);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForBG(0x60);
    GX_SetBankForSubBGExtPltt(0x80);
    GX_SetBankForLCDC(0x100);

    G2_SetBG0Priority(0);
    G2_SetBG1Priority(1);
    G2_SetBG2Priority(2);
    G2_SetBG3Priority(3);

    G2S_SetBG0Priority(0);
    G2S_SetBG1Priority(0);
    G2S_SetBG2Priority(1);
    G2S_SetBG3Priority(3);

    G2_SetBG0Offset(0, 0);
    G2_SetBG1Offset(0, 0);
    G2_SetBG2Offset(0, 0);
    G2_SetBG3Offset(0, 0);

    G2S_SetBG0Offset(0, 0);
    G2S_SetBG1Offset(0, 0);
    G2S_SetBG2Offset(0, 0);
    G2S_SetBG3Offset(0, 0);
}

void Gfx_SetupMode6(void) {
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_ResetBankForTex();
    GX_ResetBankForObj();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForBG();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    GX_SetBankForTex(3);
    GX_SetBankForSubBG(4);
    GX_SetBankForBG(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(0x60);
    GX_SetBankForSubBGExtPltt(0x80);
    G2_SetBG0Priority(0);
    G2_SetBG1Priority(1);
    G2S_SetBG1Priority(3);
    GX_SetVisiblePlane(0x13);
    GXS_SetVisiblePlane(0x0E);
}

void func_0201a488(void) {
    GX_ResetBankForTex();
    GX_ResetBankForObj();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubBGExtPltt();
    MI_CpuCopyFast(HW_LCDC_VRAM_BANK_B, HW_LCDC_VRAM_BANK_A, HW_LCDC_VRAM_BANK_B_SIZE);
    MI_CpuCopyFast(HW_LCDC_VRAM_BANK_C, HW_LCDC_VRAM_BANK_B, HW_LCDC_VRAM_BANK_C_SIZE);
    GX_DisableBankForLCDC();
}

void func_0201a4d8(BOOL doBottomToTop) {
    if (!doBottomToTop) {
        GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    } else {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    }

    GX_SetBankForSubBG(4);
    func_0201a560(false);
    GX_SetBankForLCDC(8);
}

void func_0201a51c(BOOL doBottomToTop) {
    if (!doBottomToTop) {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    } else {
        GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    }

    GX_SetBankForSubOBJ(8);
    func_0201a560(true);
    GX_SetBankForLCDC(4);
}

void func_0201a560(bool doBG) {
    GXCaptureDest dest;

    if (doBG) {
        GX_ResetBankForSubBG();
        dest = GX_CAPTURE_DEST_VRAM_C_0x00000;
    } else {
        GX_ResetBankForSubOBJ();
        dest = GX_CAPTURE_DEST_VRAM_D_0x00000;
    }

    GX_SetCapture(GX_CAPTURE_SIZE_256x192, GX_CAPTURE_MODE_A, GX_CAPTURE_SRCA_2D3D, GX_CAPTURE_SRCB_VRAM_0x00000, dest, 0x10,
                  0x00);
}

bool Gfx_IsPlaneVisible(bool doBottomScreen, u32 param1) {
    if (!doBottomScreen) {
        switch (param1) {
            case 0:
                return GX_GetVisiblePlane() & 0x01;
            case 1:
                return GX_GetVisiblePlane() & 0x02;
            case 2:
                return GX_GetVisiblePlane() & 0x04;
            case 3:
                return GX_GetVisiblePlane() & 0x08;
            case 4:
                return GX_GetVisiblePlane() & 0x10;
            default:
                break;
        }
    } else {
        switch (param1) {
            case 0:
                return GXS_GetVisiblePlane() & 0x01;
            case 1:
                return GXS_GetVisiblePlane() & 0x02;
            case 2:
                return GXS_GetVisiblePlane() & 0x04;
            case 3:
                return GXS_GetVisiblePlane() & 0x08;
            case 4:
                return GXS_GetVisiblePlane() & 0x10;
            default:
                break;
        }
    }

    return false;
}

u16 func_0201a710(unk16 param1) {
    return data_0203e394[param1 + 0x10];
}

void func_0201a728(void* param1, void* param2, s8* param3) {
    s8 temp_r5;
    s8 temp_r6;

    temp_r6 = param3[0];
    temp_r5 = param3[1];
    MI_CpuCopy16((void*) ((uintptr_t) param2 + (temp_r6 << 5) + (temp_r5 * 2)),
                 (void*) ((uintptr_t) param1 + (temp_r6 << 5) + (temp_r5 * 2)),
                 (param3[3] + (0x11 - temp_r5) + (((param3[2] - temp_r6) - 1) * 0x10)) * 2);
}

void func_0201a76c(void* param1, void* param2, s8* param3, s8* param4) {
    s8 temp_ip;
    s8 temp_r6;

    temp_r6 = param3[0];
    temp_ip = param3[1];
    MI_CpuCopy16((void*) ((uintptr_t) param2 + (temp_r6 << 5) + (temp_ip * 2)),
                 (void*) ((uintptr_t) param1 + (param4[0] << 5) + (param4[1] * 2)),
                 (param3[3] + (0x11 - temp_ip) + (((param3[2] - temp_r6) - 1) * 0x10)) * 2);
}

u8 func_0201a7b8(s32 param1, s32 param2) {
    u8 var_r2 = 0;

    switch (param2) {
        case 1:
            var_r2 = 0x61 - CLAMP(param1 / 2, -1, 0x60);
            break;
        case 2:
            var_r2 = 0x63;
            break;
        default:
            break;
    }

    return var_r2;
}
