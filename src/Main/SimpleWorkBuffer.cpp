#include "System/SysNew.hpp"
#include "WorkBuffer.hpp"

HeapIndex SimpleWorkBuffer::func_02015338() {
    return gHeapManager.mWorkHeapIndex;
}

SimpleWorkBuffer::SimpleWorkBuffer(size_t allocSize) {
    gHeapManager.ReserveExecWorkAlloc();
    this->mpBuffer = ::operator new(allocSize, SimpleWorkBuffer::func_02015338(), -32);
}

SimpleWorkBuffer::SimpleWorkBuffer() :
    mpBuffer(NULL) {
    gHeapManager.ReserveExecWorkAlloc();
}

SimpleWorkBuffer::~SimpleWorkBuffer() {
    this->func_020153e4();
    gHeapManager.ReleaseExecWorkAlloc();
}

void SimpleWorkBuffer::func_020153e4() {
    gHeapManager.FreeExecWorkBuffer(this->mpBuffer);
}
