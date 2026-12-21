#include "nitro/fs.h"
#include "nitro/fs/fs_archive.h"
#include "nitro/fs/fs_common.h"
#include "nitro/fs/fs_file.h"
#include "nitro/os.h"

//! TODO: FSFileProcs
typedef FSResult (*FSCommandCallback)(FSFile* file);

FSResult FSi_ReadFileCommand(FSFile* file);
FSResult FSi_WriteFileCommand(FSFile* file);
FSResult FSi_SeekDirCommand(FSFile* file);
FSResult FSi_ReadDirCommand(FSFile* file);
FSResult FSi_FindPathCommand(FSFile* file);
FSResult FSi_GetPathCommand(FSFile* file);
FSResult FSi_OpenFileFastCommand(FSFile* file);
FSResult FSi_OpenFileDirectCommand(FSFile* file);
FSResult FSi_CloseFileCommand(FSFile* file);

static FSCommandCallback data_02042fd0[] = {
    FSi_ReadFileCommand, FSi_WriteFileCommand,    FSi_SeekDirCommand,        FSi_ReadDirCommand,   FSi_FindPathCommand,
    FSi_GetPathCommand,  FSi_OpenFileFastCommand, FSi_OpenFileDirectCommand, FSi_CloseFileCommand,
};

// clang-format off
#define FS_func_0035_MASK (                \
    (1 << (FS_CMD_LOCK   - FS_CMD_LOCK)) | \
    (1 << (FS_CMD_UNLOCK - FS_CMD_LOCK)) | \
    (1 << (FS_CMD_11     - FS_CMD_LOCK)) | \
    (1 << (FS_CMD_12     - FS_CMD_LOCK)) | \
    (1 << (FS_CMD_17     - FS_CMD_LOCK)) | \
    (1 << (FS_CMD_18     - FS_CMD_LOCK)) | \
    (1 << (FS_CMD_COUNT  - FS_CMD_LOCK))   \
)
// clang-format on

void FSi_ReleaseCommand(FSFile* file, FSResult result) {
    FSFile* var_r0;
    FSFile** var_r1;
    OSIntrMode irq;
    u8 cmdType;
    FSArchive* archive;

    irq = OS_DisableInterrupts();

#if NITRO_VERSION == 0x04027539
    FSFile* temp_r1        = file->next;
    FS_UnkStruct8* temp_r0 = file->cursor;

    if (temp_r1 != NULL) {
        temp_r1->cursor = temp_r0;
    }

    if (temp_r0 != NULL) {
        temp_r0->unk_00p = temp_r1;
    }

    file->next   = NULL;
    file->cursor = NULL;
    file->flags = (u32) (file->flags & ~(FS_FILE_FLAG_SEND_CMD | FS_FILE_FLAG_0x2 | FS_FILE_FLAG_AWAIT_SYNC | FS_FILE_FLAG_0x8 |
                                         FS_FILE_FLAG_0x40));
    file->unk_14 = result;
#else
    archive = file->archive;
    if (archive != NULL) {
        var_r0 = archive->currentFile;
        var_r1 = &archive->currentFile;
        while (var_r0 != NULL) {
            if (var_r0 == file) {
                *var_r1 = file->next;
                break;
            }
            var_r1 = &var_r0->next;
            var_r0 = var_r0->next;
        }
        file->next = NULL;
    }

    cmdType = FS_FILE_FLAG_CMD_TYPE(file->flags);

    if ((FS_func_0035(cmdType) == 0) && (archive != NULL)) {
        archive->unk_18 = (s32) cmdType;
        archive->unk_1c = result;
    }

    file->unk_14 = result;
    file->flags = (u32) (file->flags & ~(FS_FILE_FLAG_SEND_CMD | FS_FILE_FLAG_0x2 | FS_FILE_FLAG_AWAIT_SYNC | FS_FILE_FLAG_0x8 |
                                         FS_FILE_FLAG_0x40 | FS_FILE_FLAG_0x80));
#endif

    OS_WakeupThread(&file->unk_18);
    OS_RestoreInterrupts(irq);
}

FSResult FSi_TranslateCommand(FSFile* file, u8 cmdType) {
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r1;
    FSResult var_r6;
    FSArchive* temp_r7 = file->archive;

    temp_r10 = 1 << cmdType;

    if (FS_AwaitSync(file)) {
        temp_r7->unk_1c |= 0x200;
    } else {
        temp_r7->unk_1c |= 0x100;
    }

    if (temp_r7->unk_28.overrideMask & temp_r10) {
        var_r6 = temp_r7->unk_28.proc(file, cmdType);

        switch (var_r6) {
            case 0:
            case 1:
            case 4:
                file->unk_14 = var_r6;
                break;
            case 8:
                temp_r7->unk_28.overrideMask &= ~temp_r10;
                var_r6 = 7;
                break;
            default:
                break;
        }
    } else {
        var_r6 = 7;
    }

    if (var_r6 == 7) {
        var_r6 = data_02042fd0[cmdType](file);
    }

    if (var_r6 == 6) {
        if (FS_AwaitSync(file)) {
            temp_r6 = OS_DisableInterrupts();

            if (temp_r7->unk_1c & 0x200) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }

            if (var_r0_3 != 0) {
                do {
                    OS_SleepThread(&temp_r7->unk_0c);

                    if (temp_r7->unk_1c & 0x200) {
                        var_r0_4 = 1;
                    } else {
                        var_r0_4 = 0;
                    }
                } while (var_r0_4 != 0);
            }

            var_r6 = file->unk_14;
            OS_RestoreInterrupts(temp_r6);
        }
    } else {
        if (FS_AwaitSync(file)) {
            temp_r7->unk_1c &= ~0x200;
            file->unk_14 = var_r6;
        } else {
            temp_r7->unk_1c &= ~0x100;
            FSi_ReleaseCommand(file, var_r6);
        }
    }
    return var_r6;
}
