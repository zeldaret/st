#include "CommonFuncs.hpp"
#include "RomFS.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_ov000_020b4f84.hpp"

THUMB_BEGIN

FileLoaderBase::~FileLoaderBase() {}

void FileLoaderBase::Release() {
    this->mpFile    = NULL;
    this->mFileSize = 0;
}

size_t FileLoaderBase::GetSize(unk32 param1) {
    return this->mFileSize;
}

FileLoaderHeap::FileLoaderHeap() :
    FileLoaderBase(0) {
    this->mpPath     = NULL;
    this->mpFile     = NULL;
    this->mFileSize  = 0;
    this->mHeapIndex = HeapIndex_Main;
    this->mUnk_12    = false;
}

FileLoaderHeap::FileLoaderHeap(const char* param1, unk32 param2, unk32 param3, bool param4) :
    FileLoaderBase(param1) {
    this->mHeapIndex = param3;
    this->mUnk_12    = param4;
}

FileLoaderHeap::~FileLoaderHeap() {
    this->Release();
}

void* FileLoaderHeap::Load(unk32 param1) {
    if (this->mpFile == NULL) {
        this->mpFile = RomFS_LoadFile(0, (HeapIndex) this->mHeapIndex, this->mpPath, &this->mFileSize, param1, this->mUnk_12);
    }

    return this->mpFile;
}

void FileLoaderHeap::Release(void) {
    if (this->mpFile2 != NULL) {
        delete this->mpFile;
        this->FileLoaderBase::Release();
    }
}

size_t FileLoaderHeap::GetSize(unk32 param1) {
    size_t prevFileSize = this->mFileSize;

    if (this->mpFile2 != NULL && param1 < this->mFileSize) {
        if (gHeapManager.mHeapList[this->mHeapIndex]->stamp == NNSFndHeapStamp_EXPH) {
            this->mFileSize = func_020010e0(gHeapManager.mHeapList[this->mHeapIndex], this->mpFile, param1);
        }
    }

    return prevFileSize;
}

FileLoaderBuffer::FileLoaderBuffer(const char* param1, bool param2, void* param3, unk32 param4) :
    FileLoaderBase(param1) {
    this->mUnk_18 = param2;
    this->mUnk_10 = param3;
    this->mUnk_14 = param4;
}

FileLoaderBuffer::~FileLoaderBuffer() {}

void* FileLoaderBuffer::Load(unk32 param1) {
    if (this->mpFile == NULL) {
        this->mpFile = RomFS_LoadFileToBuffer(this->mpPath, this->mUnk_10, this->mUnk_14, &this->mFileSize, this->mUnk_18);
    }

    return this->mpFile;
}

FileLoaderMounted::~FileLoaderMounted() {}

void* FileLoaderMounted::Load(unk32 param1) {
    if (this->mpFile == NULL) {
        this->mpFile = RomFS_02012f6c(this->mpPath, &this->mFileSize);
    }

    return this->mpFile;
}

FileLoaderWorkBuf::FileLoaderWorkBuf(const char* param1, bool param2) :
    FileLoaderBase(param1) {
    this->mUnk_14 = param2;
}

FileLoaderWorkBuf::~FileLoaderWorkBuf() {}

void* FileLoaderWorkBuf::Load(unk32 param1) {
    this->mpFile = this->mpBuffer =
        RomFS_LoadFile(0, SimpleWorkBuffer::func_02015338(), this->mpPath, &this->mFileSize, -32, this->mUnk_14);
    return this->mpFile;
}

void FileLoaderWorkBuf::Release(void) {
    this->mpFile = NULL;
}

size_t FileLoaderWorkBuf::GetSize(unk32 param1) {
    size_t prevFileSize = this->mFileSize;

    if (this->mpFile2 != NULL && param1 < this->mFileSize) {
        this->mFileSize = func_020010e0(gHeapManager.mHeapList[SimpleWorkBuffer::func_02015338()], this->mpFile, param1);
    }

    return prevFileSize;
}

THUMB_END
