#pragma once

#include "System/SysNew.hpp"
#include "WorkBuffer.hpp"
#include "types.h"

#include <nitro/fs.h>

// allocate if necessary, decompress if necessary and load the data to the buffer
void* RomFS_PrepareFile(FSFile* pFile, unk32 param1, HeapIndex heapIndex, u32 alignment, bool param4, s32 param5,
                        size_t* param6, void* param7, u32 param8);

// open and load the file to the buffer
void* RomFS_LoadFileImpl(s32 param0, HeapIndex heapIndex, const char* path, size_t* pSize, u32 alignment, bool param5,
                         void* pDestBuf, u32 param7);

// open and load the LZ10-compressed NARC file to the buffer
void* RomFS_LoadArchiveImpl(s32 param0, HeapIndex heapIndex, const char* drive, const char* path, u32 alignment, bool param5,
                            void* pDestBuf, u32 param7);

// open and load the LZ8-compressed NARC file to the buffer
void* RomFS_LoadLZ8ComprArchiveImpl(unk32 param0, HeapIndex heapIndex, const char* drive, const char* path, u32 alignment);

// attempts to determine the file's size
size_t RomFS_GetSize(const char* name);

// allocate and load the file to the new location
void* RomFS_LoadFile(s32 param0, HeapIndex heapIndex, const char* path, size_t* pSize, u32 alignment, bool param5);

// load the file to the existing buffer
void* RomFS_LoadFileToBuffer(const char* path, void* pDestBuf, u32 param2, size_t* pSize, bool param4);

// allocate and load the LZ10-compressed NARC file to the new location
void* RomFS_LoadArchive(s32 param0, HeapIndex heapIndex, const char* drive, const char* path, u32 alignment, bool param5);

// load the LZ10-compressed NARC file to the existing buffer
void* RomFS_LoadArchiveToBuffer(const char* drive, const char* path, void* pDestBuf, u32 param3, bool param4);

// allocate and load the LZ8-compressed NARC file to the new location
void* RomFS_LoadLZ8ComprArchive(unk32 param0, HeapIndex heapIndex, const char* drive, const char* path, u32 alignment);

void RomFS_UnloadArchive(void* pNARC);
void* RomFS_02012f6c(const char* path, size_t* pSize);

// determines if the file exists
bool RomFS_CheckFileExists(const char* path);

// basic NARC loader
class SimpleNARCLoader {
public:
    /* 00 */ const char* mpPath;
    /* 04 */ void* mpFile;
    /* 08 */ HeapIndex16 mHeapIndex;
    /* 0A */ bool mUnk_0A;
    /* 0B */ bool mIsNotFRMH;
    /* 0C */

    void Reset(const char* path) {
        this->UnloadArchive();
        this->mpPath = path;
    }

    HeapIndex GetHeapIndex() const {
        return (HeapIndex) this->mHeapIndex;
    }

    SimpleNARCLoader(const char* path, bool param2);
    SimpleNARCLoader(const char* path, unk32 param2, HeapIndex16 heapIndex, bool param4);

    ~SimpleNARCLoader() {
        this->UnloadArchive();
    }

    void* LoadArchive(const char* drive, u32 alignment);
    void* LoadArchiveToBuffer(const char* drive, void* buffer, u32 alignment);
    void UnloadArchive();
};

class SimpleArchiveMount : public SimpleWorkBuffer {
public:
    /* 00 (base) */
    /* 04 */ const char* mpPath;
    /* 08 */ const char* mpDrive;
    /* 0C */ bool mUnk_0C;
    /* 0D */ PAD(0x0D, 0x10);
    /* 10 */

    SimpleArchiveMount(const char* path, bool param2);
    ~SimpleArchiveMount();

    void func_020154ec(const char* drive);
};
