#include "Debug/GfxPrint.hpp"
#include "CommonFuncs.hpp"
#include "Files/FileLoader.hpp"
#include "RomFS.hpp"
#include "Unknown/Common.hpp"
#include "nitro/gx.h"
#include "nitro/types.h"
#include "types.h"

#if IS_JP
THUMB_BEGIN
#endif

static ScreenInfo sScreens[ScreenType_Max];

static const char* const sDbgDrive = "DBF";
static const char* const sDbgNCLR  = "DBF:UIM.nclr";
static const char* const sDbgFont  = "Screen/DbgFnt/DbgFnt32.bin";
static const char* const sDbgNCGR  = "DBF:DbgFntM.ncgr";

void GfxPrint_InitScreen(unk32 param1, ScreenInfo* pScreenInfo, UnkG2DStruct2* param3, UnkG2DStruct2* param4) {
    pScreenInfo->width  = GX_LCD_SIZE_X;
    pScreenInfo->height = GX_LCD_SIZE_Y;
    pScreenInfo->unk_04 = 0;
    pScreenInfo->unk_06 = 0;
    pScreenInfo->unk_08 = sizeof(pScreenInfo->data) * 2;

    func_0200a7b0(param1, pScreenInfo, param3, param4, 0, 0, 0, 2);
}

s32 GfxPrint_GetLineLength(u8* param1, s32 param2) {
    s32 var_r6;
    s32 var_r7;
    u8* var_r8;
    s32 var_r9;
    wchar_t var_r10;

    var_r10 = param1[param2];
    var_r8  = &param1[param2];
    var_r6  = 0;
    var_r7  = 0;

    while (var_r10 != 0) {
        var_r8++;

        if (var_r10 >= 0x80) {
            if (*var_r8 != 0) {
                var_r10 = *var_r8 | (var_r10 << 8);
                var_r8++;
            }
        }

        var_r9 = 0;

        if (var_r10 >= 0x8000) {
            if (func_02015b38(var_r10)) {
                var_r9 = '゛';
            } else if (func_02015c1c(var_r10)) {
                var_r9 = '゜';
            }
        }

        if (var_r9 != 0) {
            var_r6++;
        }

        if (var_r10 == '\n') {
            var_r6 = 0;
        } else {
            var_r6++;
        }

        var_r10 = *var_r8;

        if (var_r6 > var_r7) {
            var_r7 = var_r6;
        }
    }

    return var_r7;
}

void GfxPrint_Setup(bool doBottomScren, bool doTopScreen) {
    void* temp_r7 = RomFS_LoadArchiveToBuffer(sDbgDrive, sDbgFont, HW_LCDC_VRAM_BANK_I, HW_LCDC_VRAM_BANK_I_SIZE, true);
    FileLoaderMounted sp14(sDbgNCGR);
    UnkG2DStruct2* temp_r0 = sp14.func_02016480();

    FileLoaderMounted sp4(sDbgNCLR);
    UnkG2DStruct2* temp_r4_2 = sp4.func_020164a0();

    if (doBottomScren) {
        GfxPrint_InitScreen(0x00, &sScreens[ScreenType_Bottom], temp_r0, temp_r4_2);
    }

    if (doTopScreen) {
        GfxPrint_InitScreen(0x04, &sScreens[ScreenType_Top], temp_r0, temp_r4_2);
    }

    func_02000cdc(temp_r7);
}

void GfxPrint_SendData(bool doBottomScren, bool doTopScreen) {
    if (doBottomScren) {
        DC_FlushRange(sScreens[ScreenType_Bottom].data, sizeof(sScreens[0].data));
        GX_LoadBG0Scr(sScreens[ScreenType_Bottom].data, 0, sizeof(sScreens[0].data));
    }

    if (doTopScreen) {
        DC_FlushRange(sScreens[ScreenType_Top].data, sizeof(sScreens[1].data));
        GXS_LoadBG0Scr(sScreens[ScreenType_Top].data, 0, sizeof(sScreens[1].data));
    }
}

