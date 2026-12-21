#ifndef _NITRO_GX_VRAM_H
#define _NITRO_GX_VRAM_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/gx/macros.h"
#include "nitro/reg.h"
#include "nitro/types.h"

#define GX_VRAM_LCDC_ALL 0x1ff
#define GX_VRAM_LCDC_C 0x4
#define GX_VRAM_LCDC_D 0x8

#define GX_VRAM_BGEXTPLTT_01_F 0x20
#define GX_VRAM_BGEXTPLTT_0123_FG 0x60
#define GX_VRAM_SUB_BGEXTPLTT_0123_H 0x80
#define GX_VRAM_SUB_OBJEXTPLTT_0_I 0x100
#define GX_VRAM_OBJEXTPLTT_0_F 0x20
#define GX_VRAM_OBJEXTPLTT_0_G 0x40

#define GX_VRAM_TEX_01_AB 0x3

#define GX_VRAM_TEXPLTT_0123_E 0x10

typedef enum GXVRamBG {
    GX_VRAM_BG_NONE     = 0x000,
    GX_VRAM_BG_128_A    = 0x001,
    GX_VRAM_BG_128_B    = 0x002,
    GX_VRAM_BG_128_C    = 0x004,
    GX_VRAM_BG_128_D    = 0x008,
    GX_VRAM_BG_256_AB   = 0x003,
    GX_VRAM_BG_384_ABC  = 0x007,
    GX_VRAM_BG_384_ABD  = 0x00B,
    GX_VRAM_BG_512_ABCD = 0x00F,

    GX_VRAM_SUB_BG_NONE  = 0x000,
    GX_VRAM_SUB_BG_32_H  = 0x080,
    GX_VRAM_SUB_BG_48_HI = 0x180,
    GX_VRAM_SUB_BG_128_C = 0x004,
} GXVRamBG;

typedef enum GXVRamOBJ {
    GX_VRAM_OBJ_NONE  = 0x000,
    GX_VRAM_OBJ_128_A = 0x001,
    GX_VRAM_OBJ_128_B = 0x002,
    GX_VRAM_OBJ_128_C = 0x004,
    GX_VRAM_OBJ_128_D = 0x008,
    GX_VRAM_OBJ_64_E  = 0x010,
    GX_VRAM_OBJ_16_F  = 0x020,
    GX_VRAM_OBJ_16_G  = 0x040,

    GX_VRAM_SUB_OBJ_NONE  = 0x000,
    GX_VRAM_SUB_OBJ_16_I  = 0x100,
    GX_VRAM_SUB_OBJ_128_D = 0x008,
} GXVRamOBJ;

typedef enum GXOBJVRamModeChar {
    GX_OBJVRAMMODE_CHAR_2D      = 0x00000000,
    GX_OBJVRAMMODE_CHAR_1D_32K  = 0x00000010,
    GX_OBJVRAMMODE_CHAR_1D_64K  = 0x00100010,
    GX_OBJVRAMMODE_CHAR_1D_128K = 0x00200010,
    GX_OBJVRAMMODE_CHAR_1D_256K = 0x00300010,
} GXOBJVRamModeChar;

static inline GXOBJVRamModeChar GX_GetOBJVRamModeChar() {
    return (GXOBJVRamModeChar) (REG_DISPCNT & (REG_GX_DISPCNT_OBJMAP_CH_MASK | REG_GX_DISPCNT_EXOBJ_CH_MASK));
}

static inline GXOBJVRamModeChar GXS_GetOBJVRamModeChar() {
    return (GXOBJVRamModeChar) (REG_DISPCNT_SUB & (REG_GX_DISPCNT_OBJMAP_CH_MASK | REG_GX_DISPCNT_EXOBJ_CH_MASK));
}

static inline void GX_SetOBJVRamModeChar(GXOBJVRamModeChar value) {
    REG_DISPCNT = (REG_DISPCNT & ~(REG_GX_DISPCNT_OBJMAP_CH_MASK | REG_GX_DISPCNT_EXOBJ_CH_MASK)) | (value);
}

static inline void GXS_SetOBJVRamModeChar(GXOBJVRamModeChar value) {
    REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~(REG_GX_DISPCNT_OBJMAP_CH_MASK | REG_GX_DISPCNT_EXOBJ_CH_MASK)) | (value);
}

static inline void GXS_SetOBJVRamModeBmp(u32 mode) {
    REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x60) | ((mode & 0x3) << 5);
}

//! TODO: figure out
GXOBJVRamModeChar GX_GetOBJVRamModeChar();
GXOBJVRamModeChar GXS_GetOBJVRamModeChar();

#ifdef __cplusplus
}
#endif

#endif
