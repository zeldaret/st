#include "nitro/os/os_cache.h"

#if __MWERKS__
    #define DC_DRAIN_WRITE_BUFFER(zero) mcr p15, 0, zero, c7, c10, 4
    #define DC_CLEAN_INVALIDATE_VA(addr) mcr p15, 0, addr, c7, c14, 1
    #define DC_CLEAN_INVALIDATE_SI(si) mcr p15, 0, si, c7, c14, 2
    #define DC_INVALIDATE_ALL(zero) mcr p15, 0, zero, c7, c6, 0
    #define DC_INVALIDATE(line) mcr p15, 0, line, c7, c6, 1
    #define DC_CLEAN_VA(addr) mcr p15, 0, addr, c7, c10, 1
    #define DC_CLEAN_SI(si) mcr p15, 0, si, c7, c10, 2
    #define IC_INVALIDATE_ALL(zero) mcr p15, 0, zero, c7, c5, 0
    #define IC_INVALIDATE(line) mcr p15, 0, line, c7, c5, 1
    #define OS_CACHE_INS(ins) asm { ins }
#else
    #define DC_DRAIN_WRITE_BUFFER(zero) __asm__("mcr p15, 0, %[v], c7, c10, 4" : [v] "=r"(zero))
    #define DC_CLEAN_INVALIDATE_VA(addr) __asm__("mcr p15, 0, %[v], c7, c14, 1" : [v] "=r"(addr))
    #define DC_CLEAN_INVALIDATE_SI(si) __asm__("mcr p15, 0, %[v], c7, c14, 2" : [v] "=r"(si))
    #define DC_INVALIDATE_ALL(zero) __asm__("mcr p15, 0, %[v], c7, c6, 0" : [v] "=r"(zero))
    #define DC_INVALIDATE(line) __asm__("mcr p15, 0, %[v], c7, c6, 1" : [v] "=r"(line))
    #define DC_CLEAN_VA(addr) __asm__("mcr p15, 0, %[v], c7, c10, 1" : [v] "=r"(addr))
    #define DC_CLEAN_SI(si) __asm__("mcr p15, 0, %[v], c7, c10, 2" : [v] "=r"(si))
    #define IC_INVALIDATE_ALL(zero) __asm__("mcr p15, 0, %[v], c7, c5, 0" : [v] "=r"(zero))
    #define IC_INVALIDATE(line) __asm__("mcr p15, 0, %[v], c7, c5, 1" : [v] "=r"(line))
    #define OS_CACHE_INS(ins) ins
#endif

#define DC_FLUSH_VA(zero, si)    \
    DC_DRAIN_WRITE_BUFFER(zero); \
    DC_CLEAN_INVALIDATE_VA(si);

#define DC_FLUSH_SI(zero, si)    \
    DC_DRAIN_WRITE_BUFFER(zero); \
    DC_CLEAN_INVALIDATE_SI(si);

void DC_InvalidateAll(void* ptr, u32 size) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    asm {
       mov r0, 0
    }

    OS_CACHE_INS(DC_INVALIDATE_ALL(r0));
#else // clang-format on
    s32 zero = 0;
    OS_CACHE_INS(DC_INVALIDATE_ALL(zero));
#endif
}

void DC_StoreAll(void) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    s32 line;
    s32 bank;
    s32 si;

    asm {
        mov bank, 0
    loop_bank:
        mov line, 0
    loop_line:
        orr si, bank, line
        DC_CLEAN_SI(si)
        add line, line, OS_CACHE_LINE_SIZE
        cmp line, 0x400
        blt loop_line
    end_loop_line:
        add bank, bank, 0x40000000
        cmp bank, 0
        bne loop_bank
    end:
    }
#else // clang-format on
    s32 bank;
    s32 si;
    s32 line;

    bank = 0;
    do {
        line = 0;
        do {
            si = bank | line;
            OS_CACHE_INS(DC_CLEAN_SI(si));
            line += OS_CACHE_LINE_SIZE;
        } while (line < 0x400);
        bank += 0x40000000;
    } while (bank != 0);
#endif
}

void DC_FlushAll(void) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    s32 line;
    s32 bank;
    s32 si;

    asm {
        mov ip, 0
        mov bank, 0
    loop_bank:
        mov line, 0
    loop_line:
        orr si, bank, line
        DC_FLUSH_SI(ip, si)
        add line, line, OS_CACHE_LINE_SIZE
        cmp line, 0x400
        blt loop_line
    end_loop_line:
        add bank, bank, 0x40000000
        cmp bank, 0
        bne loop_bank
    end:
    }
#else // clang-format on
    s32 bank;
    s32 si;
    s32 line;
    s32 zero;

    zero = 0;
    bank = 0;
    do {
        line = 0;
        do {
            si = bank | line;
            OS_CACHE_INS(DC_FLUSH_SI(zero, si));
            line += OS_CACHE_LINE_SIZE;
        } while (line < 0x400);
        bank += 0x40000000;
    } while (bank != 0);
#endif
}

void DC_InvalidateRange(void* ptr, u32 size) {
    s32 end;

    end = size + (s32) ptr;
    ptr = (void*) ((s32) ptr & ~(OS_CACHE_LINE_SIZE - 1));
    do {
        OS_CACHE_INS(DC_INVALIDATE(ptr));
        ptr += OS_CACHE_LINE_SIZE;
    } while ((s32) ptr < end);
}

void DC_StoreRange(void* ptr, u32 size) {
    s32 end;

    end = size + (s32) ptr;
    ptr = (void*) ((s32) ptr & ~(OS_CACHE_LINE_SIZE - 1));
    do {
        OS_CACHE_INS(DC_CLEAN_VA(ptr));
        ptr += OS_CACHE_LINE_SIZE;
    } while ((s32) ptr < end);
}

void DC_FlushRange(void* ptr, u32 size) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    s32 end;

    asm {
        mov ip, 0
    }

    end = size + (s32) ptr;
    ptr = (void*) ((s32) ptr & ~(OS_CACHE_LINE_SIZE - 1));
    do {
        OS_CACHE_INS(DC_FLUSH_VA(ip, ptr));
        ptr += OS_CACHE_LINE_SIZE;
    } while ((s32) ptr < end);
#else // clang-format on
    s32 end;
    s32 zero;

    zero = 0;

    end = size + (s32) ptr;
    ptr = (void*) ((s32) ptr & ~(OS_CACHE_LINE_SIZE - 1));
    do {
        OS_CACHE_INS(DC_FLUSH_VA(zero, ptr));
        ptr += OS_CACHE_LINE_SIZE;
    } while ((s32) ptr < end);
#endif
}

void DC_WaitWriteBufferEmpty(void) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    asm {
        mov r0, 0
    }
    OS_CACHE_INS(DC_DRAIN_WRITE_BUFFER(r0));
#else // clang-format on
    s32 zero = 0;
    OS_CACHE_INS(DC_DRAIN_WRITE_BUFFER(zero));
#endif
}

void IC_InvalidateAll(void) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    asm {
        mov r0, 0
    }
    OS_CACHE_INS(IC_INVALIDATE_ALL(r0));
#else // clang-format on
    s32 zero = 0;
    OS_CACHE_INS(IC_INVALIDATE_ALL(zero));
#endif
}

void IC_InvalidateRange(void* ptr, u32 size) {
    s32 end;

    end = size + (s32) ptr;
    ptr = (void*) ((s32) ptr & ~(OS_CACHE_LINE_SIZE - 1));
    do {
        OS_CACHE_INS(IC_INVALIDATE(ptr));
        ptr += OS_CACHE_LINE_SIZE;
    } while ((s32) ptr < end);
}
