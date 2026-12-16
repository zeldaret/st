#include "System/SysFault.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "System/OverlayManager.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_02049b18.hpp"
#include "Unknown/UnkStruct_02049b80.hpp"
#include "Unknown/UnkStruct_02049bd4.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "Unknown/UnkStruct_ov000_020b4f84.hpp"
#include "Unknown/UnkStruct_ov000_020b504c.hpp"
#include "Unknown/UnkStruct_ov000_020b50c0.hpp"
#include "flags.h"
#include "global.h"
#include "nitro/os/os_thread.h"
#include "nitro/types.h"

#include <nitro/g2.h>
#include <nitro/gx.h>
#include <nitro/mi.h>
#include <nitro/os.h>
#include <nitro/reg.h>
#include <string.h>

extern vu16 data_0203e0c4[];
extern int data_0203e0be;
extern int data_ov020_020e8580;

class UnkSystem2_UnkSubSystem11_Derived3 : public UnkSystem2_UnkSubSystem11_Base {
public:
    /* 00 (base) */
    /* 30 */

    UnkSystem2_UnkSubSystem11_Derived3();

    void func_ov000_020685cc();
    void func_ov000_020628e4(int, int, int, int, int, int, int, int, int);
};

extern "C" void DisplayDebugTextF(bool doTopScreen, Vec2b* pos, unk32 param3, unk32 param4, const char* format, ...);
extern "C" void DisplayDebugText(bool doTopScreen, Vec2b* pos, unk32 param3, unk32 param4, const char* string);
extern "C" const char* func_02014fe8(); // returns the region
extern "C" void func_0201b2e4();

void SysFault::PrintCourseInfos(void) {
    bool bIsCourse = false;
    char* szCourseName;

    if (data_027e09a4 != NULL) {
        if ((s32) data_027e09a4->CurrentSceneIndex() < SceneIndex_Max) {
            szCourseName                   = "コース:"; // "course:"
            const char* szCourse           = data_027e09a4->GetCurrentCourseEntry()->name;
            UnkStruct_027e0cd8_04* temp_r1 = gpCourseManager->mUnk_04;

            s32 var_r5 = -1;

            if (temp_r1 != NULL) {
                var_r5 = temp_r1->mUnk_0C->mUnk_00;
            }

            Vec2b pos;
            pos.x = 4;
            pos.y = 22;
            DisplayDebugTextF(false, &pos, 0, 0, "%s %2d", szCourse, var_r5);

            bIsCourse = true;
        } else {
            szCourseName = "コースショキカチュウ"; // "course initializing"
        }
    } else {
        szCourseName = "コースナシ"; // "no course"
    }

    Vec2b pos;
    pos.x = 0;
    pos.y = 22;
    DisplayDebugText(false, &pos, 0, 0, szCourseName);

    if (bIsCourse && gpCourseManager != NULL) {
        MapManagerBase* pMapMgr = gpCourseManager->mpMapMgr;

        if (pMapMgr != NULL) {
            for (s32 i = 0; i < UnkFlags1_Max; i++) {
                if (GET_FLAG2(pMapMgr->mUnk_104, i)) {
                    Vec2b pos;
                    pos.x = i + 4;
                    pos.y = 23;
                    DisplayDebugTextF(false, &pos, 0, 0, "%d", i + 1);
                }
            }
        }
    }
}

void SysFault::PrintLoadedOverlayList(void* param1, void* param2) {
    Vec2b sp8;
    sp8.x = 31;
    sp8.y = 3;
    DisplayDebugText(false, &sp8, 2, 0, "オーバーレイ:"); // "overlay:"

    OverlaySlot temp_r11 = data_02049ba0.func_02014878(param1);
    OverlaySlot temp_r6  = data_02049ba0.func_02014878(param2);
    s8 nY                = 4;

    for (OverlaySlot iSlot = 0; (s32) iSlot < OverlaySlot_COUNT; iSlot++, nY++) {
        OverlayIndex iOverlay = gOverlayManager.mLoadedOverlays[iSlot];

        if (iOverlay != OverlayIndex_None) {
            wchar_t acOverlayName[16];

            acOverlayName[ARRAY_LEN(acOverlayName) - 1] = L'\0';

            strncpy((char*) acOverlayName, "", sizeof(acOverlayName) - 1);
            bool var_r10 = false;

            if (iSlot == temp_r11) {
                var_r10       = true;
                size_t curLen = strlen((char*) acOverlayName);
                strncpy((char*) acOverlayName + curLen, "LR>", sizeof(acOverlayName) - 1 - curLen);
            }

            if (iSlot == temp_r6) {
                var_r10       = true;
                size_t curLen = strlen((char*) acOverlayName);
                strncpy((char*) acOverlayName + curLen, "PC>", sizeof(acOverlayName) - 1 - curLen);
            }

            size_t curLen = strlen((char*) acOverlayName);
            strncpy((char*) acOverlayName + curLen, data_02043c88[iOverlay], sizeof(acOverlayName) - 1 - curLen);

            Vec2b sp6;
            sp6.x = 31;
            sp6.y = nY;
            DisplayDebugText(false, &sp6, 2, var_r10, (char*) acOverlayName); // (overlay name)
        } else {
            Vec2b sp4;
            sp4.x = 31;
            sp4.y = nY;
            DisplayDebugText(false, &sp4, 2, 0, "ナシ"); // "none"
        }
    }
}

