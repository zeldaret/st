#include "nitro/os/os_protection.h"
#include "nitro/types.h"

THUMB_DISABLE();

void OS_EnableProtectionUnit(void) {
    u32 value;
    __asm__("mrc p15, 0, %[value], c1, c0, 0" : [value] "=r"(value));
    value |= 1;
    __asm__("mcr p15, 0, %[value], c1, c0, 0" : [value] "=r"(value));
}

void OS_DisableProtectionUnit() {
    u32 value;
    __asm__("mrc p15, 0, %[value], c1, c0, 0" : [value] "=r"(value));
    value &= ~1;
    __asm__("mcr p15, 0, %[value], c1, c0, 0" : [value] "=r"(value));
}

ASM void OS_SetDPermissionsForProtectionRegion(s32 arg0, s32 arg1) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    mrc p15, 0, r2, c5, c0, 2
    bic r2, r2, r0
    orr r2, r2, r1
    mcr p15, 0, r2, c5, c0, 2
    bx lr
#endif // clang-format on
}

void OS_SetProtectionRegion1(u32 arg0) {
    __asm__("mcr p15, 0, arg0, c6, c1, 0");
}

void OS_SetProtectionRegion2(u32 arg0) {
    __asm__("mcr p15, 0, arg0, c6, c2, 0");
}

THUMB_ENABLE();
