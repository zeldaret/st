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

class UnkStruct_02011e10_2C {
public:
    /* 00 */ NNSiFndHeapHead* mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ unk32 mUnk_10;
    /* 14 */ unk32 mUnk_14;
    /* 18 */

    UnkStruct_02011e10_2C();
    ~UnkStruct_02011e10_2C();

    // main
    void func_020144cc(unk32 param1, unk32 param2, unk32 param3);
    void func_02014538();
    bool func_0201456c(unk32 param1);
};

extern UnkStruct_02011e10_2C data_020499c8;
extern UnkStruct_02011e10_2C data_020499e0;

class HeapManager {
public:
    /* 00 */ NNSiFndHeapHead* mHeapList[HeapIndex_Max];
    /* 24 */ void* mUnk_24[2];
    /* 2C */ UnkStruct_02011e10_2C mUnk_2C; // actors
    /* 44 */ UnkStruct_02011e10_2C mUnk_44; // map object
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
    /* 80 */ unk8 mUnk_80;
    /* 81 */ unk8 mUnk_81;
    /* 82 */ unk8 mUnk_82;
    /* 83 */ unk8 mUnk_83;

    HeapManager() {}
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
    void CreateActorHeap(unk32 param1, unk32 param2);
    void DestroyActorHeap();
    void CreateMapObjectHeap(unk32 param1, unk32 param2);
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

extern HeapManager gHeapManager;

void* SysNew(NNSiFndHeapHead* param1, u32 length, u32 alignment);
void SysDelete(void* ptr);
void* func_02011f10(s32 length);
void* func_02011f30(s32 length);
