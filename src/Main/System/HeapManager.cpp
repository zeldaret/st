#include "CommonFuncs.hpp"
#include "System/SysNew.hpp"
#include "global.h"

DECL_STATIC_INSTANCE(HeapManager);

THUMB_BEGIN

size_t HeapManager::GetAlignedSize(size_t size) {
    return ((size + 0x0F) & ~0x0F) + 0x70;
}

THUMB_END

void HeapManager::CreateScreenModeHeap(NNSiFndHeapHead** ppHeap, void* startAddr, size_t size) {
    this->mHeapList[HeapIndex_ScreenMode] = NNS_FndCreateExpHeapEx(startAddr, size, 0x02);
    *ppHeap                               = this->mHeapList[HeapIndex_ScreenMode];
}

void HeapManager::DestroyScreenModeHeap() {
    NNS_FndDestroyExpHeap(this->mHeapList[HeapIndex_ScreenMode]);
    this->mHeapList[HeapIndex_ScreenMode] = NULL;
}

bool HeapManager::DestroyExecWorkHeap() {
    if (!this->mExecWorkReady) {
        return false;
    }

    this->mExecWorkReady = false;
    this->mExecWorkSize  = 0xD2F0;

    if (this->mHeapList[HeapIndex_ExecWork] != NULL) {
        this->mWorkHeapIndex = HeapIndex_Main;
        NNS_FndDestroyFrmHeap(this->mHeapList[HeapIndex_ExecWork]);
        this->mHeapList[HeapIndex_ExecWork] = NULL;
        DELETE(this->mpExecWorkAlloc);
    }

    return true;
}

bool HeapManager::CreateExecWorkHeap() {
    if (this->mExecWorkReady) {
        return true;
    }

    if (this->mHeapList[HeapIndex_Main] == NULL) {
        return false;
    }

    this->mpExecWorkAlloc               = ::operator new(this->mExecWorkSize, HeapIndex_Main);
    this->mHeapList[HeapIndex_ExecWork] = NNS_FndCreateFrmHeapEx(this->mpExecWorkAlloc, this->mExecWorkSize, 0x02);
    this->mWorkHeapIndex                = HeapIndex_ExecWork;
    this->mExecWorkReady                = true;

    return false;
}

bool HeapManager::SetExecWorkHeap(bool doCreate) {
    if (doCreate) {
        return this->CreateExecWorkHeap();
    } else {
        return this->DestroyExecWorkHeap();
    }
}

void HeapManager::ReserveExecWorkAlloc() {
    HeapIndex heapIndex = this->mWorkHeapIndex;
    this->mUnk_78++;

    if (heapIndex != HeapIndex_Main) {
        func_0200134c(this->mHeapList[heapIndex], this->mUnk_78);
    }
}

void HeapManager::ReleaseExecWorkAlloc() {
    if (this->mWorkHeapIndex != HeapIndex_Main) {
        func_0200137c(this->mHeapList[this->mWorkHeapIndex], this->mUnk_78);
    }

    this->mUnk_78--;
}

void HeapManager::FreeExecWorkBuffer(void* pBuffer) {
    if (this->mWorkHeapIndex == HeapIndex_Main) {
        ::operator delete(pBuffer);
    }
}

HeapManager::~HeapManager() {}
