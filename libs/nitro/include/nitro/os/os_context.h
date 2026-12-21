#ifndef _NITRO_OS_CONTEXT_H
#define _NITRO_OS_CONTEXT_H

#include "nitro/os/os_cp.h"
#include "nitro/types.h"

struct OSThread;

typedef struct OSUnkContext {
    /* 0x00 */ u32 cpsr;
    /* 0x04 */ u32 regs[13];
    /* 0x38 */ u32 sp;
    /* 0x3C */ u32 lr;
    /* 0x40 */ u32 pc;
    /* 0x44 */ CPContext cpCtx;
    /* 0x60 */ u32 unk_60;
    /* 0x64 */ u32 cp15;
    /* 0x68 */ u32 spsr;
} OSUnkContext; // Size: 0x6C

typedef struct OSContext {
    /* 0x00 */ u32 cpsr;
    /* 0x04 */ u32 regs[16];
    /* 0x44 */ u32 sp;
    /* 0x48 */ CPContext cpCtx;
} OSContext; // Size: 0x64

void OS_InitContext(struct OSThread* thread, void (*threadFunc)(void* arg), void* sp);
u32 OS_SaveContext(struct OSThread* thread);
void OS_LoadContext(struct OSThread* thread);

#endif // _NITRO_OS_CONTEXT_H
