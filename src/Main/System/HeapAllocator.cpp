#include "System/SysNew.hpp"
#include "global.h"
#include "nitro/mi.h"
#include "nns/fnd.h"

THUMB_BEGIN

HeapAllocator::HeapAllocator() :
    mpHeap(NULL),
    mpAlloc(0x00),
    mNumBlocks(0x00),
    mBlockSize(0x00),
    mpBlockTable(NULL),
    mpBlockTableEnd(NULL) {}

HeapAllocator::~HeapAllocator() {
    if (this->mpHeap != NULL) {
        this->DestroyHeap();
    }

    if (this->mpBlockTable != NULL) {
        ::operator delete(this->mpBlockTable);
    }
}

void HeapAllocator::CreateHeap(u32 blockNum, u32 blockSize, HeapIndex allocHeapIndex) {
    size_t allocSize = NNS_FndCalcHeapSizeForUnitHeap(blockSize, blockNum, 4);

    this->mpAlloc            = ::operator new(allocSize, allocHeapIndex);
    this->mpHeap             = (HeapAlloc*) NNS_FndCreateUnitHeapEx(this->mpAlloc, allocSize, blockSize, 4, 0x02);
    this->mpHeap->head.stamp = NNSFndHeapStamp_UNSH;
    this->mpHeap->pAllocator = this;
    this->mNumBlocks         = blockNum;
    this->mBlockSize         = this->mpHeap->blockSize;

    if (this->mpBlockTable != NULL) {
        ::operator delete(this->mpBlockTable);
    }

    this->mpBlockTable    = (u8*) ::operator new(blockNum, HeapIndex_Main);
    this->mpBlockTableEnd = this->mpBlockTable + blockNum;
    MI_CpuFill8(this->mpBlockTable, 0, this->mpBlockTableEnd - this->mpBlockTable);
}

void HeapAllocator::DestroyHeap() {
    if (this->mpBlockTable != NULL) {
        ::operator delete(this->mpBlockTable);
    }

    this->mpBlockTable    = NULL;
    this->mpBlockTableEnd = NULL;
    this->mBlockSize      = 0;
    this->mNumBlocks      = 0;

    this->mpHeap->head.stamp = NNSFndHeapStamp_UNTH;
    NNS_FndDestroyUnitHeap(&this->mpHeap->head);

    this->mpHeap = NULL;
    FREE(this->mpAlloc);
}

THUMB_END

bool HeapAllocator::CanAllocate(size_t requiredSize) {
    s32 numRequiredBlocks = (requiredSize + this->mBlockSize - 1) / this->mBlockSize;

    if (numRequiredBlocks < 255 && this->FindFreeBlocksIndex(numRequiredBlocks) >= 0) {
        return true;
    }

    return false;
}

void* HeapAllocator::Allocate(uint length) {
    u32 numRequiredBlocks = (((length + 3) & ~3) + this->mBlockSize - 1) / this->mBlockSize;
    s32 temp_r0           = this->FindFreeBlocksIndex(numRequiredBlocks);

    if (temp_r0 < 0) {
        return NULL;
    }

    u8 numBlock = numRequiredBlocks;

    for (u32 var_lr = 0; var_lr < numRequiredBlocks; var_lr++) {
        s32 index                 = temp_r0 + var_lr;
        this->mpBlockTable[index] = numBlock;
        numBlock--;
    }

    return (void*) ((uintptr_t) this->mpHeap->head.region.start + (this->mBlockSize * temp_r0));
}

void HeapAllocator::Free(void* ptr) {
    if (ptr == NULL) {
        return;
    }

    s32 temp_r0 = ((s32) ptr - (s32) this->mpHeap->head.region.start) / (s32) this->mBlockSize;
    u8 temp_lr  = this->mpBlockTable[temp_r0];

    for (s32 var_ip = 0; var_ip < temp_lr; var_ip++) {
        this->mpBlockTable[(u32) (temp_r0 + var_ip)] = 0;
    }
}

s32 HeapAllocator::FindFreeBlocksIndex(s32 numRequiredBlocks) {
    u32 iBlock;

    if (numRequiredBlocks > this->GetBlockTableSize()) {
        return -1;
    }

    u8* pBlock                   = this->GetBlockTableStart();
    s32 numConsecutiveFreeBlocks = 0;

    for (iBlock = 0; iBlock < this->GetBlockTableSize(); iBlock++) {
        if (*pBlock == 0) {
            numConsecutiveFreeBlocks++;

            if (numConsecutiveFreeBlocks >= numRequiredBlocks) {
                return iBlock - (numConsecutiveFreeBlocks - 1);
            }
        } else {
            numConsecutiveFreeBlocks = 0;
        }

        pBlock++;
    }

    return -1;
}

HeapAllocator* HeapAllocator::GetAllocator(HeapAlloc* thisx) {
    HeapAllocator* pAllocator = NULL;

    if (thisx != NULL && thisx->head.stamp == NNSFndHeapStamp_UNSH) {
        pAllocator = thisx->pAllocator;
    }

    return pAllocator;
}
