#include "RomFS.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkFileSystem.hpp"
#include "nitro/hw.h"
#include "nitro/mi.h"

extern "C" s32 func_0202936c(void*, unk32, unk32);
extern "C" s32 func_020291e8(void*, unk32, unk32);
extern "C" void func_020291a4(void*, void*, void*);
extern "C" BOOL func_02000c10(void* pNARC, const char* name, void* param3);
extern "C" void func_02000cdc(void* pNARC);
extern "C" void* func_02000cf8(const char* path);

struct UnkStackStruct1 {
    /* 00 */ void* unk_00;
    /* 04 */ unk32 unk_04;
    /* 08 */ unk32 unk_08;
    /* 0C */ unk16 unk_0C;
    /* 0E */ unk8 unk_0E;
    /* 0F */ unk8 unk_0F;
    /* 10 */ unk8 unk_10;
    /* 11 */ unk8 unk_11;
    /* 12 */ unk8 unk_12;
};

static inline void* RomFS_Allocate(void* pBuffer, size_t allocSize, HeapIndex heapIndex, u32 alignment, size_t param5,
                                   bool* pIsInVRAM) {
    void* pAlloc = NULL;

    if (pBuffer == NULL) {
        pAlloc = ::operator new(allocSize, heapIndex, alignment);
    } else if (allocSize <= param5) {
        if (pBuffer >= HW_LCDC_VRAM && pBuffer < (void*) ((uintptr_t) HW_LCDC_VRAM + HW_LCDC_VRAM_SIZE)) {
            *pIsInVRAM = true;
        }

        pAlloc = pBuffer;
    }

    return pAlloc;
}

static inline s32 UnkInline2(UnkStackStruct1* thisx, bool param1, s32* param2, s32* param3, s32 idx) {
    if (param1) {
        return func_0202936c(thisx, param3[idx], param2[idx]);
    }

    return func_020291e8(thisx, param3[idx], param2[idx]);
}

void* RomFS_PrepareFile(FSFile* pFile, unk32 param1, HeapIndex heapIndex, u32 alignment, bool param4, s32 param5,
                        size_t* param6, void* pBuffer, u32 param8) {
#pragma unused(param1)

    u32 sp2C;
    void* sp10 = NULL;
    bool bIsInVRAM;
    void* sp8; // 4
    u32 sp0;   // 8

    if (param6 != NULL) {
        *param6 = 0;
    }

    if (FS_ReadFile(pFile, &sp2C, sizeof(sp2C)) != -1) {
        size_t allocSize = sp2C / 256;
        // sp0 = sp2C / 256;

        if (param4) {
            allocSize += 0xF;
            allocSize &= ~0xF;
            allocSize += 0x70;
        }

        bIsInVRAM = false;
        sp0       = allocSize;
        sp8       = RomFS_Allocate(pBuffer, allocSize, heapIndex, alignment, param8, &bIsInVRAM);

        if (sp8 != NULL) {
            UnkStackStruct1 sp30;
            func_020291a4(&sp30, param4 ? (void*) ((uintptr_t) sp8 + 0x70) : sp8, &sp2C);

            SimpleWorkBuffer sp28(0x400);
            s32 sp20[2];
            s32 sp18[2];

            sp20[0] = (s32) sp28.mpBuffer;
            sp20[1] = ((uintptr_t) sp28.mpBuffer + 0x200);

            sp18[0] = 0;
            sp18[1] = 0;

            s32 var_r4 = 0;
            s32 var_r5 = 1;

            sp18[0] = FS_func_0028(pFile, (s32) sp28.mpBuffer, 0x200 - 4);

            if (sp18[0] == -1) {
                if (pBuffer == NULL) {
                    ::operator delete(sp8);
                }
            } else {
                s32 var_r6 = param5 - 0x200;

                while (true) {
                    var_r4 ^= 1;
                    var_r5 ^= 1;

                    FS_WaitAsync(pFile);

                    if (var_r6 > 0) {
                        sp18[var_r4] = FS_func_0028(pFile, sp20[var_r4], 0x200);
                        var_r6 -= 0x200;
                    } else {
                        sp18[var_r4] = 0;
                    }

                    if (sp18[var_r5] == 0) {
                        continue;
                    }

                    if (sp18[var_r5] == -1) {
                        if (pBuffer == NULL) {
                            ::operator delete(sp8);
                        }
                    } else if (UnkInline2(&sp30, bIsInVRAM, sp18, sp20, var_r5) == 0) {
                        sp10 = sp8;

                        if (param6 != NULL) {
                            *param6 = sp0;
                        }
                    } else {
                        continue;
                    }

                    break;
                }
            }
        }
    }

    return sp10;
}

