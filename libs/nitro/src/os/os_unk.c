#include "nitro/os.h"
#include "nitro/types.h"

#define OS_WAIT_FOR_INTERRUPT(zero) mcr p15, 0, zero, c7, c0, 4

THUMB_DISABLE()

void OS_Halt(void) {
#if __MWERKS__ && !NITRO_NO_ASM
    __asm__("mov r0, 0");
    __asm__(OS_WAIT_FOR_INTERRUPT(r0));
#else
    u32 zero = 0;
    __asm__("mcr p15, 0, %[v], c7, c0, 4" : [v] "=r"(zero));
#endif
}

THUMB_ENABLE()
