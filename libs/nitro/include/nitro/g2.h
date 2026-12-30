#ifndef _NITRO_G2_H
#define _NITRO_G2_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/gx/macros.h"
#include "nitro/reg.h"
#include "nitro/types.h"

//! TODO: figure out parameters and how they're used
inline void G2_SetWnd0InsidePlane(s32 param1, s32 param2) {
    REG_WININ = (REG_WININ & ~REG_G2_WININ_WIN0IN_MASK) | (0x3F << REG_G2_WININ_WIN0IN_SHIFT);
}

//! TODO: figure out parameters and how they're used
inline void G2_SetWnd1InsidePlane(s32 param1, s32 param2) {
    REG_WININ = (REG_WININ & ~REG_G2_WININ_WIN1IN_MASK) | (0x3F << REG_G2_WININ_WIN1IN_SHIFT);
}

//! TODO: figure out parameters and how they're used
inline void G2_SetWndOutsidePlane(s32 param1, s32 param2) {
    REG_WINOUT = (REG_WINOUT & ~REG_G2_WINOUT_WINOUT_MASK) | (0x30 << REG_G2_WINOUT_WINOUT_SHIFT);
}

//! TODO: assumed based on the above ones
inline void G2S_SetWnd0InsidePlane(s32 param1, s32 param2) {
    REG_WININ_SUB = (REG_WININ_SUB & ~REG_G2_WININ_WIN0IN_MASK) | (0x3F << REG_G2_WININ_WIN0IN_SHIFT);
}

inline void G2S_SetWnd1InsidePlane(s32 param1, s32 param2) {
    REG_WININ_SUB = (REG_WININ_SUB & ~REG_G2_WININ_WIN1IN_MASK) | (0x3F << REG_G2_WININ_WIN1IN_SHIFT);
}

inline void G2S_SetWndOutsidePlane(s32 param1, s32 param2) {
    REG_WINOUT_SUB = (REG_WINOUT_SUB & ~REG_G2_WINOUT_WINOUT_MASK) | (0x30 << REG_G2_WINOUT_WINOUT_SHIFT);
}

static inline void G2_SetWnd0Position(s32 x1, s32 x2, s32 y1, s32 y2) {
    REG_WIN0H = ((x1 << REG_G2_WIN0H_LEFTX_SHIFT) & REG_G2_WIN0H_LEFTX_MASK) |
                ((x2 << REG_G2_WIN0H_RIGHTX_SHIFT) & REG_G2_WIN0H_RIGHTX_MASK);

    REG_WIN0V =
        ((y1 << REG_G2_WIN0V_UPY_SHIFT) & REG_G2_WIN0V_UPY_MASK) | ((y2 << REG_G2_WIN0V_DOWNY_SHIFT) & REG_G2_WIN0V_DOWNY_MASK);
}

static inline void G2S_SetWnd0Position(s32 x1, s32 x2, s32 y1, s32 y2) {
    REG_WIN0H_SUB = ((x1 << REG_G2_WIN0H_LEFTX_SHIFT) & REG_G2_WIN0H_LEFTX_MASK) |
                    ((x2 << REG_G2_WIN0H_RIGHTX_SHIFT) & REG_G2_WIN0H_RIGHTX_MASK);

    REG_WIN0V_SUB =
        ((y1 << REG_G2_WIN0V_UPY_SHIFT) & REG_G2_WIN0V_UPY_MASK) | ((y2 << REG_G2_WIN0V_DOWNY_SHIFT) & REG_G2_WIN0V_DOWNY_MASK);
}

//! TODO: figure out
void G2_SetWnd1Position(s32 param1, s32 param2, s32 param3, s32 param4);

#ifdef __cplusplus
} // extern "C"
#endif

#endif
