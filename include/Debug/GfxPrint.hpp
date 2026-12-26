#pragma once

#include "Unknown/UnkStruct_0204a110.hpp"
#include "global.h"
#include "math.hpp"
#include "nns/g2d/g2d.h"
#include "types.h"

struct ScreenInfo {
    /* 000 */ u16 width;
    /* 002 */ u16 height;
    /* 004 */ u16 unk_04;
    /* 006 */ u16 unk_06;
    /* 008 */ unk32 unk_08;
    /* 00C */ u16 data[0x300];
    /* 60C */
};

// how to use:
// 1. init the print system with `GfxPrint_Setup`
// 2. write the data with `GfxPrint_Print` or `GfxPrint_PrintF`
// 3. send the data with `GfxPrint_SendData`
// TODO: better function names?

// initialize a screen and register it
void GfxPrint_InitScreen(unk32 param1, ScreenInfo* pScreenInfo, UnkG2DStruct2* param3, UnkG2DStruct2* param4);

// determine the length of a line
s32 GfxPrint_GetLineLength(u8* param1, s32 param2);

// setups the print process (by loading the font, preparing the screens etc...)
void GfxPrint_Setup(bool doBottomScren, bool doTopScreen);

// draws the data by sending it to BG0
void GfxPrint_SendData(bool doBottomScren, bool doTopScreen);

// clears the data
void GfxPrint_ClearAllData(void);

// writes a character to the data array
bool GfxPrint_WriteCharToData(ScreenType screen, Vec2sb* param1, s32 param2, wchar_t param3);

// prints a full string to a screen
void GfxPrint_Print(ScreenType screen, Vec2b* pos, unk32 param3, unk32 param4, const char* string);
void GfxPrint_Printf(ScreenType screen, Vec2b* pos, unk32 param3, unk32 param4, const char* format, ...);
