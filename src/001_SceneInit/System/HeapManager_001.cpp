#include "CommonFuncs.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"

void HeapManager::CreateActorHeap(u32 blockNum, u32 blockSize) {
    this->mActorAllocator.CreateHeap(blockNum, blockSize, HeapIndex_Main);
    this->mHeapList[HeapIndex_Actor] = &this->mActorAllocator.mpHeap->head;
}

void HeapManager::DestroyActorHeap() {
    this->mActorAllocator.DestroyHeap();
    this->mHeapList[HeapIndex_Actor] = NULL;
}

void HeapManager::CreateMapObjectHeap(u32 blockNum, u32 blockSize) {
    this->mMapObjAllocator.CreateHeap(blockNum, blockSize, HeapIndex_Main);
    this->mHeapList[HeapIndex_MapObject] = &this->mMapObjAllocator.mpHeap->head;
}

void HeapManager::DestroyMapObjectHeap() {
    this->mMapObjAllocator.DestroyHeap();
    this->mHeapList[HeapIndex_MapObject] = NULL;
}

void HeapManager::CreateEventHeap() {
    size_t size                      = data_027e09a4->IsSceneModeTitleScreen() ? 0xBB800 : 0x6A400;
    this->mpEventAlloc               = ::operator new(size, HeapIndex_Main);
    this->mHeapList[HeapIndex_Event] = NNS_FndCreateExpHeapEx(this->mpEventAlloc, size, 0x02);
}

void HeapManager::DestroyEventHeap() {
    NNS_FndDestroyExpHeap(this->mHeapList[HeapIndex_Event]);
    FREE(this->mpEventAlloc);
    this->mHeapList[HeapIndex_Event] = NULL;
}

void HeapManager::CreateEffectHeap() {
    size_t size                       = 0x40000;
    this->mpEffectAlloc               = ::operator new(size, HeapIndex_Main);
    this->mHeapList[HeapIndex_Effect] = NNS_FndCreateFrmHeapEx(this->mpEffectAlloc, size, 0x02);
}

void HeapManager::func_ov001_020ba640() {
    func_020010e0(this->mHeapList[HeapIndex_Main], this->mpEffectAlloc, func_020013ac(this->mHeapList[HeapIndex_Effect]));
}

void HeapManager::DestroyEffectHeap() {
    NNS_FndDestroyFrmHeap(this->mHeapList[HeapIndex_Effect]);
    this->mHeapList[HeapIndex_Effect] = NULL;
    FREE(this->mpEffectAlloc);
}
