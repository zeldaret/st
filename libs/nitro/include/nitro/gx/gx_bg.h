#ifndef _NITRO_GX_BG_H
#define _NITRO_GX_BG_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/fx.h"
#include "nitro/gx/macros.h"
#include "nitro/reg.h"
#include "nitro/types.h"

typedef enum GXBGCharOffset {
    GX_BGCHAROFFSET_0x00000 = 0x00,
    GX_BGCHAROFFSET_0x10000 = 0x01,
    GX_BGCHAROFFSET_0x20000 = 0x02,
    GX_BGCHAROFFSET_0x30000 = 0x03,
    GX_BGCHAROFFSET_0x40000 = 0x04,
    GX_BGCHAROFFSET_0x50000 = 0x05,
    GX_BGCHAROFFSET_0x60000 = 0x06,
    GX_BGCHAROFFSET_0x70000 = 0x07,
} GXBGCharOffset;

typedef enum GXBGScrOffset {
    GX_BGSCROFFSET_0x00000 = 0x00,
    GX_BGSCROFFSET_0x10000 = 0x01,
    GX_BGSCROFFSET_0x20000 = 0x02,
    GX_BGSCROFFSET_0x30000 = 0x03,
    GX_BGSCROFFSET_0x40000 = 0x04,
    GX_BGSCROFFSET_0x50000 = 0x05,
    GX_BGSCROFFSET_0x60000 = 0x06,
    GX_BGSCROFFSET_0x70000 = 0x07,
} GXBGScrOffset;

typedef enum GXBGMode {
    GX_BGMODE_0 = 0x00,
    GX_BGMODE_1 = 0x01,
    GX_BGMODE_2 = 0x02,
    GX_BGMODE_3 = 0x03,
    GX_BGMODE_4 = 0x04,
    GX_BGMODE_5 = 0x05,
    GX_BGMODE_6 = 0x06,
} GXBGMode;

typedef enum GXBG0As {
    GX_BG0_AS_2D = 0x00,
    GX_BG0_AS_3D = 0x01,
} GXBG0As;

typedef enum GXBGScrSizeText {
    GX_BG_SCRSIZE_TEXT_256x256 = 0x00,
    GX_BG_SCRSIZE_TEXT_512x256 = 0x01,
    GX_BG_SCRSIZE_TEXT_256x512 = 0x02,
    GX_BG_SCRSIZE_TEXT_512x512 = 0x03,
} GXBGScrSizeText;

typedef enum GXBGScrSize256Bmp {
    GX_BG_SCRSIZE_256BMP_128x128 = 0x00,
    GX_BG_SCRSIZE_256BMP_256x256 = 0x01,
    GX_BG_SCRSIZE_256BMP_512x256 = 0x02,
    GX_BG_SCRSIZE_256BMP_512x512 = 0x03,
} GXBGScrSize256Bmp;

typedef enum GXBGScrSizeDcBmp {
    GX_BG_SCRSIZE_DCBMP_128x128 = 0x00,
    GX_BG_SCRSIZE_DCBMP_256x256 = 0x01,
    GX_BG_SCRSIZE_DCBMP_512x256 = 0x02,
    GX_BG_SCRSIZE_DCBMP_512x512 = 0x03,
} GXBGScrSizeDcBmp;

typedef enum GXBGAreaOver {
    GX_BG_AREAOVER_XLU    = 0x00,
    GX_BG_AREAOVER_REPEAT = 0x01,
} GXBGAreaOver;

