#pragma once

#ifdef __cplusplus
extern "C" {
#endif

#include "nitro/types.h"

typedef struct UnkG2DStruct2 {
    /* 00 */ s32 unk_00;
    /* 04 */ s32 unk_04;
    /* 08 */ s32 unk_08;
    /* 0C */ void* unk_0C;
    /* 10 */ s32 unk_10;
} UnkG2DStruct2;

typedef struct UnkG2DStruct1 {
    /* 00 */ PAD(0x00, 0x08);
    /* 08 */ UnkG2DStruct2 unk_08;
} UnkG2DStruct1;

typedef struct UnkG2DStruct3 {
    /* 00 */ u32 unk_00[3];
    /* 0C */ PAD(0x0C, 0x24);
} UnkG2DStruct3; // size = 0x24

#define MAGIC_NCGR_SECTION_CHAR 'CHAR'
#define MAGIC_NSCR_SECTION_SCRN 'SCRN'
#define MAGIC_NCLR_SECTION_PLTT 'PLTT'
#define MAGIC_NCER_SECTION_CEBK 'CEBK'
#define MAGIC_UNK_SECTION_ABNK 'ABNK'

typedef void (*UnkG2DCallback1)(void*, UnkG2DStruct2**);
typedef void (*UnkG2DCallback2)(void*, s32, s32, void*);
typedef s32 (*UnkG2DCallback3)(const s32* param1, s32 param2);

UnkG2DStruct1* NNS_G2dFindBinaryBlock(void* ptr, u32 magic);

void func_020092a8(void* param1);
void func_020092f8(void* param1, s32 param2, s32 param3, void* param4);
void func_02009510(void* param1, s32 param2, s32 param3, void* param4);

void func_0200ad54(void* ptr, UnkG2DStruct2** param2); // related to UNK
void func_0200ae48(void* ptr, UnkG2DStruct2** param2); // related to NCER
void func_0200aee4(void* ptr, UnkG2DStruct2** param2); // related to NCGR
void func_0200af14(void* ptr, UnkG2DStruct2** param2); // related to NCGR
void func_0200af44(void* ptr, UnkG2DStruct2** param2); // related to NCLR
void func_0200af74(void* ptr, UnkG2DStruct2** param2); // related to NSCR

void func_0200e214(void* ptr);

#ifdef __cplusplus
}
#endif