// opens a file and returns the pointer to where it's been allocated (if applicable)
void* RomFS_LoadFileImpl(s32 param0, HeapIndex heapIndex, const char* path, size_t* pSize, u32 alignment, bool param5,
                         void* param6, u32 param7) {
    FSFile sp1C;
    void* sp18 = NULL;

    if (pSize != NULL) {
        *pSize = 0;
    }

    FS_InitFile(&sp1C);

    if (FS_OpenFile(&sp1C, path)) {
        size_t size = sp1C.unk_20.unk_08u - sp1C.unk_20.unk_04u;

        if (size != 0) {
            if (param5) {
                sp18 = RomFS_PrepareFile(&sp1C, param0, heapIndex, alignment, false, size, pSize, param6, param7);
            } else {
                void* var_r7 = NULL;

                if (param6 == NULL) {
                    var_r7 = ::operator new(size, heapIndex, alignment);
                } else if (size <= param7) {
                    var_r7 = param6;
                }

                if (var_r7 != NULL) {
                    if (FS_ReadFile(&sp1C, var_r7, size) == -1) {
                        if (param6 == 0) {
                            ::operator delete(var_r7);
                        }
                    } else {
                        sp18 = var_r7;

                        if (pSize != NULL) {
                            *pSize = size;
                        }
                    }
                }
            }
        }

        FS_CloseFile(&sp1C);
    }

    return sp18;
}

void* RomFS_LoadArchiveImpl(s32 param0, HeapIndex heapIndex, const char* drive, const char* path, u32 alignment, bool param5,
                            void* param6, u32 param7) {
    FSFile sp24;
    void* sp20;
    size_t sp1C;
    void* var_r6;
    bool var_r4;

    var_r6 = NULL;

    FS_InitFile(&sp24);

    if (FS_OpenFile(&sp24, path)) {
        size_t temp_r0 = sp24.unk_20.unk_08u - sp24.unk_20.unk_04u;

        sp1C = temp_r0;

        if (temp_r0 != NULL) {
            void* var_r7 = NULL;

            if (param5) {
                var_r7 = RomFS_PrepareFile(&sp24, param0, heapIndex, alignment, true, sp1C, NULL, param6, param7);
            } else {
                size_t temp_r0_2 = ((sp1C + 0xF) & ~0xF) + 0x70;

                if (param6 == 0) {
                    var_r7 = ::operator new(temp_r0_2, heapIndex, alignment);
                } else if (temp_r0_2 <= param7) {
                    var_r7 = param6;
                }
            }

            if (var_r7 != NULL) {
                sp20   = var_r7;
                sp20   = (void*) ((uintptr_t) sp20 + 0x70);
                var_r4 = false;

                if (param5) {
                    var_r4 = true;
                } else if (FS_ReadFile(&sp24, sp20, sp1C) != -1) {
                    var_r4 = true;
                }

                if (var_r4 && func_02000c10(var_r7, drive, sp20)) {
                    var_r6 = var_r7;
                }
                if ((var_r6 == 0) && (param6 == 0)) {
                    ::operator delete(var_r7);
                }
            }
        }

        FS_CloseFile(&sp24);
    }

    return var_r6;
}

