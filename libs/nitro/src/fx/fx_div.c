#include "nitro/fx.h"
#include "nitro/reg.h"

void func_01ffb5bc(fx32 x);

fx32 FX_Div(fx32 numer, fx32 denom) {
    FX_DivAsync(numer, denom);
    return FX_GetDivResult();
}

fx64c FX_DivFx64c(fx32 numer, fx32 denom) {
    FX_DivAsync(numer, denom);
    while (REG_DIV_CNT & 0x8000) {
    }
    return REG_DIV_RESULT;
}

fx32 FX_Inv(fx32 denom) {
    FX_InvAsync(denom);
    return FX_GetDivResult();
}

fx64c FX_InvFx64c(fx32 denom) {
    FX_InvAsync(denom);
    while (REG_DIV_CNT & 0x8000) {
    }
    return REG_DIV_RESULT;
}

fx32 FX_Sqrt(fx32 x) {
    if (x > 0) {
        REG_SQRT_CNT          = 1;
        REG_SQRT_PARAM.data   = 0;
        REG_SQRT_PARAM.unk_04 = x;
        return FX_GetSqrtResult();
    }

    return 0;
}

fx32 FX_InvSqrt(fx32 x) {
    if (x > 0) {
        FX_InvAsync(x);
        func_01ffb5bc(x);
        fx64c result = FX_GetDivResultFx64c();

        while (REG_SQRT_CNT & 0x8000) {
        }

        return (result * REG_SQRT_RESULT + 0x200) >> 10;
    }

    return 0;
}

fx64c FX_GetDivResultFx64c(void) {
    while (REG_DIV_CNT & 0x8000) {
    }
    return REG_DIV_RESULT;
}

fx32 FX_GetDivResult(void) {
    while (REG_DIV_CNT & 0x8000) {
    }
    return (REG_DIV_RESULT + 0x80000) >> 20;
}

void FX_InvAsync(fx32 denom) {
    REG_DIV_CNT   = 1;
    REG_DIV.numer = (u64) 0x1000 << 32;
    REG_DIV.denom = (u32) denom;
}

void func_01ffb5bc(fx32 x) {
    if (x > 0) {
        REG_SQRT_CNT          = 1;
        REG_SQRT_PARAM.data   = 0;
        REG_SQRT_PARAM.unk_04 = x;
    } else {
        REG_SQRT_CNT          = 1;
        REG_SQRT_PARAM.data   = 0;
        REG_SQRT_PARAM.unk_04 = 0;
    }
}

void func_01ffb5f0(fx32 x) {
    if (x > 0) {
        REG_SQRT_PARAM.data   = 0;
        REG_SQRT_PARAM.unk_04 = x;
    } else {
        REG_SQRT_PARAM.data   = 0;
        REG_SQRT_PARAM.unk_04 = 0;
    }
}

fx32 FX_GetSqrtResult(void) {
    while (REG_SQRT_CNT & 0x8000) {
    }

    return (u32) (*(s32*) 0x040002B4 + 0x200) >> 0xA;
}

void FX_DivAsync(fx32 numer, fx32 denom) {
    REG_DIV_CNT   = 1;
    REG_DIV.numer = (u64) numer << 32;
    REG_DIV.denom = (u32) denom;
}

fx32 FX_DivS32(s32 numer, s32 denom) {
    REG_DIV_CNT     = 0;
    REG_DIV.numerLo = numer;
    REG_DIV.denom   = (u32) denom;
    while (REG_DIV_CNT & 0x8000) {
    }
    return REG_DIV_RESULT;
}

fx32 FX_ModS32(s32 numer, s32 denom) {
    REG_DIV_CNT     = 0;
    REG_DIV.numerLo = numer;
    REG_DIV.denom   = (u32) denom;
    while (REG_DIV_CNT & 0x8000) {
    }
    return REG_REM_RESULT;
}
