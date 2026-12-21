#pragma once

#include "types.h"

typedef bool (*SysHWEnableCallback)();
typedef void (*SysHWDisableCallback)();

typedef enum SysHWType {
    /* 0 */ SysHWType_BottomScreen,
    /* 1 */ SysHWType_TopScreen,
    /* 2 */ SysHWType_RenderingEngine,
    /* 3 */ SysHWType_LCD,
    /* 4 */ SysHWType_Max,
} SysHWType;

typedef enum SysHWFlag {
    /* -1 */ SysHWFlag_None            = -1,
    /*  1 */ SysHWFlag_BottomScreen    = (1 << SysHWType_BottomScreen),
    /*  2 */ SysHWFlag_TopScreen       = (1 << SysHWType_TopScreen),
    /*  4 */ SysHWFlag_RenderingEngine = (1 << SysHWType_RenderingEngine),
    /*  8 */ SysHWFlag_LCD             = (1 << SysHWType_LCD),
} SysHWFlag;

class SysHWController {
public:
    /* 00 */ vu16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ bool mIsSleeping;
    /* 08 */

    SysHWController();

    void EnableHW(SysHWType hwType);
    void DisableHW(SysHWType hwType);
    void ForceEnableHW(SysHWType hwType);
    void Update();
    void WakeUp();
    void Sleep();

    //! TODO: confirm that the name is good
    void ToggleSleepMode();

    static bool EnableBottomScreen(void);
    static bool EnableTopScreen(void);
    static bool EnableRenderingEngine(void);
    static void DisableRenderingEngine(void);
    static bool EnableLCD(void);
    static void DisableLCD(void);
    static void DisableTopScreen(void);
};

#define gHWController StaticInstance<SysHWController>::sInstance
