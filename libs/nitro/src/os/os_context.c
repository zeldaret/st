#include "nitro/os.h"
#include "nitro/os/os_thread.h"
#include "nitro/types.h"

ASM void OS_InitContext(OSThread* thread, void (*threadFunc)(void* arg), void* sp){
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    add r1, r1, #0x4
    str r1, [r0, #0x40]
    str r2, [r0, #0x44]
    sub r2, r2, #0x40
    tst r2, #0x4
    subne r2, r2, #0x4
    str r2, [r0, #0x38]
    ands r1, r1, #0x1
    movne r1, #0x3f
    moveq r1, #0x1f
    str r1, [r0, #0x0]
    mov r1, #0x0
    str r1, [r0, #0x4]
    str r1, [r0, #0x8]
    str r1, [r0, #0xc]
    str r1, [r0, #0x10]
    str r1, [r0, #0x14]
    str r1, [r0, #0x18]
    str r1, [r0, #0x1c]
    str r1, [r0, #0x20]
    str r1, [r0, #0x24]
    str r1, [r0, #0x28]
    str r1, [r0, #0x2c]
    str r1, [r0, #0x30]
    str r1, [r0, #0x34]
    str r1, [r0, #0x3c]
    bx lr
#else
#error "TODO: implement non-asm version for OS_InitContext"
#endif // clang-format on
}

THUMB_DISABLE();

// clang-format off
ASM u32 OS_SaveContext(OSThread *thread) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    stmdb sp!, {r0, lr}
    add r0, r0, 0x48
    lda r1, CP_SaveContext
    blx r1
    ldmia sp!, {r0, lr}
    add r1, r0, 0
    mrs r2, cpsr
    str r2, [r1], 4
    mov r0, 0xd3
    msr cpsr_c, r0
    str sp, [r1, 0x40]
    msr cpsr_c, r2
    mov r0, 1
    stmia r1, {r0-r14}
    add r0, pc, 8
    str r0, [r1, 0x3c]
    mov r0, 0
    bx lr
#else
#error "TODO: implement non-asm version for OS_SaveContext"
#endif // clang-format on
}

ASM void OS_LoadContext(OSThread* thread){
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    stmdb sp!, {r0, lr}
    add r0, r0, 0x48
    lda r1, CPi_RestoreContext
    blx r1
    ldmia sp!, {r0, lr}
    mrs r1, cpsr
    bic r1, r1, 0x1f
    orr r1, r1, 0xd3
    msr cpsr_c, r1
    ldr r1, [r0], 4
    msr spsr_fxsc, r1
    ldr sp, [r0, 0x40]
    ldr lr, [r0, 0x3c]
    ldmia r0, {r0-r14}^
    mov r0, r0
    subs pc, lr, 4
#else
#error "TODO: implement non-asm version for OS_LoadContext"
#endif // clang-format on
}

THUMB_ENABLE();
