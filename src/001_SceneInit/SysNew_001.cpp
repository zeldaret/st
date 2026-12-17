#include "CommonFuncs.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"

void UnkStruct_02011e10::func_ov001_020ba588(unk32 param1, unk32 param2) {
    this->mUnk_2C.func_020144cc(param1, param2, 0x01);
    this->mHeapList[HeapIndex_Actor] = this->mUnk_2C.mUnk_00;
}

void UnkStruct_02011e10::func_ov001_020ba59c() {
    this->mUnk_2C.func_02014538();
    this->mHeapList[HeapIndex_Actor] = NULL;
}

void UnkStruct_02011e10::func_ov001_020ba5ac(unk32 param1, unk32 param2) {
    this->mUnk_44.func_020144cc(param1, param2, 0x01);
    this->mHeapList[HeapIndex_MapObject] = this->mUnk_44.mUnk_00;
}

void UnkStruct_02011e10::func_ov001_020ba5c0() {
    this->mUnk_44.func_02014538();
    this->mHeapList[HeapIndex_MapObject] = NULL;
}

void UnkStruct_02011e10::func_ov001_020ba5d0() {
    size_t size                      = data_027e09a4->IsSceneModeTitleScreen() ? 0xBB800 : 0x6A400;
    this->mUnk_64                    = ::operator new(size, HeapIndex_Main);
    this->mHeapList[HeapIndex_Event] = NNS_FndCreateExpHeapEx(this->mUnk_64, size, 0x02);
}

void UnkStruct_02011e10::func_ov001_020ba608() {
    NNS_FndDestroyExpHeap(this->mHeapList[HeapIndex_Event]);
    DELETE(this->mUnk_64);
    this->mHeapList[HeapIndex_Event] = NULL;
}

void UnkStruct_02011e10::func_ov001_020ba620() {
    size_t size                       = 0x40000;
    this->mUnk_68                     = ::operator new(size, HeapIndex_Main);
    this->mHeapList[HeapIndex_Effect] = NNS_FndCreateFrmHeapEx(this->mUnk_68, size, 0x02);
}

void UnkStruct_02011e10::func_ov001_020ba640() {
    func_020010e0(this->mHeapList[HeapIndex_Main], this->mUnk_68, func_020013ac(this->mHeapList[HeapIndex_Effect]));
}

void UnkStruct_02011e10::func_ov001_020ba658() {
    NNS_FndDestroyFrmHeap(this->mHeapList[HeapIndex_Effect]);
    this->mHeapList[HeapIndex_Effect] = NULL;
    DELETE(this->mUnk_68);
}