void SysFault::PrintRegion(void) {
    Vec2b sp4;
    sp4.x = 31;
    sp4.y = 23;
    DisplayDebugText(false, &sp4, 2, 0, func_02014fe8());
}

void SysFault::PrintSP(u32* pAddr) {
    s8 sp9;
    s8 sp8;
    s8 var_r8;
    u32 temp_r3;
    u32* var_r10;

    Vec2b spC;
    spC.x = 21;
    spC.y = 0;
    DisplayDebugText(1, &spC, 0, 0, "SP");

    Vec2b spA;
    spA.x = 23;
    spA.y = 0;
    DisplayDebugTextF(0, &spA, 0, 0, "%08X", *pAddr);

    var_r8 = 1;

    for (var_r10 = pAddr; var_r10 < OS_GetCurrentThread()->stackHi; var_r10++) {
        uintptr_t temp_r3 = *var_r10;

        if ((temp_r3 >= 0x02000000 && temp_r3 < (uintptr_t) CODE_HI) || (temp_r3 >= 0x01ff8000 && temp_r3 < 0x02000000)) {
            Vec2b sp8;
            sp8.x = 23;
            sp8.y = var_r8;
            DisplayDebugTextF(1, &sp8, 0, 0, "%08X", temp_r3);

            var_r8++;

            if (var_r8 >= 0x18) {
                break;
            }
        }
    }
}

THUMB_BEGIN

void SysFault::func_0201245c(void* param1) {
    data_02049984.PrintException((OSUnkContext*) param1);
}

void SysFault::PrintLastFile() {
    char sp8[64];

    if (this->mpLastFile != NULL) {
        Vec2b sp6;
        sp6.x = 0;
        sp6.y = 0x15;
        DisplayDebugText(1, &sp6, 0, 0, "(LastFile)");

        strncpy(sp8, this->mpLastFile, sizeof(sp8) - 1);
        sp8[ARRAY_LEN(sp8)] = '\0';

        Vec2b sp4;
        sp4.x = 0;
        sp4.y = 0x16;
        DisplayDebugText(1, &sp4, 0, 0, sp8);
    }
}

void SysFault::PrintDoubleException() {
    func_0201b2e4();

    Vec2b sp8;
    sp8.x = 16;
    sp8.y = 0;
    DisplayDebugTextF(0, &sp8, 0, 1, "ニジュウレイガイ(%d)", this->mUnk_05); // "double exception"
}

void SysFault::VPrintAssert(const char* file, s32 line, const char* fmt, va_list args) {
    func_0201b2e4();

    Vec2b sp16;
    sp16.x = 0;
    sp16.y = 0;
    DisplayDebugText(false, &sp16, 0, 0, "Assertion Failed!!");

    Vec2b sp14;
    sp14.x = 0;
    sp14.y = 2;
    DisplayDebugTextF(true, &sp14, 0, 0, "FILE: %s", file);

    Vec2b sp12;
    sp12.x = 0;
    sp12.y = 3;
    DisplayDebugTextF(true, &sp12, 0, 0, "LINE: %d", line);

    wchar_t sp18[64];
    sp18[0]                   = L'\0';
    sp18[ARRAY_LEN(sp18) - 1] = L'\0';
    OS_VSNPrintf((char*) &sp18, sizeof(sp18), fmt, args);

    Vec2b sp10;
    sp10.x = 0;
    sp10.y = 6;
    DisplayDebugText(1, &sp10, 0, 0, (char*) &sp18);

    PrintCourseInfos();
    PrintLoadedOverlayList(0, 0);

    this->mUnk_05++;

    PrintRegion();
    this->PrintLastFile();
}