typedef enum GXBGBmpScrBase {
    GX_BG_BMPSCRBASE_0x00000 = 0x00,
    GX_BG_BMPSCRBASE_0x04000 = 0x01,
    GX_BG_BMPSCRBASE_0x08000 = 0x02,
    GX_BG_BMPSCRBASE_0x0c000 = 0x03,
    GX_BG_BMPSCRBASE_0x10000 = 0x04,
    GX_BG_BMPSCRBASE_0x14000 = 0x05,
    GX_BG_BMPSCRBASE_0x18000 = 0x06,
    GX_BG_BMPSCRBASE_0x1c000 = 0x07,
    GX_BG_BMPSCRBASE_0x20000 = 0x08,
    GX_BG_BMPSCRBASE_0x24000 = 0x09,
    GX_BG_BMPSCRBASE_0x28000 = 0x0A,
    GX_BG_BMPSCRBASE_0x2c000 = 0x0B,
    GX_BG_BMPSCRBASE_0x30000 = 0x0C,
    GX_BG_BMPSCRBASE_0x34000 = 0x0D,
    GX_BG_BMPSCRBASE_0x38000 = 0x0E,
    GX_BG_BMPSCRBASE_0x3c000 = 0x0F,
    GX_BG_BMPSCRBASE_0x40000 = 0x10,
    GX_BG_BMPSCRBASE_0x44000 = 0x11,
    GX_BG_BMPSCRBASE_0x48000 = 0x12,
    GX_BG_BMPSCRBASE_0x4c000 = 0x13,
    GX_BG_BMPSCRBASE_0x50000 = 0x14,
    GX_BG_BMPSCRBASE_0x54000 = 0x15,
    GX_BG_BMPSCRBASE_0x58000 = 0x16,
    GX_BG_BMPSCRBASE_0x5c000 = 0x17,
    GX_BG_BMPSCRBASE_0x60000 = 0x18,
    GX_BG_BMPSCRBASE_0x64000 = 0x19,
    GX_BG_BMPSCRBASE_0x68000 = 0x1A,
    GX_BG_BMPSCRBASE_0x6c000 = 0x1B,
    GX_BG_BMPSCRBASE_0x70000 = 0x1C,
    GX_BG_BMPSCRBASE_0x74000 = 0x1D,
    GX_BG_BMPSCRBASE_0x78000 = 0x1E,
    GX_BG_BMPSCRBASE_0x7c000 = 0x1F,
} GXBGBmpScrBase;

typedef enum GXBGColorMode {
    GX_BG_COLORMODE_16  = 0x00,
    GX_BG_COLORMODE_256 = 0x01,
} GXBGColorMode;

typedef enum GXBGCharBase {
    GX_BG_CHARBASE_0x00000 = 0x00,
    GX_BG_CHARBASE_0x04000 = 0x01,
    GX_BG_CHARBASE_0x08000 = 0x02,
    GX_BG_CHARBASE_0x0c000 = 0x03,
    GX_BG_CHARBASE_0x10000 = 0x04,
    GX_BG_CHARBASE_0x14000 = 0x05,
    GX_BG_CHARBASE_0x18000 = 0x06,
    GX_BG_CHARBASE_0x1c000 = 0x07,
    GX_BG_CHARBASE_0x20000 = 0x08,
    GX_BG_CHARBASE_0x24000 = 0x09,
    GX_BG_CHARBASE_0x28000 = 0x0A,
    GX_BG_CHARBASE_0x2c000 = 0x0B,
    GX_BG_CHARBASE_0x30000 = 0x0C,
    GX_BG_CHARBASE_0x34000 = 0x0D,
    GX_BG_CHARBASE_0x38000 = 0x0E,
    GX_BG_CHARBASE_0x3c000 = 0x0F,
} GXBGCharBase;

