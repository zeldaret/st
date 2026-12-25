#ifndef _NITRO_GX_OBJ_H
#define _NITRO_GX_OBJ_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/fx.h"
#include "nitro/gx/macros.h"
#include "nitro/reg.h"
#include "nitro/types.h"

typedef enum GXOamMode {
    GX_OAM_MODE_NORMAL    = 0x00,
    GX_OAM_MODE_XLU       = 0x01,
    GX_OAM_MODE_OBJWND    = 0x02,
    GX_OAM_MODE_BITMAPOBJ = 0x03,
} GXOamMode;

typedef enum GXOamEffect {
    GX_OAM_EFFECT_NONE          = 0x00000000,
    GX_OAM_EFFECT_FLIP_H        = 0x10000000,
    GX_OAM_EFFECT_FLIP_V        = 0x20000000,
    GX_OAM_EFFECT_FLIP_HV       = 0x30000000,
    GX_OAM_EFFECT_AFFINE        = 0x00000100,
    GX_OAM_EFFECT_NODISPLAY     = 0x00000200,
    GX_OAM_EFFECT_AFFINE_DOUBLE = 0x00000300,
} GXOamEffect;

typedef enum GXOamShape {
    GX_OAM_SHAPE_8x8  = 0x00000000,
    GX_OAM_SHAPE_16x8 = 0x00004000,
    GX_OAM_SHAPE_32x8 = 0x40004000,

    GX_OAM_SHAPE_8x16  = 0x00008000,
    GX_OAM_SHAPE_16x16 = 0x40000000,
    GX_OAM_SHAPE_32x16 = 0x80004000,

    GX_OAM_SHAPE_8x32  = 0x40008000,
    GX_OAM_SHAPE_16x32 = 0x80008000,
    GX_OAM_SHAPE_32x32 = 0x80000000,
    GX_OAM_SHAPE_64x32 = 0xC0004000,

    GX_OAM_SHAPE_32x64 = 0xC0008000,
    GX_OAM_SHAPE_64x64 = 0xC0000000,
} GXOamShape;

typedef enum GXOamColorMode {
    GX_OAM_COLORMODE_16  = 0x00,
    GX_OAM_COLORMODE_256 = 0x01,
} GXOamColorMode;

#define GX_OAM_COLOR_16 0xf

typedef struct GXOamAttr {
    union {
        u32 attr01;
        u32 attr01_08 : 8;
        u8 attr01b;
    };
    union {
        u16 attr2;
        u32 attr23;
    };
} GXOamAttr;

typedef struct GXOamAffine {
    /* 00 */ u16 _0;
    /* 02 */ u16 _1;
    /* 04 */ u16 _2;
    /* 06 */ s16 PA;

    /* 08 */ u16 _4;
    /* 0A */ u16 _5;
    /* 0C */ u16 _6;
    /* 0E */ s16 PB;

    /* 10 */ u16 _8;
    /* 12 */ u16 _9;
    /* 14 */ u16 _10;
    /* 16 */ s16 PC;

    /* 18 */ u16 _12;
    /* 1A */ u16 _13;
    /* 1C */ u16 _14;
    /* 1E */ s16 PD;
} GXOamAffine; // size = 0x20

static inline void G2_SetOBJMosaicSize(u32 width, u32 height) {
    REG_OBJMOSAIC = width | (height << REG_G2_MOSAIC_BGVSIZE_SHIFT); // not REG_G2_MOSAIC_OBJVSIZE_SHIFT?
}

static inline void G2S_SetOBJMosaicSize(u32 width, u32 height) {
    REG_OBJMOSAIC_SUB = width | (height << REG_G2_MOSAIC_BGVSIZE_SHIFT); // not REG_G2_MOSAIC_OBJVSIZE_SHIFT?
}

static inline void G2_GetOBJPosition(const GXOamAttr* oam, u32* x, u32* y) {
    *x = (oam->attr01 & GX_OAM_ATTR01_X_MASK) >> GX_OAM_ATTR01_X_SHIFT;
    *y = oam->attr01 & GX_OAM_ATTR01_Y_MASK;
}

static inline void G2_SetOBJPosition(GXOamAttr* oam, s32 x, s32 y) {
    oam->attr01 =
        (oam->attr01 & (GX_OAM_ATTR01_RSENABLE_MASK | GX_OAM_ATTR01_MODE_MASK | GX_OAM_ATTR01_MOSAIC_MASK |
                        GX_OAM_ATTR01_CM_MASK | GX_OAM_ATTR01_SHAPE_MASK | GX_OAM_ATTR01_RS_MASK | GX_OAM_ATTR01_FLIP_MASK |
                        GX_OAM_ATTR01_HF_MASK | GX_OAM_ATTR01_VF_MASK | GX_OAM_ATTR01_SIZE_MASK)) |
        (y & GX_OAM_ATTR01_Y_MASK) | ((x & (GX_OAM_ATTR01_X_MASK >> GX_OAM_ATTR01_X_SHIFT)) << GX_OAM_ATTR01_X_SHIFT);
}