void SysFault::PrintAssert(char* file, s32 line, char* msg, ...) {
    va_list args;

    va_start(args, msg);

    this->VPrintAssert(file, line, msg, args);

    va_end(args);

    this->func_020125c8();
}

void SysFault::func_020125c8() {
    this->ShowError(ErrorType_Assert);
}

void SysFault::PrintException(OSUnkContext* pCtx) {
    if (this->mUnk_05 != 0) {
        this->PrintDoubleException();
    } else {
        this->mUnk_05++;
        this->mUnk_05++;
        this->mUnk_05++;
        this->mUnk_05++;
        this->mUnk_05++;
        this->mUnk_05++;
        this->mUnk_05++;
        this->mUnk_05++;
        this->mUnk_05++;
        this->mUnk_05 = 100;

        func_0201b2e4();

        this->mUnk_05++;
        Vec2b sp1E;
        sp1E.x = 0;
        sp1E.y = 0;
        DisplayDebugText(0, &sp1E, 0, 0, "レイガイ ハッセイ"); // "an exception occured"

        this->mUnk_05++;

        for (s32 iReg = 0; iReg < 13; iReg++) {
            Vec2b sp1C;
            sp1C.x = 0;
            sp1C.y = iReg + 2;
            DisplayDebugTextF(0, &sp1C, 0, 0, "R%02d  = 0x%08X", iReg, pCtx->regs[iReg]);
        }

        Vec2b sp1A;
        this->mUnk_05++;
        sp1A.x = 0;
        sp1A.y = 15;
        DisplayDebugTextF(0, &sp1A, 0, 0, "SP   = 0x%08X", pCtx->sp);

        Vec2b sp18;
        this->mUnk_05++;
        sp18.x = 0;
        sp18.y = 16;
        DisplayDebugTextF(0, &sp18, 0, 1, "LR   = ");

        Vec2b sp16;
        sp16.x = 7;
        sp16.y = 16;
        DisplayDebugTextF(0, &sp16, 0, 0, "0x%08X", pCtx->lr);

        Vec2b sp14;
        this->mUnk_05++;
        sp14.x = 0;
        sp14.y = 17;
        DisplayDebugTextF(0, &sp14, 0, 1, "PC   = ");

        Vec2b sp12;
        sp12.x = 7;
        sp12.y = 17;
        DisplayDebugTextF(0, &sp12, 0, 0, "0x%08X", pCtx->pc);

        Vec2b sp10;
        this->mUnk_05++;
        sp10.x = 0;
        sp10.y = 18;
        DisplayDebugTextF(0, &sp10, 0, 0, "CPSR = 0x%08X", pCtx->cpsr);

        Vec2b spE;
        this->mUnk_05++;
        spE.x = 0;
        spE.y = 19;
        DisplayDebugTextF(0, &spE, 0, 0, "SPSR = 0x%08X", pCtx->spsr);

        Vec2b spC;
        this->mUnk_05++;
        spC.x = 0;
        spC.y = 20;
        DisplayDebugTextF(0, &spC, 0, 0, "CP15 = 0x%08X", pCtx->cp15);

        this->mUnk_05++;
        PrintCourseInfos();

        this->mUnk_05++;
        PrintLoadedOverlayList((void*) pCtx->lr, (void*) pCtx->pc);

        this->mUnk_05++;
        PrintRegion();

        this->mUnk_05++;
        data_02049b80.func_02013ff8();

        this->mUnk_05++;
        this->PrintLastFile();

        this->mUnk_05++;
        PrintSP((u32*) pCtx->sp);

        this->mUnk_05 = 200;
    }

    this->ShowError(ErrorType_Exception);
}