typedef enum GXBGScrBase {
    GX_BG_SCRBASE_0x0000 = 0x00,
    GX_BG_SCRBASE_0x0800 = 0x01,
    GX_BG_SCRBASE_0x1000 = 0x02,
    GX_BG_SCRBASE_0x1800 = 0x03,
    GX_BG_SCRBASE_0x2000 = 0x04,
    GX_BG_SCRBASE_0x2800 = 0x05,
    GX_BG_SCRBASE_0x3000 = 0x06,
    GX_BG_SCRBASE_0x3800 = 0x07,
    GX_BG_SCRBASE_0x4000 = 0x08,
    GX_BG_SCRBASE_0x4800 = 0x09,
    GX_BG_SCRBASE_0x5000 = 0x0A,
    GX_BG_SCRBASE_0x5800 = 0x0B,
    GX_BG_SCRBASE_0x6000 = 0x0C,
    GX_BG_SCRBASE_0x6800 = 0x0D,
    GX_BG_SCRBASE_0x7000 = 0x0E,
    GX_BG_SCRBASE_0x7800 = 0x0F,
    GX_BG_SCRBASE_0x8000 = 0x10,
    GX_BG_SCRBASE_0x8800 = 0x11,
    GX_BG_SCRBASE_0x9000 = 0x12,
    GX_BG_SCRBASE_0x9800 = 0x13,
    GX_BG_SCRBASE_0xa000 = 0x14,
    GX_BG_SCRBASE_0xa800 = 0x15,
    GX_BG_SCRBASE_0xb000 = 0x16,
    GX_BG_SCRBASE_0xb800 = 0x17,
    GX_BG_SCRBASE_0xc000 = 0x18,
    GX_BG_SCRBASE_0xc800 = 0x19,
    GX_BG_SCRBASE_0xd000 = 0x1A,
    GX_BG_SCRBASE_0xd800 = 0x1B,
    GX_BG_SCRBASE_0xe000 = 0x1C,
    GX_BG_SCRBASE_0xe800 = 0x1D,
    GX_BG_SCRBASE_0xf000 = 0x1E,
    GX_BG_SCRBASE_0xf800 = 0x1F,
} GXBGScrBase;

typedef enum GXBGExtPltt {
    GX_BG_EXTPLTT_01 = 0x00,
    GX_BG_EXTPLTT_23 = 0x01,
} GXBGExtPltt;

void* G2_GetBG0ScrPtr(void);
void* G2S_GetBG0ScrPtr(void);
void* G2_GetBG1ScrPtr(void);
void* G2S_GetBG1ScrPtr(void);
void* G2_GetBG2ScrPtr(void);
void* G2S_GetBG2ScrPtr(void);
void* G2_GetBG3ScrPtr(void);
void* G2S_GetBG3ScrPtr(void);
void* G2_GetBG0CharPtr(void);
void* G2S_GetBG0CharPtr(void);
void* G2_GetBG1CharPtr(void);
void* G2S_GetBG1CharPtr(void);
void* G2_GetBG2CharPtr(void);
void* G2S_GetBG2CharPtr(void);
void* G2_GetBG3CharPtr(void);
void* G2S_GetBG3CharPtr(void);

void G2x_SetBGyAffine_(u32* reg, MtxFx22* mtx, s32 x0, s32 y0, s32 x1, s32 y1);
void _G2_SetBlend(u32* reg, u32 srcPlane, u32 dstPlane, u32 srcAlpha, u32 dstAlpha);

static inline void G2_SetBG0Priority(u32 value) {
    REG_BG0CNT = (REG_BG0CNT & ~REG_G2_BG0CNT_PRIORITY_MASK) | (value);
}

static inline void G2_SetBG1Priority(u32 value) {
    REG_BG1CNT = (REG_BG1CNT & ~REG_G2_BG1CNT_PRIORITY_MASK) | (value);
}

static inline void G2_SetBG2Priority(u32 value) {
    REG_BG2CNT = (REG_BG2CNT & ~REG_G2_BG2CNT_PRIORITY_MASK) | (value);
}

static inline void G2_SetBG3Priority(u32 value) {
    REG_BG3CNT = (REG_BG3CNT & ~REG_G2_BG3CNT_PRIORITY_MASK) | (value);
}

static inline void G2S_SetBG0Priority(u32 value) {
    REG_BG0CNT_SUB = (REG_BG0CNT_SUB & ~REG_G2_BG0CNT_PRIORITY_MASK) | (value);
}

static inline void G2S_SetBG1Priority(u32 value) {
    REG_BG1CNT_SUB = (REG_BG1CNT_SUB & ~REG_G2_BG1CNT_PRIORITY_MASK) | (value);
}