void GfxPrint_ClearAllData(void) {
    MI_CpuFill16(0, sScreens[ScreenType_Bottom].data, sizeof(sScreens[ScreenType_Bottom].data));
    MI_CpuFill16(0, sScreens[ScreenType_Top].data, sizeof(sScreens[ScreenType_Top].data));
}

bool GfxPrint_WriteCharToData(ScreenType screen, Vec2sb* param1, s32 param2, wchar_t param3) {
    u16* temp_r5;
    s32 var_ge;
    wchar_t var_r4;
    char var_r0;
    wchar_t var_r5;

    var_r5 = param3;
    var_r4 = '\0';

    if (var_r5 >= 0x8000) {
        if (func_02015b38(var_r5)) {
            var_r4 = '゛';
            var_r5--;
        } else if (func_02015c1c(var_r5)) {
            var_r4 = '゜';
            var_r5 -= 2;
        }

        var_r5 = func_02015af4(var_r5);
    }

    sScreens[screen].data[*(vs8*) &param1->x + param1->y * 32] = (var_r5 - ' ') | (param2 << 0xC);

    if (var_r4 != 0 && param1->x < 0x1F) {
        param1->x++;
        sScreens[screen].data[param1->x + param1->y * 32] = (func_02015af4(var_r4) - ' ') | (param2 << 0xC);
        return true;
    }

    return false;
}

void GfxPrint_Print(ScreenType screen, Vec2b* pos, unk32 param3, unk32 param4, const char* string) {
    Vec2sb spC;
    wchar_t var_r3;
    s32 var_r4;
    s8 var_r5;
    u8* var_r6;
    s32 var_r7;

    Vec2sb* sPos = (Vec2sb*) pos;

    var_r4 = sPos->x;
    var_r6 = (u8*) string;
    var_r5 = -1;
    var_r7 = 0;

    while (*var_r6 != '\0') {
        if (var_r5 >= ' ') {
            var_r5 = -1;
            sPos->y++;
        }

        if (var_r5 < 0) {
            switch (param3) {
                case 1:
                    var_r4 = sPos->x - (GfxPrint_GetLineLength((u8*) string, var_r7) >> 1);

                    if (var_r4 < 0) {
                        var_r4 = 0;
                    }

                    break;
                case 2:
                    var_r4 = sPos->x - GfxPrint_GetLineLength((u8*) string, var_r7);

                    if (var_r4 < 0) {
                        var_r4 = 0;
                    }

                    break;
                case 0:
                    var_r4 = sPos->x;
                    break;
                default:
                    break;
            }

            var_r5 = var_r4;
        }

        var_r3 = *var_r6;
        var_r6++;
        var_r7++;

        if (var_r3 >= 0x80) {
            u8 temp_r0 = *var_r6;

            if (temp_r0 != 0) {
                var_r3 = temp_r0 | (var_r3 << 8);
                var_r6++;
                var_r7++;
            }
        }

        if (var_r3 == '\n') {
            sPos->y++;
            var_r5 = -1;
        } else {
            spC.y = sPos->y;
            spC.x = var_r5;

            if (GfxPrint_WriteCharToData(screen, &spC, param4, var_r3) == true) {
                var_r5++;
            }

            var_r5++;
        }
    }
}

void GfxPrint_Printf(ScreenType screen, Vec2b* pos, unk32 param3, unk32 param4, const char* format, ...) {
    wchar_t sp6[0x40];
    sp6[0]                  = L'\0';
    sp6[ARRAY_LEN(sp6) - 1] = L'\0';

    va_list params = NULL;
    va_start(params, format);
    OS_VSNPrintf((char*) sp6, sizeof(sp6), format, params);
    va_end(params);

    u16 sp4 = *(u16*) pos;
    GfxPrint_Print(screen, (Vec2b*) &sp4, param3, param4, (char*) sp6);
}

#if IS_JP
THUMB_END
#endif
