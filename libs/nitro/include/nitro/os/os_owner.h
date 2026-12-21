#ifndef _NITRO_OS_OWNER_H
#define _NITRO_OS_OWNER_H

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/types.h"

//! TODO: assumption
typedef enum OSLanguage {
    /* 0 */ OS_LANG_JP = 0,
    /* 1 */ OS_LANG_EN = 1,
    /* 3 */ OS_LANG_FR = 2,
    /* 2 */ OS_LANG_DE = 3,
    /* 4 */ OS_LANG_IT = 4,
    /* 5 */ OS_LANG_SP = 5,
    /* 6 */ OS_LANG_ZH = 6, //! TODO: complete guess, most likely for iQue DS
    /* 7 */ OS_LANG_MAX,
} OSLanguage;

typedef struct OSOwnerInfo {
    /* 00 */ u8 language;
    /* 01 */ u8 unk_01;
    struct {
        /* 02 */ u8 month;
        /* 03 */ u8 day;
    } birthday;
    /* 04 */ u8 unk_04[0x16];
    /* 1a */ u16 nickNameLength;
    /* 1c */ u8 unk_1c[0x38];
    /* 54 */
} OSOwnerInfo;

void OS_GetOwnerInfo(OSOwnerInfo* info);

#ifdef __cplusplus
} // extern "C"
#endif

#endif
