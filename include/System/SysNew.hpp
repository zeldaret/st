#pragma once

#include "types.h"

#include <nns/fnd.h>
#include <stddef.h>

typedef s16 HeapIndex16;
typedef enum HeapIndex {
    HeapIndex_None       = -1,
    HeapIndex_System     = 0, // NNSFndHeapStamp_FRMH - "System Heap" ("システムヒープ")
    HeapIndex_Main       = 1, // NNSFndHeapStamp_EXPH - "Main Heap" ("メインヒープ")
    HeapIndex_Actor      = 2, // NNSFndHeapStamp_UNSH - "NPC Heap" ("NPCヒープ")
    HeapIndex_MapObject  = 3, // NNSFndHeapStamp_UNSH - "Map Object Heap" ("マップオブジェヒープ")
    HeapIndex_Event      = 4, // NNSFndHeapStamp_EXPH - "Event Heap" ("イベントヒープ")
    HeapIndex_Effect     = 5, // NNSFndHeapStamp_FRMH - "Effect Heap" ("エフェクトヒープ")
    HeapIndex_ExecWork   = 6, // NNSFndHeapStamp_FRMH - "Exec Work Heap" ("Execワークヒープ")
    HeapIndex_TrainArea  = 7, // NNSFndHeapStamp_FRMH - "Kisha Area Heap" ("キシャエリアヒープ")
    HeapIndex_ScreenMode = 8, // NNSFndHeapStamp_EXPH - "Screen Mode Heap" ("スクリーンモードヒープ")
    HeapIndex_Max        = 9
} HeapIndex;

void* operator new(size_t length, HeapIndex heapIndex, u32 alignment = 4);
inline void* operator new[](size_t length, HeapIndex heapIndex, u32 alignment = 4) {
    return ::operator new(length, heapIndex, alignment);
}

class HeapAllocator;

//! TODO: unsure if this is an NNS struct or not
struct HeapAlloc {
    /* 00 */ NNSiFndHeapHead head;
    /* 24 */ HeapAllocator* pAllocator;
    /* 28 */ u32 blockSize;
    /* 2C */
};

class HeapAllocator {
public:
    /* 00 */ HeapAlloc* mpHeap;
    /* 04 */ void* mpAlloc;
    /* 08 */ unk32 mNumBlocks;
    /* 0C */ u32 mBlockSize;
    /* 10 */ u8* mpBlockTable;
    /* 14 */ u8* mpBlockTableEnd;
    /* 18 */

    u8* GetBlockTableStart() const {
        return this->mpBlockTable;
    }

    const size_t GetBlockTableSize() const {
        return this->mpBlockTableEnd - this->mpBlockTable;
    }

    HeapAllocator();
    ~HeapAllocator();

    // main
    void CreateHeap(u32 blockNum, u32 blockSize, HeapIndex allocHeapIndex);
    void DestroyHeap();
    bool CanAllocate(size_t requiredSize);
    void* Allocate(uint length);
    void Free(void* ptr);
    s32 FindFreeBlocksIndex(s32 numRequiredBlocks);

    static HeapAllocator* GetAllocator(HeapAlloc* thisx);
};

class HeapManager {
public:
    /* 00 */ NNSiFndHeapHead* mHeapList[HeapIndex_Max];
    /* 24 */ void* mUnk_24[2];
    /* 2C */ HeapAllocator mActorAllocator;
    /* 44 */ HeapAllocator mMapObjAllocator;
    /* 5C */ unk32 mUnk_5C;
    /* 60 */ size_t mExecWorkSize;
    /* 64 */ void* mpEventAlloc;
    /* 68 */ void* mpEffectAlloc;
    /* 6C */ void* mpExecWorkAlloc;
    /* 70 */ unk32 mUnk_70;
    /* 74 */ HeapIndex mWorkHeapIndex; // HeapIndex_Main or HeapIndex_ExecWork
    /* 78 */ unk32 mUnk_78;
    /* 7C */ bool mExecWorkReady;
    /* 7D */ unk8 mUnk_7D;
    /* 7E */ unk8 mUnk_7E;
    /* 7F */ unk8 mUnk_7F;
    /* 80 */

    ~HeapManager();

    // main
    void CreateScreenModeHeap(NNSiFndHeapHead** ppHeap, void* startAddr, size_t size);
    void DestroyScreenModeHeap();
    bool DestroyExecWorkHeap();
    bool CreateExecWorkHeap();
    bool SetExecWorkHeap(bool doCreate);
    void ReserveExecWorkAlloc();
    void ReleaseExecWorkAlloc();
    void FreeExecWorkBuffer(void* pBuffer);

    static size_t GetAlignedSize(size_t size);

    // overlay 1
    void CreateActorHeap(u32 blockNum, u32 blockSize);
    void DestroyActorHeap();
    void CreateMapObjectHeap(u32 blockNum, u32 blockSize);
    void DestroyMapObjectHeap();
    void CreateEventHeap();
    void DestroyEventHeap();
    void CreateEffectHeap();
    void func_ov001_020ba640();
    void DestroyEffectHeap();

    // overlay 18
    void CreateSystemHeap();
    void CreateMainHeap();
};

#define gHeapManager StaticInstance<HeapManager>::sInstance

void* SysNew(NNSiFndHeapHead* param1, u32 length, u32 alignment);
void SysDelete(void* ptr);
void* func_02011f10(s32 length);
void* func_02011f30(s32 length);
