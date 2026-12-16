#pragma once

#include <nitro/os.h>
#include <stdarg.h>

#define GAME_ASSERT(cond, line, msg, ...)                                                    \
    (!(cond) ? data_02049984.PrintAssert(__FILE__, (line), (msg), __VA_ARGS__) : ((void) 0))
#define ASSERT(cond, msg, ...) GAME_ASSERT(cond, __LINE__, msg, __VA_ARGS__)

typedef enum ErrorType {
    /* 0 */ ErrorType_Assert,
    /* 1 */ ErrorType_Exception,
    /* 2 */ ErrorType_DataRead,
    /* 3 */ ErrorType_DataWrite,
    /* 4 */ ErrorType_Max,
} ErrorType;

class SysFault {
public:
    /* 00 */ const char* mpLastFile;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;

    inline bool ExecutedButtonCombo(ErrorType error);

    // main
    void PrintLastFile();
    void PrintDoubleException();
    void VPrintAssert(const char* file, s32 line, const char* fmt, va_list args);
    void PrintAssert(char* file, s32 line, char* msg, ...);
    void func_020125c8();
    void PrintException(OSUnkContext* pCtx);
    void ShowError(ErrorType error);

    static void PrintCourseInfos(void);
    static void PrintLoadedOverlayList(void* param1, void* param2);
    static void PrintRegion(void);
    static void PrintSP(u32* pAddr);
    static void func_0201245c(void* param1);

    // overlay 18
    void func_ov018_020c4840();
};

extern SysFault data_02049984;