static inline void G2S_SetBG2Priority(u32 value) {
    REG_BG2CNT_SUB = (REG_BG2CNT_SUB & ~REG_G2_BG2CNT_PRIORITY_MASK) | (value);
}

static inline void G2S_SetBG3Priority(u32 value) {
    REG_BG3CNT_SUB = (REG_BG3CNT_SUB & ~REG_G2_BG3CNT_PRIORITY_MASK) | (value);
}

static inline void G2_SetBG0Offset(u32 x, u32 y) {
    REG_BG0OFS = (x & REG_G2_BG0OFS_HOFFSET_MASK) | ((y << REG_G2_BG0OFS_VOFFSET_SHIFT) & REG_G2_BG0OFS_VOFFSET_MASK);
}

static inline void G2_SetBG1Offset(u32 x, u32 y) {
    REG_BG1OFS = (x & REG_G2_BG1OFS_HOFFSET_MASK) | ((y << REG_G2_BG1OFS_VOFFSET_SHIFT) & REG_G2_BG1OFS_VOFFSET_MASK);
}

static inline void G2_SetBG2Offset(u32 x, u32 y) {
    REG_BG2OFS = (x & REG_G2_BG2OFS_HOFFSET_MASK) | ((y << REG_G2_BG2OFS_VOFFSET_SHIFT) & REG_G2_BG2OFS_VOFFSET_MASK);
}

static inline void G2_SetBG3Offset(u32 x, u32 y) {
    REG_BG3OFS = (x & REG_G2_BG3OFS_HOFFSET_MASK) | ((y << REG_G2_BG3OFS_VOFFSET_SHIFT) & REG_G2_BG3OFS_VOFFSET_MASK);
}

static inline void G2S_SetBG0Offset(u32 x, u32 y) {
    REG_BG0OFS_SUB = (x & REG_G2_BG0OFS_HOFFSET_MASK) | ((y << REG_G2_BG0OFS_VOFFSET_SHIFT) & REG_G2_BG0OFS_VOFFSET_MASK);
}

static inline void G2S_SetBG1Offset(u32 x, u32 y) {
    REG_BG1OFS_SUB = (x & REG_G2_BG1OFS_HOFFSET_MASK) | ((y << REG_G2_BG1OFS_VOFFSET_SHIFT) & REG_G2_BG1OFS_VOFFSET_MASK);
}

static inline void G2S_SetBG2Offset(u32 x, u32 y) {
    REG_BG2OFS_SUB = (x & REG_G2_BG2OFS_HOFFSET_MASK) | ((y << REG_G2_BG2OFS_VOFFSET_SHIFT) & REG_G2_BG2OFS_VOFFSET_MASK);
}

static inline void G2S_SetBG3Offset(u32 x, u32 y) {
    REG_BG3OFS_SUB = (x & REG_G2_BG3OFS_HOFFSET_MASK) | ((y << REG_G2_BG3OFS_VOFFSET_SHIFT) & REG_G2_BG3OFS_VOFFSET_MASK);
}

static inline void G2_SetBG0Control(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase, GXBGCharBase charBase,
                                    u32 slot) {
    REG_BG0CNT = (REG_BG0CNT & (REG_G2_BG0CNT_MOSAIC_MASK | REG_G2_BG0CNT_PRIORITY_MASK)) |
                 (scrSize << REG_G2_BG0CNT_SCREENSIZE_SHIFT) | (slot << REG_G2_BG0CNT_BGPLTTSLOT_SHIFT) |
                 (scrBase << REG_G2_BG0CNT_SCREENBASE_SHIFT) | (colMode << REG_G2_BG0CNT_COLORMODE_SHIFT) |
                 (charBase << REG_G2_BG0CNT_CHARBASE_SHIFT);
}

