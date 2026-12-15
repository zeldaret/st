#include "nitro/card.h"
#include "nitro/fs.h"
#include "nitro/os.h"

FSArchive FS_romArchive;
FS_UnkStruct3 FS_data_0005;

static void FSi_OnRomReadDone(void* archive) {
    FS_NotifyArchiveAsyncEnd((FSArchive*) archive, CARD_IsPulledOut() ? FS_RESULT_0x5 : FS_RESULT_SUCCESS);
}

#if NITRO_VERSION == 0x04027539
static FSResult FSi_ReadRomCallback(FSArchive* archive, void* arg1, void* arg2, s32 size) {
    CARDi_ReadRom(FS_data_0005.dmaCount, arg2, arg1, size, FSi_OnRomReadDone, archive, 1);
    return FS_RESULT_AWAIT_ASYNC;
}

static s32 FSi_WriteDummyCallback(FSArchive* archive, void* arg1, void* arg2, s32 size) {
    return FS_RESULT_FAILURE;
}

static FSResult FSi_RomArchiveProc(FSFile* file, u32 index) {
    switch (index) {
        case FS_FILE_PROC_SUSPEND:
            CARD_LockRom(FS_data_0005.lock);
            return FS_RESULT_SUCCESS;
        case FS_FILE_PROC_UNLOCK:
            CARD_UnlockRom(FS_data_0005.lock);
            return FS_RESULT_SUCCESS;
        case FS_FILE_PROC_WRITE:
            return FS_RESULT_INVALID_COMMAND;
        default:
            return FS_RESULT_0x8;
    }
}

static s32 FSi_ReadDummyCallback(FSArchive* archive, void* arg1, void* arg2, s32 size) {
    return FS_RESULT_FAILURE;
}

static FSResult FSi_EmptyArchiveProc(FSFile* file, u32 index) {
    return FS_RESULT_INVALID_COMMAND;
}

static s32 FS_func_0099(FSArchive* arg0) {
    return 0;
}

// FS_Arm9OverlayTable
// FS_Arm7OverlayTable

void FSi_InitRom(s32 dmaCount) {
    s32 temp_r1;
    s32 temp_r2;
    CARD_UnkStruct1* temp_r5;
    CARD_UnkStruct1* temp_r6;

    FS_data_0005.dmaCount = dmaCount;
    FS_data_0005.lock     = OS_GetLockID();

    FS_data_0005.arm9OverlayTable.overlays = 0;
    FS_data_0005.arm9OverlayTable.size     = 0;

    FS_data_0005.arm7OverlayTable.overlays = 0;
    FS_data_0005.arm7OverlayTable.size     = 0;

    CARD_Init();
    FS_InitArchive(&FS_romArchive);
    FS_RegisterArchiveName(&FS_romArchive, "rom", 3U);

    if (REG_027FFC40 == 0x02) {
        FS_data_0005.arm9OverlayTable.overlays = -1;
        FS_data_0005.arm9OverlayTable.size     = 0;

        FS_data_0005.arm7OverlayTable.overlays = -1;
        FS_data_0005.arm7OverlayTable.size     = 0;

        FS_SetArchiveProc(&FS_romArchive, FSi_EmptyArchiveProc, -1);
        FS_LoadArchive(&FS_romArchive, 0x00, 0x00, 0x00, 0x00, 0x00, FSi_ReadDummyCallback, FSi_WriteDummyCallback);
        return;
    }

    FS_SetArchiveProc(&FS_romArchive, FSi_RomArchiveProc, 0x602);

    if (REG_ROM_HEADER.fnt.offset != -1 && REG_ROM_HEADER.fnt.offset != 0 && REG_ROM_HEADER.fat.offset != -1 &&
        REG_ROM_HEADER.fat.offset != 0) {
        FS_LoadArchive(&FS_romArchive, 0, REG_ROM_HEADER.fat.offset, REG_ROM_HEADER.fat.size, REG_ROM_HEADER.fnt.offset,
                       REG_ROM_HEADER.fnt.size, FSi_ReadRomCallback, FSi_WriteDummyCallback);
    }
}

