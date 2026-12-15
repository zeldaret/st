#ifndef _NITRO_OS_CONTEXT_H
#define _NITRO_OS_CONTEXT_H

#include "nitro/os/os_cp.h"
#include "nitro/types.h"

struct OSThread;

typedef struct OSContext {
    /* 0x00 */ u32 cpsr;
    /* 0x04 */ u32 regs[16];
    /* 0x38 */ u32 sp;
    /* 0x44 */ CPContext cpCtx;
} OSContext; // Size: 0x64

void OS_InitContext(struct OSThread* thread, void (*threadFunc)(void* arg), void* sp);
u32 OS_SaveContext(struct OSThread* thread);
void OS_LoadContext(struct OSThread* thread);

#endif // _NITRO_OS_CONTEXT_H
