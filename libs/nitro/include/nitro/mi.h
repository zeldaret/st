#ifndef _NITRO_MI_H
#define _NITRO_MI_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/fx.h"
#include "nitro/types.h"

#define MI_DMA_MAX_NUM 3

void MI_DmaFill32(u32, void* ptr, u8 value, u32 size);
void MI_DmaCopy16(u32, const void* src, void* dst, u32 size);
void MI_DmaCopy32(u32, const void* src, void* dst, u32 size);
void MI_func_0206d87c(u32, void* src, void* dst, u32 size, u32, u32);
void MI_func_0206d934(u32);
BOOL MI_IsDmaBusy(u32);
void MI_WaitDma(u32 dma);

void MIi_CpuCopyFast(const void* src, void* dest, u32 size);
void MIi_CpuClearFast(u32 value, void* ptr, u32 size);
void MI_CpuFill8(void* ptr, u8 value, u32 size);
void MI_CpuCopy8(const void* src, void* dst, u32 size);
void MIi_CpuCopy16(const void* src, void* dst, u32 size);
void MIi_CpuCopy32(const void* src, void* dst, u32 size);
void MI_CpuFill16(u16 value, void* dst, u32 size);
void MIi_CpuClear32(u32 value, void* ptr, u32 size);
void MI_Swap(u32* a, u32* b);

void MI_Copy32B(const void* src, void* dst);
void MI_Copy36B(void*, MtxFx33*);

void MIi_UncompressBackward(void* addr);
void MI_UncompressLZ8(void* param1, void* param2);

void MIi_CardDmaCopy32(s32 dmaChannel, void* param2, u32 param3, s32 param4);
void MI_Init(void);
s32 MI_func_0010(s32 dmaChannel, void* param2, u32 param3, u32 param4, u32 param5);
void MI_func_0002(u32 dma, void* src, void* dst, u32 size, u32, u32);

static inline void _MI_CpuFill(u32 value, void* ptr, u32 size) {
    MIi_CpuClearFast(value, ptr, size);
}

static inline void _MI_CpuCopy(const void* src, void* dest, u32 size) {
    MIi_CpuCopyFast(src, dest, size);
}

inline void MI_CpuClearFast(void* ptr, u32 size) {
    _MI_CpuFill(0, ptr, size);
}

inline void MI_CpuFillFast(void* ptr, u8 value, u32 size) {
    _MI_CpuFill(value, ptr, size);
}

static inline void MI_CpuFill32(u32 value, void* ptr, u32 size) {
    MIi_CpuClear32(value, ptr, size);
}

inline void MI_CpuCopyFast(void* src, void* dest, u32 size) {
    _MI_CpuCopy(src, dest, size);
}

static inline void MI_CpuCopy16(const void* src, void* dst, u32 size) {
    MIi_CpuCopy16(src, dst, size);
}

static inline void MI_CpuCopy32(const void* src, void* dst, u32 size) {
    MIi_CpuCopy32(src, dst, size);
}

static inline void MI_CpuClear32(void* ptr, u32 size) {
    MIi_CpuClear32(0, ptr, size);
}

#ifdef __cplusplus
} // extern "C"
#endif

#endif
