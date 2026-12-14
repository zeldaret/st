#include "nitro/gx/gx_fifo.h"
#include "nitro/types.h"

THUMB_DISABLE();
void GX_SendFifo48B(const void* src, volatile void* dst) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    asm {
        ldmia src!, {r2, r3, ip}
        stmia dst, {r2, r3, ip}
        ldmia src!, {r2, r3, ip}
        stmia dst, {r2, r3, ip}
        ldmia src!, {r2, r3, ip}
        stmia dst, {r2, r3, ip}
        ldmia src!, {r2, r3, ip}
        stmia dst, {r2, r3, ip}
    }
#else // clang-format on
    s32 i;
    for (i = 0; i < 12; ++i) {
        *(vu32*) dst = ((u32*) src)[i];
    }
#endif
}

ASM void GX_SendFifo64B(const void* src, volatile void* dst) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    stmdb sp!, {r4-r8}
    ldmia r0!, {r2-r8, ip}
    stmia r1, {r2-r8, ip}
    ldmia r0!, {r2-r8, ip}
    stmia r1, {r2-r8, ip}
    ldmia sp!, {r4-r8}
    bx lr
#else // clang-format on
    s32 i;
    for (i = 0; i < 16; ++i) {
        *(vu32*) dst = ((u32*) src)[i];
    }
#endif
}

THUMB_ENABLE();