void* RomFS_LoadLZ8ComprArchiveImpl(unk32 param0, HeapIndex heapIndex, const char* drive, const char* path, u32 alignment) {
#pragma unused(param0)

    FSFile sp4;
    void* var_r4 = NULL;

    FS_InitFile(&sp4);

    if (FS_OpenFile(&sp4, path)) {
        size_t size = sp4.unk_20.unk_08u - sp4.unk_20.unk_04u;

        if (size != 0) {
            void* temp_r0 = ::operator new(size, heapIndex, -alignment);

            if (temp_r0 != NULL) {
                if (FS_ReadFile(&sp4, temp_r0, size) != -1) {
                    void* temp_r0_2 = ::operator new((((*(u32*) temp_r0 / 256) + 0x0F) & ~0x0F) + 0x70, heapIndex, alignment);

                    if (temp_r0_2 != NULL) {
                        void* temp_r7 = (void*) ((uintptr_t) temp_r0_2 + 0x70);

                        MI_UncompressLZ8(temp_r0, temp_r7);

                        if (func_02000c10(temp_r0_2, drive, temp_r7)) {
                            var_r4 = temp_r0_2;
                        }

                        if (var_r4 == NULL) {
                            ::operator delete(temp_r0_2);
                        }
                    }
                }

                ::operator delete(temp_r0);
            }
        }

        FS_CloseFile(&sp4);
    }
    return var_r4;
}

size_t RomFS_GetSize(const char* name) {
    FSFile sp0;

    FS_InitFile(&sp0);

    if (FS_OpenFile(&sp0, name)) {
        return sp0.unk_20.unk_08u - sp0.unk_20.unk_04u;
    }

    return 0;
}

void* RomFS_LoadFile(s32 param0, HeapIndex heapIndex, const char* path, size_t* pSize, u32 alignment, bool param5) {
    return RomFS_LoadFileImpl(param0, heapIndex, path, pSize, alignment, param5, 0, NULL);
}

void* RomFS_LoadFileToBuffer(const char* path, void* param1, u32 param2, size_t* pSize, bool param4) {
    // note: it's passing -1 as the heap index since the destination buffer already exists
    return RomFS_LoadFileImpl(0, HeapIndex_None, path, pSize, 16, param4, param1, param2);
}

void* RomFS_LoadArchive(s32 param0, HeapIndex heapIndex, const char* drive, const char* path, u32 alignment, bool param5) {
    return RomFS_LoadArchiveImpl(param0, heapIndex, drive, path, alignment, param5, 0, 0);
}

void* RomFS_LoadArchiveToBuffer(const char* drive, const char* path, void* param2, u32 param3, bool param4) {
    // note: it's passing -1 as the heap index since the destination buffer already exists
    return RomFS_LoadArchiveImpl(0, HeapIndex_None, drive, path, 16, param4, param2, param3);
}

void* RomFS_LoadLZ8ComprArchive(unk32 param0, HeapIndex heapIndex, const char* drive, const char* path, u32 alignment) {
    return RomFS_LoadLZ8ComprArchiveImpl(param0, heapIndex, drive, path, alignment);
}

void RomFS_UnloadArchive(void* pNARC) {
    func_02000cdc(pNARC);
    ::operator delete(pNARC);
}

void* RomFS_02012f6c(const char* path, size_t* pSize) {
    FS_UnkStruct21 sp0;

    *pSize = 0;

    if (FS_ConvertPathToFileID(&sp0, path) && sp0.archive != NULL) {
        //! TODO: improve when `FSArchive` is figured out
        typedef struct UnkArchiveStruct1 {
            u32 unk_00;
            u32 unk_04;
        } UnkArchiveStruct1;

        typedef struct UnkArchiveStruct2 {
            PAD(0x00, 0x60);
            UnkArchiveStruct1* unk_60;
        } UnkArchiveStruct2;

        UnkArchiveStruct2* ptr1 = (UnkArchiveStruct2*) sp0.archive;
        UnkArchiveStruct1* ptr2 = (UnkArchiveStruct1*) ((u8*) ptr1->unk_60 + 0xc);
        UnkArchiveStruct1* ptr3 = &ptr2[sp0.fileId];
        *pSize                  = ptr3->unk_04 - ptr3->unk_00;
    }

    return func_02000cf8(path);
}

bool RomFS_CheckFileExists(const char* path) {
    FS_UnkStruct21 sp0;

    if (FS_ConvertPathToFileID(&sp0, path)) {
        return true;
    }

    return false;
}