static inline void G2_SetBG1Control(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase, GXBGCharBase charBase,
                                    u32 slot) {
    REG_BG1CNT = (REG_BG1CNT & (REG_G2_BG1CNT_MOSAIC_MASK | REG_G2_BG1CNT_PRIORITY_MASK)) |
                 (scrSize << REG_G2_BG1CNT_SCREENSIZE_SHIFT) | (slot << REG_G2_BG1CNT_BGPLTTSLOT_SHIFT) |
                 (scrBase << REG_G2_BG1CNT_SCREENBASE_SHIFT) | (colMode << REG_G2_BG1CNT_COLORMODE_SHIFT) |
                 (charBase << REG_G2_BG1CNT_CHARBASE_SHIFT);
}

static inline void G2_SetBG2Control(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase, GXBGCharBase charBase,
                                    GXBGAreaOver areaOver) {
    REG_BG2CNT = (REG_BG2CNT & (REG_G2_BG2CNT_MOSAIC_MASK | REG_G2_BG2CNT_PRIORITY_MASK)) |
                 (scrSize << REG_G2_BG2CNT_SCREENSIZE_SHIFT) | (areaOver << REG_G2_BG2CNT_AREAOVER_SHIFT) |
                 (scrBase << REG_G2_BG2CNT_SCREENBASE_SHIFT) | (colMode << REG_G2_BG2CNT_COLORMODE_SHIFT) |
                 (charBase << REG_G2_BG2CNT_CHARBASE_SHIFT);
}

static inline void G2_SetBG3Control(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase, GXBGCharBase charBase,
                                    GXBGAreaOver areaOver) {
    REG_BG3CNT = (REG_BG3CNT & (REG_G2_BG3CNT_MOSAIC_MASK | REG_G2_BG3CNT_PRIORITY_MASK)) |
                 (scrSize << REG_G2_BG3CNT_SCREENSIZE_SHIFT) | (areaOver << REG_G2_BG3CNT_AREAOVER_SHIFT) |
                 (scrBase << REG_G2_BG3CNT_SCREENBASE_SHIFT) | (colMode << REG_G2_BG3CNT_COLORMODE_SHIFT) |
                 (charBase << REG_G2_BG3CNT_CHARBASE_SHIFT);
}

static inline void G2S_SetBG0Control(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase, GXBGCharBase charBase,
                                     u32 slot) {
    REG_BG0CNT_SUB = (REG_BG0CNT_SUB & (REG_G2_BG0CNT_MOSAIC_MASK | REG_G2_BG0CNT_PRIORITY_MASK)) |
                     (scrSize << REG_G2_BG0CNT_SCREENSIZE_SHIFT) | (slot << REG_G2_BG0CNT_BGPLTTSLOT_SHIFT) |
                     (scrBase << REG_G2_BG0CNT_SCREENBASE_SHIFT) | (colMode << REG_G2_BG0CNT_COLORMODE_SHIFT) |
                     (charBase << REG_G2_BG0CNT_CHARBASE_SHIFT);
}

static inline void G2S_SetBG1Control(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase, GXBGCharBase charBase,
                                     u32 slot) {
    REG_BG1CNT_SUB = (REG_BG1CNT_SUB & (REG_G2_BG1CNT_MOSAIC_MASK | REG_G2_BG1CNT_PRIORITY_MASK)) |
                     (scrSize << REG_G2_BG1CNT_SCREENSIZE_SHIFT) | (slot << REG_G2_BG1CNT_BGPLTTSLOT_SHIFT) |
                     (scrBase << REG_G2_BG1CNT_SCREENBASE_SHIFT) | (colMode << REG_G2_BG1CNT_COLORMODE_SHIFT) |
                     (charBase << REG_G2_BG1CNT_CHARBASE_SHIFT);
}