extern void FS_LoadArchiveTables(FSArchive*, s32, s32);

void func_0202d624(s32 param1, s32 param2) {
    FS_LoadArchiveTables(&FS_romArchive, param1, param2);
}

void func_0202d644(FSFile* file, s32 offset, s32 size) {
    FS_OpenFileDirect(file, &FS_romArchive, offset, offset + size, (u16) -1);
}

#else
static FSResult FSi_ReadRomCallback(FSArchive* archive, void* arg1, void* arg2, s32 size) {
    CARDi_ReadRom(FS_data_0005.dmaCount, arg2, arg1, FSi_OnRomReadDone, archive, 1);
    return FS_RESULT_AWAIT_ASYNC;
}

static FSResult FSi_RomArchiveProc(FSFile* file, u32 index) {
    switch (index) {
        case FS_FILE_PROC_SUSPEND:
            CARD_LockRom(FS_data_0005.lock);
            return FS_RESULT_SUCCESS;
        case FS_FILE_PROC_UNLOCK:
            CARD_UnlockRom(FS_data_0005.lock);
            return FS_RESULT_SUCCESS;
        case FS_FILE_PROC_WRITE:
            return FS_RESULT_INVALID_COMMAND;
        default:
            return FS_RESULT_0x102;
    }
}

static FSResult FSi_EmptyArchiveProc(FSFile* file, u32 index) {
    return index == FS_CMD_WRITE_FILE ? FS_RESULT_INVALID_COMMAND : FS_RESULT_0x102;
}

static s32 FSi_ReadDummyCallback(FSArchive* archive, void* arg1, void* arg2, s32 size) {
    return FS_RESULT_INVALID_COMMAND;
}

static s32 FSi_WriteDummyCallback(FSArchive* archive, void* arg1, void* arg2, s32 size) {
    return FS_RESULT_INVALID_COMMAND;
}

static s32 FS_func_0099(FSArchive* arg0) {
    return 0;
}

BOOL FSi_InitRom(s32 dmaCount) {
    s32 temp_r1;
    s32 temp_r2;
    CARD_UnkStruct1* temp_r5;
    CARD_UnkStruct1* temp_r6;

    CARD_Init();
    FS_data_0005.dmaCount = dmaCount;
    FS_data_0005.lock     = OS_GetLockID();
    FS_InitArchive(&FS_romArchive);
    FS_RegisterArchiveName(&FS_romArchive, "rom", 3U);
    if (OS_func_0159() == 1) {
        temp_r6 = CARD_func_0059();
        temp_r5 = CARD_func_0059();
        FS_SetArchiveProc(&FS_romArchive, FSi_RomArchiveProc,
                          (1 << FS_FILE_PROC_WRITE) | (1 << FS_FILE_PROC_7) | (1 << FS_FILE_PROC_SUSPEND) |
                              (1 << FS_FILE_PROC_UNLOCK));
        temp_r1 = temp_r6->unk_40;
        if ((temp_r1 != -1) && (temp_r1 != 0) && (temp_r2 = temp_r5->unk_48, (temp_r2 != -1)) && (temp_r2 != 0)) {
            FS_LoadArchive(&FS_romArchive, 0, temp_r2, temp_r5->unk_4c, temp_r1, temp_r6->unk_44, FSi_ReadRomCallback, NULL);
        }
    } else {
        FS_func_0099(&FS_romArchive);
    }
    if (!!(FS_romArchive.flags & FS_ARCHIVE_FLAG_0x2) == false) {
        FS_SetArchiveProc(&FS_romArchive, FSi_EmptyArchiveProc, -1);
        FS_LoadArchive(&FS_romArchive, 0, 0, 0, 0, 0, FSi_ReadDummyCallback, FSi_WriteDummyCallback);
    }
    return FS_func_0044("rom:");
}
#endif