static inline s32 G2_GetOBJCharName(const GXOamAttr* oam) {
    return oam->attr2 & GX_OAM_ATTR2_NAME_MASK;
}

static inline void G2_SetOBJCharName(volatile GXOamAttr* oam, s32 name) {
    oam->attr2 = (oam->attr2 & ~GX_OAM_ATTR2_NAME_MASK) | (name);
}

static inline s32 G2_GetOBJColorParam(const GXOamAttr* oam) {
    return (oam->attr2 & GX_OAM_ATTR2_CPARAM_MASK) >> GX_OAM_ATTR2_CPARAM_SHIFT;
}

static inline GXOamMode G2_GetOBJMode(const GXOamAttr* oam) {
    return (GXOamMode) ((oam->attr01 & GX_OAM_ATTR01_MODE_MASK) >> GX_OAM_ATTR01_MODE_SHIFT);
}

static inline void G2_SetOBJMode(GXOamAttr* oam, GXOamMode mode, u32 cParam) {
    oam->attr01 = (oam->attr01 & ~GX_OAM_ATTR01_MODE_MASK) | (mode << GX_OAM_ATTR01_MODE_SHIFT);
    oam->attr2  = (oam->attr2 & ~GX_OAM_ATTR2_CPARAM_MASK) | (cParam << GX_OAM_ATTR2_CPARAM_SHIFT);
}

static inline void G2_SetOBJPriority(GXOamAttr* oam, s32 priority) {
    //! TODO: implementation guessed based on the other ones
    oam->attr2 = (oam->attr2 & ~GX_OAM_ATTR2_PRIORITY_MASK) | (priority << GX_OAM_ATTR2_PRIORITY_SHIFT);
}

static inline s32 G2_GetOBJPriority(const GXOamAttr* oam) {
    //! TODO: implementation guessed based on the other ones
    return (oam->attr2 & GX_OAM_ATTR2_PRIORITY_MASK) >> GX_OAM_ATTR2_PRIORITY_SHIFT;
}

static inline void G2_SetOBJAttr(GXOamAttr* oam, fx32 x, fx32 y, s32 priority, GXOamMode mode, BOOL mosaic, GXOamEffect effect,
                                 GXOamShape shape, GXOamColorMode color, s32 charName, s32 cParam, s32 rsParam) {
    //! TODO: figure out where `effect` is
    oam->attr01 =
        (y & GX_OAM_ATTR01_Y_MASK) | (0 << GX_OAM_ATTR01_RSENABLE_SHIFT) | (mode << GX_OAM_ATTR01_MODE_SHIFT) |
        (mosaic << GX_OAM_ATTR01_MOSAIC_SHIFT) | (color << GX_OAM_ATTR01_CM_SHIFT) | (shape << GX_OAM_ATTR01_SHAPE_SHIFT) |
        ((x & (GX_OAM_ATTR01_X_MASK >> GX_OAM_ATTR01_X_SHIFT)) << GX_OAM_ATTR01_X_SHIFT) | (rsParam << GX_OAM_ATTR01_RS_SHIFT);
    oam->attr2 = charName | (priority << GX_OAM_ATTR2_PRIORITY_SHIFT) | (cParam << GX_OAM_ATTR2_CPARAM_SHIFT);
}

static inline void G2_GetOBJAffine(const GXOamAffine* oam, MtxFx22* mtx) {
    mtx->_00 = oam->PA << 4;
    mtx->_01 = oam->PB << 4;
    mtx->_10 = oam->PC << 4;
    mtx->_11 = oam->PD << 4;
}

static inline GXOamShape G2_GetOBJShape(const GXOamAttr* oam) {
    return (GXOamShape) (oam->attr01 & (GX_OAM_ATTR01_SIZE_MASK | GX_OAM_ATTR01_SHAPE_MASK));
}

//! TODO: figure out
void G2_SetOBJEffect(GXOamAttr* oam, GXOamEffect effect, s32 rsParam);
GXOamEffect G2_GetOBJEffect(const GXOamAttr* oam);
void G2_SetOBJShape(GXOamAttr* oam, GXOamShape shape);
void G2_SetOBJColorMode(GXOamAttr* oam, GXOamColorMode color);
GXOamColorMode G2_GetOBJColorMode(const GXOamAttr* oam);
void G2_OBJMosaic(GXOamAttr* oam, BOOL enable);
void G2_SetOBJAffine(GXOamAffine* oam, MtxFx22* mtx);

#ifdef __cplusplus
}
#endif

#endif