static inline void G2S_SetBG2Control(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase, GXBGCharBase charBase,
                                     GXBGAreaOver areaOver) {
    REG_BG2CNT_SUB = (REG_BG2CNT_SUB & (REG_G2_BG2CNT_MOSAIC_MASK | REG_G2_BG2CNT_PRIORITY_MASK)) |
                     (scrSize << REG_G2_BG2CNT_SCREENSIZE_SHIFT) | (areaOver << REG_G2_BG2CNT_AREAOVER_SHIFT) |
                     (scrBase << REG_G2_BG2CNT_SCREENBASE_SHIFT) | (colMode << REG_G2_BG2CNT_COLORMODE_SHIFT) |
                     (charBase << REG_G2_BG2CNT_CHARBASE_SHIFT);
}

static inline void G2S_SetBG3Control(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase, GXBGCharBase charBase,
                                     GXBGAreaOver areaOver) {
    REG_BG3CNT_SUB = (REG_BG3CNT_SUB & (REG_G2_BG3CNT_MOSAIC_MASK | REG_G2_BG3CNT_PRIORITY_MASK)) |
                     (scrSize << REG_G2_BG3CNT_SCREENSIZE_SHIFT) | (areaOver << REG_G2_BG3CNT_AREAOVER_SHIFT) |
                     (scrBase << REG_G2_BG3CNT_SCREENBASE_SHIFT) | (colMode << REG_G2_BG3CNT_COLORMODE_SHIFT) |
                     (charBase << REG_G2_BG3CNT_CHARBASE_SHIFT);
}

static inline void G2_SetBG2Control256Bmp(GXBGScrSize256Bmp scrSize, GXBGAreaOver areaOver, GXBGBmpScrBase scrBase) {
    REG_BG2CNT = (REG_BG2CNT & (REG_G2_BG2CNT_MOSAIC_MASK | REG_G2_BG2CNT_PRIORITY_MASK)) |
                 (scrSize << REG_G2_BG2CNT_SCREENSIZE_SHIFT) | 0x80 | (scrBase << REG_G2_BG2CNT_SCREENBASE_SHIFT) |
                 (areaOver << REG_G2_BG2CNT_AREAOVER_SHIFT);
}

static inline void G2_SetBG3Control256Bmp(GXBGScrSize256Bmp scrSize, GXBGAreaOver areaOver, GXBGBmpScrBase scrBase) {
    REG_BG3CNT = (REG_BG3CNT & (REG_G2_BG3CNT_MOSAIC_MASK | REG_G2_BG3CNT_PRIORITY_MASK)) |
                 (scrSize << REG_G2_BG3CNT_SCREENSIZE_SHIFT) | 0x80 | (scrBase << REG_G2_BG3CNT_SCREENBASE_SHIFT) |
                 (areaOver << REG_G2_BG3CNT_AREAOVER_SHIFT);
}

static inline void G2S_SetBG2Control256Bmp(GXBGScrSize256Bmp scrSize, GXBGAreaOver areaOver, GXBGBmpScrBase scrBase) {
    REG_BG2CNT_SUB = (REG_BG2CNT_SUB & (REG_G2_BG2CNT_MOSAIC_MASK | REG_G2_BG2CNT_PRIORITY_MASK)) |
                     (scrSize << REG_G2_BG2CNT_SCREENSIZE_SHIFT) | 0x80 | (scrBase << REG_G2_BG2CNT_SCREENBASE_SHIFT) |
                     (areaOver << REG_G2_BG2CNT_AREAOVER_SHIFT);
}

static inline void G2S_SetBG3Control256Bmp(GXBGScrSize256Bmp scrSize, GXBGAreaOver areaOver, GXBGBmpScrBase scrBase) {
    REG_BG3CNT_SUB = (REG_BG3CNT_SUB & (REG_G2_BG3CNT_MOSAIC_MASK | REG_G2_BG3CNT_PRIORITY_MASK)) |
                     (scrSize << REG_G2_BG3CNT_SCREENSIZE_SHIFT) | 0x80 | (scrBase << REG_G2_BG3CNT_SCREENBASE_SHIFT) |
                     (areaOver << REG_G2_BG3CNT_AREAOVER_SHIFT);
}

