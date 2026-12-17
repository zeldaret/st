#include "CommonFuncs.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"

void HeapManager::CreateActorHeap(unk32 param1, unk32 param2) {
    this->mUnk_2C.func_020144cc(param1, param2, 0x01);
    this->mHeapList[HeapIndex_Actor] = this->mUnk_2C.mUnk_00;
}

void HeapManager::DestroyActorHeap() {
    this->mUnk_2C.func_02014538();
    this->mHeapList[HeapIndex_Actor] = NULL;
}

void HeapManager::CreateMapObjectHeap(unk32 param1, unk32 param2) {
    this->mUnk_44.func_020144cc(param1, param2, 0x01);
    this->mHeapList[HeapIndex_MapObject] = this->mUnk_44.mUnk_00;
}

void HeapManager::DestroyMapObjectHeap() {
    this->mUnk_44.func_02014538();
    this->mHeapList[HeapIndex_MapObject] = NULL;
}

void HeapManager::CreateEventHeap() {
    size_t size                      = data_027e09a4->IsSceneModeTitleScreen() ? 0xBB800 : 0x6A400;
    this->mpEventAlloc               = ::operator new(size, HeapIndex_Main);
    this->mHeapList[HeapIndex_Event] = NNS_FndCreateExpHeapEx(this->mpEventAlloc, size, 0x02);
}

void HeapManager::DestroyEventHeap() {
    NNS_FndDestroyExpHeap(this->mHeapList[HeapIndex_Event]);
    DELETE(this->mpEventAlloc);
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
    DELETE(this->mpEffectAlloc);
}
