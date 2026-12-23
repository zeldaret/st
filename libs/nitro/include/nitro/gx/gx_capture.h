#ifndef _NITRO_GX_CAPTURE_H
#define _NITRO_GX_CAPTURE_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/gx/macros.h"
#include "nitro/reg.h"
#include "nitro/types.h"

typedef enum GXCaptureMode {
    GX_CAPTURE_MODE_A  = 0x00,
    GX_CAPTURE_MODE_B  = 0x01,
    GX_CAPTURE_MODE_AB = 0x02,
} GXCaptureMode;

typedef enum GXCaptureSize {
    GX_CAPTURE_SIZE_128x128 = 0x00,
    GX_CAPTURE_SIZE_256x64  = 0x01,
    GX_CAPTURE_SIZE_256x128 = 0x02,
    GX_CAPTURE_SIZE_256x192 = 0x03,
} GXCaptureSize;

typedef enum GXCaptureSrcA {
    GX_CAPTURE_SRCA_2D3D = 0x00,
    GX_CAPTURE_SRCA_3D   = 0x01,
} GXCaptureSrcA;

typedef enum GXCaptureDest {
    GX_CAPTURE_DEST_VRAM_A_0x00000 = 0x00,
    GX_CAPTURE_DEST_VRAM_B_0x00000 = 0x01,
    GX_CAPTURE_DEST_VRAM_C_0x00000 = 0x02,
    GX_CAPTURE_DEST_VRAM_D_0x00000 = 0x03,
    GX_CAPTURE_DEST_VRAM_A_0x08000 = 0x04,
    GX_CAPTURE_DEST_VRAM_B_0x08000 = 0x05,
    GX_CAPTURE_DEST_VRAM_C_0x08000 = 0x06,
    GX_CAPTURE_DEST_VRAM_D_0x08000 = 0x07,
    GX_CAPTURE_DEST_VRAM_A_0x10000 = 0x08,
    GX_CAPTURE_DEST_VRAM_B_0x10000 = 0x09,
    GX_CAPTURE_DEST_VRAM_C_0x10000 = 0x0A,
    GX_CAPTURE_DEST_VRAM_D_0x10000 = 0x0B,
    GX_CAPTURE_DEST_VRAM_A_0x18000 = 0x0C,
    GX_CAPTURE_DEST_VRAM_B_0x18000 = 0x0D,
    GX_CAPTURE_DEST_VRAM_C_0x18000 = 0x0E,
    GX_CAPTURE_DEST_VRAM_D_0x18000 = 0x0F,
} GXCaptureDest;

typedef enum GXCaptureSrcB {
    GX_CAPTURE_SRCB_VRAM_0x00000 = 0x00,
    GX_CAPTURE_SRCB_MRAM         = 0x01,
    GX_CAPTURE_SRCB_VRAM_0x08000 = 0x02,
    GX_CAPTURE_SRCB_VRAM_0x10000 = 0x04,
    GX_CAPTURE_SRCB_VRAM_0x18000 = 0x06,
} GXCaptureSrcB;

static inline void GX_SetCapture(GXCaptureSize sz, GXCaptureMode mode, GXCaptureSrcA srcA, GXCaptureSrcB srcB,
                                 GXCaptureDest dest, s32 eva, s32 evb) {
    REG_DISPCAPCNT = REG_GX_DISPCAPCNT_E_MASK | (mode << REG_GX_DISPCAPCNT_MOD_SHIFT) | (srcB << REG_GX_DISPCAPCNT_SRCB_SHIFT) |
                     (srcA << REG_GX_DISPCAPCNT_SRCA_SHIFT) | (sz << REG_GX_DISPCAPCNT_WSIZE_SHIFT) |
                     (dest << REG_GX_DISPCAPCNT_DEST_SHIFT) | (evb << REG_GX_DISPCAPCNT_EVB_SHIFT) |
                     (eva << REG_GX_DISPCAPCNT_EVA_SHIFT);
}

//! TODO: figure out
void GX_ResetCapture();

#ifdef __cplusplus
}
#endif

#endif