bool SysFault::ExecutedButtonCombo(ErrorType error) {
    switch (error) {
        case ErrorType_Assert:
        case ErrorType_Exception: {
            data_02049b18.mButtons.func_02013b24(data_02049b18.mButtons.func_02013bbc());

            u16 expected = data_0203e0c4[this->mUnk_04];
            u16 press    = data_02049b18.mButtons.press;
            bool matched = press & expected;

            if (matched) {
                if (!(press & (u16) (~expected & 0x3FF) ? 1 : 0)) {
                    this->mUnk_04++;

                    if (this->mUnk_04 >= 10) {
                        return true;
                    }

                    goto block_21;
                }
            }

            if (!matched && press & 0x3FF) {
                this->mUnk_04 = 0;
            }

        block_21:
            return false;
        }
        case ErrorType_DataRead:
        case ErrorType_DataWrite:
        default:
            break;
    }

    return true;
}

static inline void PrintReadWriteError(s32 param1, s32 fontIndex) {
    UnkSystem2_UnkSubSystem11_Derived3 sp20;

    GXS_LoadBGPltt(&data_0203e0be, func_ov000_02068504(0) << 1, 6);
    MI_CpuClear32(G2S_GetBG0ScrPtr(), 0x800);

    sp20.mUnk_1C.mUnk_04 = data_ov000_020b4f84.GetFontUnkStruct1(fontIndex);
    sp20.func_ov000_020628e4(0, 0, GX_LCD_SIZE_X, GX_LCD_SIZE_Y, 0, 0, 1, 0, 0);

    UnkSystem2_UnkSubSystem5_Base_10 sp80;
    UnkMsgDataStruct1 sp18;

    UnkSystem2_UnkSubSystem5_Base_10* ptr2 = (UnkSystem2_UnkSubSystem5_Base_10*) &sp80;
    sp80.func_ov000_0206869c(&sp20);

    UnkMsgDataStruct1* psp18 = (UnkMsgDataStruct1*) &sp18;
    psp18->func_ov000_02067a60(data_ov000_020b504c.mUnk_000, param1);

    sp80.func_ov000_020686a4(psp18->mUnk_00);
    sp80.func_ov000_02068fec();
    sp80.func_ov000_0206878c();
}

#pragma opt_propagation off

// https://decomp.me/scratch/6MrvD
void SysFault::ShowError(ErrorType error) {
    bool doDraw = false;

    func_02013214();
    data_02049bd4.func_02014d38(0);
    data_02049bd4.func_02014d38(1);
    data_02049bd4.func_02014d38(3);
    func_020196fc();
    GX_SetBankForBG(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(0x100);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    GX_SetVisiblePlane(1);
    GXS_SetVisiblePlane(1);
    G2_SetBG0Control(GX_BG_SCRSIZE_TEXT_256x256, GX_BG_COLORMODE_16, GX_BG_SCRBASE_0x0000, GX_BG_CHARBASE_0x04000, 0);
    G2S_SetBG0Control(GX_BG_SCRSIZE_TEXT_256x256, GX_BG_COLORMODE_16, GX_BG_SCRBASE_0x0000, GX_BG_CHARBASE_0x04000, 0);

    if (this->mUnk_05 < 255) {
        this->mUnk_05 = 255;

        switch (error) {
            case ErrorType_Assert:
            case ErrorType_Exception:
                func_0201b180(true, true);
                break;
            case ErrorType_DataRead:
            case ErrorType_DataWrite:
            default:
                break;
        }
    }

    this->mUnk_04 = 0;

    while (!this->ExecutedButtonCombo(error)) {
        func_020131ec();
    }

    while (true) {
        func_020131ec();

        switch (error) {
            case ErrorType_Assert:
            case ErrorType_Exception:
                func_0201b278(true, true);
                break;
            case ErrorType_DataRead:
                // "data could not be read" error
                PrintReadWriteError(0x25, FontIndex_DSZ2_msg);
                break;
            case ErrorType_DataWrite:
                // "data could not be written" error
                PrintReadWriteError(0x26, FontIndex_DSZ2_msg);
                break;
            default:
                break;
        }

        GX_SetMasterBrightness(0);
        GXS_SetMasterBrightness(0);

        if (gOverlayManager.mLoadedOverlays[OverlaySlot_4] == OverlayIndex_WirelessCommon) {
            func_ov020_020c86d8(&data_ov020_020e8580);
        }

        if (OverlayManager::func_020147a8()) {
            data_ov000_020b50c0.func_ov000_02069f58();
        }

        int waitTimer = 0;
        while (waitTimer <= 1 ? 0x3C : 0x7FFFFFFF) {
            func_020131ec();
            waitTimer++;
        }

        this->mUnk_05 = 0;
        OS_Panic();
    }
}

#pragma opt_propagation reset

THUMB_END
