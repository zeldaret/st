#ifndef _NITRO_GX_H
#define _NITRO_GX_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/reg.h"
#include "nitro/types.h"

#include "nitro/gx/enums.h"
#include "nitro/gx/gx_bank.h"
#include "nitro/gx/gx_bg.h"
#include "nitro/gx/gx_blend.h"
#include "nitro/gx/gx_capture.h"
#include "nitro/gx/gx_fifo.h"
#include "nitro/gx/gx_init.h"
#include "nitro/gx/gx_load.h"
#include "nitro/gx/gx_obj.h"
#include "nitro/gx/gx_state.h"
#include "nitro/gx/gx_vram.h"
#include "nitro/gx/macros.h"

#define GX_LCD_SIZE_X 256
#define GX_LCD_SIZE_Y 192
#define GX_DEFAULT_DMAID 3
#define GX_DMA_NOT_USE -1

typedef struct GXDispCnt_ {
    /* 00 */ u32 bgMode;
    /* 04 */ u32 bg0_2d3d;
    /* 08 */ u32 objMapChar;
    /* 0C */ u32 objMapBmp;
    /* 10 */ u32 blankScr;
    /* 14 */ u32 visiblePlane;
    /* 18 */ u32 visibleWnd;
    /* 1C */ u32 dispMode;
    /* 20 */ u32 extObjMapChar;
    /* 24 */ u32 extObjMapBmp;
    /* 28 */ u32 hBlankObjProc;
    /* 2C */ u32 bgCharOffset;
    /* 30 */ u32 bgScrOffset;
    /* 34 */ u32 bgExtPltt;
    /* 38 */ u32 objExtPltt;
} GXDispCnt; // size = 0x3C

inline void GXS_DispOff(void) {
    REG_DISPCNT_SUB &= ~0x10000;
}

inline void GXS_DispOn(void) {
    REG_DISPCNT_SUB |= 0x10000;
}

//! TODO: assumption
inline u32 GX_GetPower() {
    return REG_POWER_CNT & GX_POWER_ALL;
}

inline void GX_SetPower(u32 value) {
    REG_POWER_CNT = (REG_POWER_CNT & ~GX_POWER_ALL) | (value);
}

static inline GXDispSelect GX_GetDispSelect() {
    return (GXDispSelect) ((REG_POWER_CNT & REG_GX_POWCNT_DSEL_MASK) >> REG_GX_POWCNT_DSEL_SHIFT);
}

static inline void GX_SetDispSelect(GXDispSelect sel) {
    REG_POWER_CNT = (REG_POWER_CNT & ~REG_GX_POWCNT_DSEL_MASK) | (sel << REG_GX_POWCNT_DSEL_SHIFT);
}

inline u16 GX_GetVCount(void) {
    return REG_VCOUNT;
}

static inline s32 GX_GetVisiblePlane() {
    return (REG_DISPCNT & 0x1f00) >> 8;
}

static inline s32 GXS_GetVisiblePlane() {
    return (REG_DISPCNT_SUB & 0x1f00) >> 8;
}

inline void GX_SetVisiblePlane(s32 plane) {
    REG_DISPCNT = (REG_DISPCNT & ~0x1f00) | (plane << 8);
}

inline void GXS_SetVisiblePlane(s32 plane) {
    REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1f00) | (plane << 8);
}

static inline s32 GX_GetVisibleWindows() {
    return (REG_DISPCNT & 0xE000) >> 13;
}

static inline s32 GXS_GetVisibleWindows() {
    return (REG_DISPCNT_SUB & 0xE000) >> 13;
}

inline void GX_SetVisibleWindows(s32 windows) {
    REG_DISPCNT = (REG_DISPCNT & ~0xE000) | (windows << 13);
}

inline void GXS_SetVisibleWindows(s32 windows) {
    REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0xE000) | (windows << 13);
}

//! TODO: figure out
void GX_LoadVramCommon(void* pData, u32 addr, u32 size, u32 vram);
void GX_Destory();

#ifdef __cplusplus
} // extern "C"
#endif

#endif
