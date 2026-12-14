#ifndef _NITRO_GX_ENUMS_H
#define _NITRO_GX_ENUMS_H

#ifdef __cplusplus
extern "C" {
#endif

// most enums from Ghost Trick PC, sorted alphabetically

typedef enum GXBegin {
    GX_BEGIN_TRIANGLES      = 0x00,
    GX_BEGIN_QUADS          = 0x01,
    GX_BEGIN_TRIANGLE_STRIP = 0x02,
    GX_BEGIN_QUAD_STRIP     = 0x03,
} GXBegin;

typedef enum GXBGExtMode {
    GX_BG_EXTMODE_256x16PLTT = 0x00,
    GX_BG_EXTMODE_256BITMAP  = 0x80,
    GX_BG_EXTMODE_DCBITMAP   = 0x84,
} GXBGExtMode;

typedef enum GXBGScrSize256x16Pltt {
    GX_BG_SCRSIZE_256x16PLTT_128x128   = 0x00,
    GX_BG_SCRSIZE_256x16PLTT_256x256   = 0x01,
    GX_BG_SCRSIZE_256x16PLTT_512x512   = 0x02,
    GX_BG_SCRSIZE_256x16PLTT_1024x1024 = 0x03,
} GXBGScrSize256x16Pltt;

typedef enum GXBGScrSizeAffine {
    GX_BG_SCRSIZE_AFFINE_128x128   = 0x00,
    GX_BG_SCRSIZE_AFFINE_256x256   = 0x01,
    GX_BG_SCRSIZE_AFFINE_512x512   = 0x02,
    GX_BG_SCRSIZE_AFFINE_1024x1024 = 0x03,
} GXBGScrSizeAffine;

typedef enum GXBGScrSizeLargeBmp {
    GX_BG_SCRSIZE_LARGEBMP_512x1024 = 0x00,
    GX_BG_SCRSIZE_LARGEBMP_1024x512 = 0x01,
} GXBGScrSizeLargeBmp;

typedef enum GXBufferMode {
    /* 0 */ GX_BUFFERMODE_Z = 0,
    /* 1 */ GX_BUFFERMODE_1 = 1,
} GXBufferMode;

typedef enum GXCull {
    GX_CULL_ALL   = 0x00,
    GX_CULL_FRONT = 0x01,
    GX_CULL_BACK  = 0x02,
    GX_CULL_NONE  = 0x03,
} GXCull;

typedef enum GXDispMode {
    GX_DISPMODE_GRAPHICS = 0x01,
    GX_DISPMODE_VRAM_A   = 0x02,
    GX_DISPMODE_VRAM_B   = 0x06,
    GX_DISPMODE_VRAM_C   = 0x0A,
    GX_DISPMODE_VRAM_D   = 0x0E,
    GX_DISPMODE_MMEM     = 0x03,
} GXDispMode;

typedef enum GXDispSelect {
    GX_DISP_SELECT_SUB_MAIN = 0x00,
    GX_DISP_SELECT_MAIN_SUB = 0x01,
} GXDispSelect;

typedef enum GXLightMask {
    GX_LIGHTMASK_NONE = 0x00,
    GX_LIGHTMASK_0    = 0x01,
    GX_LIGHTMASK_1    = 0x02,
    GX_LIGHTMASK_01   = 0x03,
    GX_LIGHTMASK_2    = 0x04,
    GX_LIGHTMASK_02   = 0x05,
    GX_LIGHTMASK_12   = 0x06,
    GX_LIGHTMASK_012  = 0x07,
    GX_LIGHTMASK_3    = 0x08,
    GX_LIGHTMASK_03   = 0x09,
    GX_LIGHTMASK_13   = 0x0A,
    GX_LIGHTMASK_013  = 0x0B,
    GX_LIGHTMASK_23   = 0x0C,
    GX_LIGHTMASK_023  = 0x0D,
    GX_LIGHTMASK_123  = 0x0E,
    GX_LIGHTMASK_0123 = 0x0F,
} GXLightMask;

typedef enum GXMtxMode {
    GX_MTXMODE_PROJECTION      = 0x00,
    GX_MTXMODE_POSITION        = 0x01,
    GX_MTXMODE_POSITION_VECTOR = 0x02,
    GX_MTXMODE_TEXTURE         = 0x03,
} GXMtxMode;

typedef enum GXOBJVRamModeBmp {
    GX_OBJVRAMMODE_BMP_2D_W128 = 0x00000000,
    GX_OBJVRAMMODE_BMP_2D_W256 = 0x00000020,
    GX_OBJVRAMMODE_BMP_1D_128K = 0x00000040,
    GX_OBJVRAMMODE_BMP_1D_256K = 0x00400040,
} GXOBJVRamModeBmp;

typedef enum GXPlaneMask {
    GX_PLANEMASK_NONE = 0x00,
    GX_PLANEMASK_BG0  = 0x01,
    GX_PLANEMASK_BG1  = 0x02,
    GX_PLANEMASK_BG2  = 0x04,
    GX_PLANEMASK_BG3  = 0x08,
    GX_PLANEMASK_OBJ  = 0x10,
} GXPlaneMask;

typedef enum GXPolygonAttrMisc {
    GX_POLYGON_ATTR_MISC_NONE             = 0x0000,
    GX_POLYGON_ATTR_MISC_XLU_DEPTH_UPDATE = 0x0800,
    GX_POLYGON_ATTR_MISC_FAR_CLIPPING     = 0x1000,
    GX_POLYGON_ATTR_MISC_DISP_1DOT        = 0x2000,
    GX_POLYGON_ATTR_MISC_DEPTHTEST_DECAL  = 0x4000,
    GX_POLYGON_ATTR_MISC_FOG              = 0x8000,
} GXPolygonAttrMisc;

typedef enum GXPolygonMode {
    GX_POLYGONMODE_MODULATE = 0x00,
    GX_POLYGONMODE_DECAL    = 0x01,
    GX_POLYGONMODE_TOON     = 0x02,
    GX_POLYGONMODE_SHADOW   = 0x03,
} GXPolygonMode;

typedef enum GXPower {
    GX_POWER_OFF = 0x00,

    GX_POWER_2D_MAIN = 0x02,
    GX_POWER_2D_SUB  = 0x00,

    GX_POWER_RE = 0x04,
    GX_POWER_GE = 0x08,

    GX_POWER_2D = 0x02,
    GX_POWER_3D = 0x0C,

    GX_POWER_ALL = 0x0E,
} GXPower;

typedef enum GXSortMode {
    /* 0 */ GX_SORTMODE_0      = 0,
    /* 1 */ GX_SORTMODE_MANUAL = 1,
} GXSortMode;

typedef enum GXTexFlip {
    GX_TEXFLIP_NONE = 0x00,
    GX_TEXFLIP_S    = 0x01,
    GX_TEXFLIP_T    = 0x02,
    GX_TEXFLIP_ST   = 0x03,
} GXTexFlip;

typedef enum GXTexFmt {
    GX_TEXFMT_NONE          = 0x00,
    GX_TEXFMT_A3I5          = 0x01,
    GX_TEXFMT_PLTT4         = 0x02,
    GX_TEXFMT_PLTT16        = 0x03,
    GX_TEXFMT_PLTT256       = 0x04,
    GX_TEXFMT_COMP4x4       = 0x05,
    GX_TEXFMT_A5I3          = 0x06,
    GX_TEXFMT_DIRECT        = 0x07,
    GX_TEXFMT_PLTT256_ALPHA = 0x08,
    GX_TEXFMT_WAVE          = 0x09,
} GXTexFmt;

typedef enum GXTexGen {
    GX_TEXGEN_NONE     = 0x00,
    GX_TEXGEN_TEXCOORD = 0x01,
    GX_TEXGEN_NORMAL   = 0x02,
    GX_TEXGEN_VERTEX   = 0x03,
} GXTexGen;

typedef enum GXTexPlttColor0 {
    GX_TEXPLTTCOLOR0_USE  = 0x00,
    GX_TEXPLTTCOLOR0_TRNS = 0x01,
} GXTexPlttColor0;

typedef enum GXTexRepeat {
    GX_TEXREPEAT_NONE = 0x00,
    GX_TEXREPEAT_S    = 0x01,
    GX_TEXREPEAT_T    = 0x02,
    GX_TEXREPEAT_ST   = 0x03,
} GXTexRepeat;

typedef enum GXTexSizeS {
    GX_TEXSIZE_S8    = 0x00,
    GX_TEXSIZE_S16   = 0x01,
    GX_TEXSIZE_S32   = 0x02,
    GX_TEXSIZE_S64   = 0x03,
    GX_TEXSIZE_S128  = 0x04,
    GX_TEXSIZE_S256  = 0x05,
    GX_TEXSIZE_S512  = 0x06,
    GX_TEXSIZE_S1024 = 0x07,
} GXTexSizeS;

typedef enum GXTexSizeT {
    GX_TEXSIZE_T8    = 0x00,
    GX_TEXSIZE_T16   = 0x01,
    GX_TEXSIZE_T32   = 0x02,
    GX_TEXSIZE_T64   = 0x03,
    GX_TEXSIZE_T128  = 0x04,
    GX_TEXSIZE_T256  = 0x05,
    GX_TEXSIZE_T512  = 0x06,
    GX_TEXSIZE_T1024 = 0x07,
} GXTexSizeT;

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

typedef enum GXWndMask {
    GX_WNDMASK_NONE = 0x00,
    GX_WNDMASK_W0   = 0x01,
    GX_WNDMASK_W1   = 0x02,
    GX_WNDMASK_OW   = 0x04,
} GXWndMask;

#ifdef __cplusplus
}
#endif

#endif
