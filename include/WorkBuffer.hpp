#pragma once

#include "System/SysNew.hpp"

// the purpose of this class is to provide a work buffer (allocated by the ctor to Main or ExecWork)
class SimpleWorkBuffer {
public:
    /* 00 */ void* mpBuffer;
    /* 04 */

    SimpleWorkBuffer(size_t allocSize);
    SimpleWorkBuffer(); // func_02015380
    ~SimpleWorkBuffer();

    // main
    void func_020153e4();

    static HeapIndex func_02015338(); // Main or ExecWork
};
