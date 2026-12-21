#ifndef _NITRO_GX_INIT_H
#define _NITRO_GX_INIT_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/reg.h"
#include "nitro/types.h"

void GX_Init(void);

u32 GX_VBlankIntr(BOOL);
u16 GX_HBlankIntr(BOOL);

void GX_DispOff(void);
void GX_DispOn(void);

void GX_SetGraphicsMode(u32 param1, u32 param2, u32 param3);
void GXS_SetGraphicsMode(u32 mode);

void GXx_SetMasterBrightness_(u16* reg, s32 value);
s32 GXx_GetMasterBrightness_(vu16* bright); // name assumed based on `GXx_SetMasterBrightness_` and usage

u32 GX_SetDefaultDMA(u32 dma);

static inline void GX_SetMasterBrightness(s32 brightness) {
    GXx_SetMasterBrightness_(&REG_MASTER_BRIGHT, brightness);
}

static inline void GXS_SetMasterBrightness(s32 brightness) {
    GXx_SetMasterBrightness_(&REG_MASTER_BRIGHT_SUB, brightness);
}

static inline s32 GX_GetMasterBrightness() {
    return GXx_GetMasterBrightness_(&REG_MASTER_BRIGHT);
}

static inline s32 GXS_GetMasterBrightness() {
    return GXx_GetMasterBrightness_(&REG_MASTER_BRIGHT_SUB);
}

extern u16 GX_data_0004;
extern u32 GX_defaultDma;
extern u16 GX_data_0002;
extern u16 GX_lockId;

#ifdef __cplusplus
}
#endif

#endif
