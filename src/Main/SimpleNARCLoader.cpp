#include "CommonFuncs.hpp"
#include "RomFS.hpp"
#include "System/SysNew.hpp"
#include "global.h"

THUMB_BEGIN

SimpleNARCLoader::SimpleNARCLoader(const char* path, unk32 param2, HeapIndex16 heapIndex, bool param4) :
    mpPath(path),
    mpFile(NULL),
    mHeapIndex(heapIndex),
    mUnk_0A(param4),
    mIsNotFRMH(false) {
#pragma unused(param2)
}

SimpleNARCLoader::SimpleNARCLoader(const char* path, bool param2) :
    mpPath(path),
    mpFile(NULL),
    mUnk_0A(param2),
    mIsNotFRMH(false) {}

void* SimpleNARCLoader::LoadArchive(const char* drive, u32 alignment) {
    this->mpFile     = RomFS_LoadArchive(0, this->GetHeapIndex(), drive, this->mpPath, alignment, this->mUnk_0A);
    this->mIsNotFRMH = gHeapManager.mHeapList[this->mHeapIndex]->stamp != NNSFndHeapStamp_FRMH;
    return this->mpFile;
}

void* SimpleNARCLoader::LoadArchiveToBuffer(const char* drive, void* buffer, u32 alignment) {
    this->mpFile     = RomFS_LoadArchiveToBuffer(drive, this->mpPath, buffer, alignment, this->mUnk_0A);
    this->mIsNotFRMH = false;
    return this->mpFile;
}

void SimpleNARCLoader::UnloadArchive() {
    if (this->mpFile != NULL) {
        if (this->mIsNotFRMH) {
            RomFS_UnloadArchive(this->mpFile);
        } else {
            func_02000cdc(this->mpFile);
        }

        this->mpFile = NULL;
    }
}

THUMB_END
