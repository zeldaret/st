#ifndef _NITRO_FS_OVERLAY_H
#define _NITRO_FS_OVERLAY_H

#include "nitro/os.h"
#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/types.h"

#define FS_EXTERN_OVERLAY_ID(name_or_index) extern u32 OVERLAY_##name_or_index##_ID;
#define FS_OVERLAY_ID(name_or_index) ((u32) & OVERLAY_##name_or_index##_ID)

#define FS_OVERLAY_FLAGS(overlay) ((overlay)->fileSize >> 24)
#define FS_OVERLAY_FLAG_COMPRESSED 1
#define FS_OVERLAY_FLAG_SIGNED 2

typedef void (*FSStaticInit)(void);

typedef struct FSOverlay {
    /* 00 */ u32 id;
    /* 04 */ void* addr;
    /* 08 */ u32 textSize;
    /* 0C */ s32 bssSize;
    /* 10 */ FSStaticInit* ctorStart;
    /* 14 */ FSStaticInit* ctorEnd;
    /* 18 */ s32 fileId;
    /* 1C */ u32 fileSize;
    /* 20 */
} FSOverlay;

typedef struct FSOverlayInfo {
    /* 00 */ FSOverlay overlay;
    /* 20 */ OSCpu cpu;
    /* 24 */ u32 unk_24;
    /* 28 */ u32 unk_28;
    /* 2c */
} FSOverlayInfo;

typedef struct FS_UnkStruct23 {
    /* 00 */ uintptr_t overlays;
    /* 04 */ u32 size;
    /* 08 */
} FS_UnkStruct23;

typedef struct FS_UnkStruct3 {
#if NITRO_VERSION == 0x04027539
    /* 00 */ u32 lock;
    /* 04 */ u32 dmaCount;
    /* 08 */ FS_UnkStruct23 arm9OverlayTable;
    /* 10 */ FS_UnkStruct23 arm7OverlayTable;
        /* 18 */
#else
    /* 00 */ u32 dmaCount;
    /* 04 */ u32 lock;
        /* 08 */
#endif
} FS_UnkStruct3;

BOOL FS_LoadOverlay(u32 arg0, u32 id);
BOOL FS_UnloadOverlay(u32 arg0, u32 id);
BOOL FS_LoadOverlayInfo(FSOverlayInfo* arg0, u32 arg1, u32 id);

extern FS_UnkStruct3 FS_data_0005;

#ifdef __cplusplus
} // extern "C"
#endif

#endif
