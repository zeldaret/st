#pragma once

#include "System/SysFault.hpp"
#include "global.h"
#include "types.h"

#include <new>
#include <nns/fnd.h>
#include <stddef.h>

#define GAME_ASSERT(cond, line, msg, ...)                                                    \
    (!(cond) ? data_02049984.PrintAssert(__FILE__, (line), (msg), __VA_ARGS__) : ((void) 0))
#define ASSERT(cond, msg, ...) GAME_ASSERT(cond, __LINE__, msg, __VA_ARGS__)

typedef u32 HeapIndex;
typedef s16 HeapIndex16;
enum HeapIndex_ {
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
};

void* operator new(size_t length, u32 id, u32 alignment = 4);
inline void* operator new[](size_t length, u32 id, u32 alignment = 4) {
    return ::operator new(length, id, alignment);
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

class UnkStruct_02011e10 {
public:
    /* 00 */ NNSiFndHeapHead* mUnk_00[HeapIndex_Max]; // the pointer seems to match arena lo
    /* 24 */ unk32 mUnk_24[2];
    /* 2C */ UnkStruct_02011e10_2C mUnk_2C;
    /* 44 */ UnkStruct_02011e10_2C mUnk_44;
    /* 5C */ unk32 mUnk_5C;
    /* 60 */ unk32 mUnk_60;
    /* 64 */ void* mUnk_64;
    /* 68 */ void* mUnk_68;
    /* 6C */ unk32 mUnk_6C;
    /* 70 */ unk32 mUnk_70;
    /* 74 */ unk32 mUnk_74;
    /* 78 */ unk32 mUnk_78;
    /* 7C */ unk8 mUnk_7C;
    /* 7C */ unk8 mUnk_7D;
    /* 7C */ unk8 mUnk_7E;
    /* 7C */ unk8 mUnk_7F;
    /* 80 */ unk8 mUnk_80;
    /* 81 */ unk8 mUnk_81;
    /* 82 */ unk8 mUnk_82;
    /* 83 */ unk8 mUnk_83;

    UnkStruct_02011e10() {}
    ~UnkStruct_02011e10();

    // main
    unk32 func_02013014();
    bool func_02013070();
    void func_020130d4(unk32 param1);

    // overlay 1
    void func_ov001_020ba588(unk32 param1, unk32 param2);
    void func_ov001_020ba59c();
    void func_ov001_020ba5ac(unk32 param1, unk32 param2);
    void func_ov001_020ba5c0();
    void func_ov001_020ba5d0();
    void func_ov001_020ba608();
    void func_ov001_020ba620();
    void func_ov001_020ba640();
    void func_ov001_020ba658();

    // overlay 18
    void func_ov018_020c4980();
    void func_ov018_020c4a5c();
};

extern UnkStruct_02011e10 data_0204999c;

void* SysNew(NNSiFndHeapHead* param1, u32 length, u32 alignment);
void SysDelete(void* ptr);
void* func_02011f10(s32 length);
void* func_02011f30(s32 length);