static inline void G2_SetBG2ControlDCBmp(GXBGScrSizeDcBmp scrSize, GXBGAreaOver areaOver, GXBGBmpScrBase scrBase) {
    REG_BG2CNT = (REG_BG2CNT & (REG_G2_BG2CNT_MOSAIC_MASK | REG_G2_BG2CNT_PRIORITY_MASK)) |
                 (scrSize << REG_G2_BG2CNT_SCREENSIZE_SHIFT) | 0x84 | (scrBase << REG_G2_BG2CNT_SCREENBASE_SHIFT) |
                 (areaOver << REG_G2_BG2CNT_AREAOVER_SHIFT);
}

static inline void G2_SetBG3ControlDCBmp(GXBGScrSizeDcBmp scrSize, GXBGAreaOver areaOver, GXBGBmpScrBase scrBase) {
    REG_BG3CNT = (REG_BG3CNT & (REG_G2_BG3CNT_MOSAIC_MASK | REG_G2_BG3CNT_PRIORITY_MASK)) |
                 (scrSize << REG_G2_BG3CNT_SCREENSIZE_SHIFT) | 0x84 | (scrBase << REG_G2_BG3CNT_SCREENBASE_SHIFT) |
                 (areaOver << REG_G2_BG3CNT_AREAOVER_SHIFT);
}

static inline void G2S_SetBG2ControlDCBmp(GXBGScrSizeDcBmp scrSize, GXBGAreaOver areaOver, GXBGBmpScrBase scrBase) {
    REG_BG2CNT_SUB = (REG_BG2CNT_SUB & (REG_G2_BG2CNT_MOSAIC_MASK | REG_G2_BG2CNT_PRIORITY_MASK)) |
                     (scrSize << REG_G2_BG2CNT_SCREENSIZE_SHIFT) | 0x84 | (scrBase << REG_G2_BG2CNT_SCREENBASE_SHIFT) |
                     (areaOver << REG_G2_BG2CNT_AREAOVER_SHIFT);
}

static inline void G2S_SetBG3ControlDCBmp(GXBGScrSizeDcBmp scrSize, GXBGAreaOver areaOver, GXBGBmpScrBase scrBase) {
    REG_BG3CNT_SUB = (REG_BG3CNT_SUB & (REG_G2_BG3CNT_MOSAIC_MASK | REG_G2_BG3CNT_PRIORITY_MASK)) |
                     (scrSize << REG_G2_BG3CNT_SCREENSIZE_SHIFT) | 0x84 | (scrBase << REG_G2_BG3CNT_SCREENBASE_SHIFT) |
                     (areaOver << REG_G2_BG3CNT_AREAOVER_SHIFT);
}

static inline void G2_SetBG2ControlText(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase,
                                        GXBGCharBase charBase) {
    G2_SetBG2Control(scrSize, colMode, scrBase, charBase, GX_BG_AREAOVER_XLU);
}

static inline void G2_SetBG3ControlText(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase,
                                        GXBGCharBase charBase) {
    G2_SetBG3Control(scrSize, colMode, scrBase, charBase, GX_BG_AREAOVER_XLU);
}

static inline void G2S_SetBG2ControlText(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase,
                                         GXBGCharBase charBase) {
    G2S_SetBG2Control(scrSize, colMode, scrBase, charBase, GX_BG_AREAOVER_XLU);
}

static inline void G2S_SetBG3ControlText(GXBGScrSizeText scrSize, GXBGColorMode colMode, GXBGScrBase scrBase,
                                         GXBGCharBase charBase) {
    G2S_SetBG3Control(scrSize, colMode, scrBase, charBase, GX_BG_AREAOVER_XLU);
}

static inline void G2_SetBG2Affine(MtxFx22* mtx, s32 x0, s32 y0, s32 x1, s32 y1) {
    G2x_SetBGyAffine_((u32*) &REG_BG2PA, mtx, x0, y0, x1, y1);
}

