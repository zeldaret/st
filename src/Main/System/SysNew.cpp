#include "System/SysNew.hpp"
#include "CommonFuncs.hpp"
#include "System/SysFault.hpp"
#include "nns/fnd.h"

extern const char* data_0204372c[];

void* SysNew(NNSiFndHeapHead* param1, uint length, uint alignment) {
    void* ptr = NULL;

    switch ((u32) param1->stamp) {
        case NNSFndHeapStamp_EXPH:
            ptr = NNS_FndAllocFromExpHeapEx(param1, length, alignment);
            break;
        case NNSFndHeapStamp_FRMH:
            ptr = NNS_FndAllocFromFrmHeapEx(param1, length, alignment);
            break;
        case NNSFndHeapStamp_UNTH:
            ptr = NNS_FndAllocFromUnitHeap(param1);
            break;
        case NNSFndHeapStamp_UNSH:
            ptr = HeapAllocator::GetAllocator((HeapAlloc*) param1)->Allocate(length);
            break;
        default:
            break;
    }

    return ptr;
}

void SysDelete(void* ptr) {
    NNSiFndHeapHead* pHead;

    if (ptr != NULL) {
        pHead = func_02001488();

        switch (pHead->stamp) {
            case NNSFndHeapStamp_EXPH:
                NNS_FndFreeToExpHeap(pHead, ptr);
                break;
            case NNSFndHeapStamp_UNTH:
                NNS_FndFreeToUnitHeap(pHead, ptr);
                break;
            case NNSFndHeapStamp_UNSH:
                HeapAllocator::GetAllocator((HeapAlloc*) pHead)->Free(ptr);
                break;
            default:
                break;
        }
    }
}

void* func_02011f10(s32 length) {
    return SysNew(gHeapManager.mHeapList[HeapIndex_Main], length, 4);
}

void* func_02011f30(s32 length) {
    return func_02011f10(length);
}

void* operator new(size_t length, HeapIndex heapIndex, uint alignment) {
    void* ptr;
    NNSiFndHeapHead* pHead = gHeapManager.mHeapList[heapIndex];

    ptr = SysNew(pHead, length, alignment);

    if (ptr == NULL) {
        switch (heapIndex) {
            case HeapIndex_Main:
                // "Not enough memory for %s.\nSize=%d\nRemaining=%d"
                GAME_ASSERT(ptr != NULL, 183, "%sノメモリガタリマセン.\nサイズ=%d\nノコリ =%d", data_0204372c[heapIndex],
                            length, func_020011f4(pHead));
                break;
            default:
                // "Not enough memory for %s.\nSize=%d"
                GAME_ASSERT(ptr != NULL, 187, "%sノメモリガタリマセン.\nサイズ=%d", data_0204372c[heapIndex], length);
                break;
        }
    }

    return ptr;
}

void operator delete(void* ptr) {
    SysDelete(ptr);
}

void operator delete[](void* ptr) {
    SysDelete(ptr);
}