static inline void G2_SetBG3Affine(MtxFx22* mtx, s32 x0, s32 y0, s32 x1, s32 y1) {
    G2x_SetBGyAffine_((u32*) &REG_BG3PA, mtx, x0, y0, x1, y1);
}

static inline void G2S_SetBG2Affine(MtxFx22* mtx, s32 x0, s32 y0, s32 x1, s32 y1) {
    G2x_SetBGyAffine_((u32*) &REG_BG2PA_SUB, mtx, x0, y0, x1, y1);
}

static inline void G2S_SetBG3Affine(MtxFx22* mtx, s32 x0, s32 y0, s32 x1, s32 y1) {
    G2x_SetBGyAffine_((u32*) &REG_BG3PA_SUB, mtx, x0, y0, x1, y1);
}

static inline void G2_BG0Mosaic(BOOL flag) {
    if (flag) {
        REG_BG0CNT |= REG_G2_BG0CNT_MOSAIC_MASK;
    } else {
        REG_BG0CNT &= ~REG_G2_BG0CNT_MOSAIC_MASK;
    }
}

static inline void G2_BG1Mosaic(BOOL flag) {
    if (flag) {
        REG_BG1CNT |= REG_G2_BG1CNT_MOSAIC_MASK;
    } else {
        REG_BG1CNT &= ~REG_G2_BG1CNT_MOSAIC_MASK;
    }
}

static inline void G2_BG2Mosaic(BOOL flag) {
    if (flag) {
        REG_BG2CNT |= REG_G2_BG2CNT_MOSAIC_MASK;
    } else {
        REG_BG2CNT &= ~REG_G2_BG2CNT_MOSAIC_MASK;
    }
}

static inline void G2_BG3Mosaic(BOOL flag) {
    if (flag) {
        REG_BG3CNT |= REG_G2_BG3CNT_MOSAIC_MASK;
    } else {
        REG_BG3CNT &= ~REG_G2_BG3CNT_MOSAIC_MASK;
    }
}

static inline void G2S_BG0Mosaic(BOOL flag) {
    if (flag) {
        REG_BG0CNT_SUB |= REG_G2_BG0CNT_MOSAIC_MASK;
    } else {
        REG_BG0CNT_SUB &= ~REG_G2_BG0CNT_MOSAIC_MASK;
    }
}

static inline void G2S_BG1Mosaic(BOOL flag) {
    if (flag) {
        REG_BG1CNT_SUB |= REG_G2_BG1CNT_MOSAIC_MASK;
    } else {
        REG_BG1CNT_SUB &= ~REG_G2_BG1CNT_MOSAIC_MASK;
    }
}

static inline void G2S_BG2Mosaic(BOOL flag) {
    if (flag) {
        REG_BG2CNT_SUB |= REG_G2_BG2CNT_MOSAIC_MASK;
    } else {
        REG_BG2CNT_SUB &= ~REG_G2_BG2CNT_MOSAIC_MASK;
    }
}

static inline void G2S_BG3Mosaic(BOOL flag) {
    if (flag) {
        REG_BG3CNT_SUB |= REG_G2_BG3CNT_MOSAIC_MASK;
    } else {
        REG_BG3CNT_SUB &= ~REG_G2_BG3CNT_MOSAIC_MASK;
    }
}

static inline void G2_SetBGMosaicSize(u32 width, u32 height) {
    REG_MOSAIC = width | (height << REG_G2_MOSAIC_BGVSIZE_SHIFT);
}

static inline void G2S_SetBGMosaicSize(u32 width, u32 height) {
    REG_MOSAIC_SUB = width | (height << REG_G2_MOSAIC_BGVSIZE_SHIFT);
}

inline void GX_SetBGCharOffset(u32 offset) {
    REG_DISPCNT = (REG_DISPCNT & ~0x7000000) | offset;
}

inline void GX_SetBGScrOffset(u32 offset) {
    REG_DISPCNT = (REG_DISPCNT & ~0x38000000) | offset;
}

#ifdef __cplusplus
}
#endif

#endif
