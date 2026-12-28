#pragma once

#include "Game/GameMode.hpp"
#include "LinkList.hpp"
#include "Player/TouchControl.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_02049b18.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "input.hpp"
#include "math.hpp"
#include "types.h"

#include <nitro/tp.h>

class GameModeManagerBase;
class GameModeManagerBase_104;
class GameModeManagerBase_104_0C;
class UnkStruct_0204a110_Sub2;
class UnkStruct_func_02019580;
class UnkStruct_func_0201c22c;

struct InputInformations {
    /* 00 */ unk32* pNextBtnId;
    /* 04 */ unk32* pBtnId;
    /* 08 */ Input* pInput;
    /* 0C */ TouchControl* pTouchControl;
};

struct UnkStruct6 {
    unk8* unk_00;
    unk32 nextBtnId;
};

class GameModeManagerBase_004_00 {
public:
    /* 00 */ PAD(0x00, 0x38);
    /* 38 */

    GameModeManagerBase_004_00(s16 param1);
    ~GameModeManagerBase_004_00();

    // overlay 0
    void func_ov000_0209f30c(void* param1, s32* param2);
    void func_ov000_0209f59c(unk16 param1, bool param2);
    void func_ov000_0209f6e4(unk32 param1);
    void func_ov000_0209f6fc();
    void func_ov000_0209f724(unk16 param1);
    void func_ov000_0209f740(unk16 param1);
    void func_ov000_0209f758(unk16 param1);
    UnkStruct_func_0201c22c* func_ov000_0209f920(unk32 param1);
    unk32 func_ov000_0209f994(unk32 param1, unk32 param2, unk32* param3, unk32* param4, unk32* param5);
    UnkStruct_func_02019580* func_ov000_0209f9c8(unk16 param1, unk32 param2);
    UnkStruct_func_02019590* func_ov000_0209f9ec(unk16 param1, unk32 param2);
};

struct UnkStruct_func_0201c22c {
    /* 00 */ PAD(0x00, 0x48);
    /* 48 */ bool mUnk_48;
};

class GameModeManagerBase_004 {
public:
    /* 00 */ GameModeManagerBase_004_00* mUnk_00[60];
    /* F0 */ bool mUnk_F0;
    /* F1 */ bool mUnk_F1;
    /* F4 */ unk32 mUnk_F4;
    /* F8 */ unk32 mUnk_F8;
    /* FC */

    GameModeManagerBase_004();
    ~GameModeManagerBase_004();

    // main
    void func_0201bf24();
    void func_0201bf54();
    void func_0201bf90();
    void func_0201bfec(unk16 param1);
    void func_0201c00c(unk32 param1, unk32 param2);
    void func_0201c068(unk16 param1, bool param2);
    void func_0201c0a4(unk16 param1);
    void func_0201c0c4(unk16 param1);
    void func_0201c0e4(GfxMode mode, GfxMode prevMode);
    unk32 func_0201c124(unk32 param1, unk32 param2, unk32* param3, unk32* param4, unk32* param5);
    UnkStruct_func_02019580* func_0201c19c(unk16 param1, unk32 param2);
    UnkStruct_func_02019590* func_0201c1e4(unk16 param1, unk32 param2);
    UnkStruct_func_0201c22c* func_0201c22c(unk32 param1);
    s32 func_0201c26c(unk16 param1);
    bool func_0201c2b0(unk32 param1);
    void func_0201c2e0(unk32 param1);
    void func_0201c3a4(unk32 param1);

    // overlay 1
    void func_ov001_020bd734(const s16* param1);
    void func_ov001_020bd784();
};

class GameModeManagerBase_104_0C : public LinkList<GameModeManagerBase_104_0C> {
public:
    /* 00 (vtable) */
    /* 04 (base) */
    /* 0C */

    // data_ov000_020b1e48 vtable
    /* 00 */ virtual ~GameModeManagerBase_104_0C();
    /* 08 */ virtual void vfunc_08(const InputInformations* param1);
    /* 0C */ virtual void vfunc_0C(const UnkStruct6* param1);
};

class AdventureModeManager_160_14;
class AdventureModeManager_160_18;
class AdventureModeManager_168_1C;
class AdventureModeManager_1B8;

class GameModeManagerBase_104 : public LinkList<GameModeManagerBase_104> {
public:
    /* 00 (vtable) */
    /* 04 (base) */
    /* 0C */ GameModeManagerBase_104_0C mUnk_0C;
    /* 18 */ bool mUnk_18; // do a screen?
    /* 19 */ bool mUnk_19; // do a screen?
    /* 1A */ bool mUnk_1A;
    /* 1C */

    GameModeManagerBase_104();

    // data_ov000_020b1e60 vtable
    /* 00 */ virtual ~GameModeManagerBase_104();
    /* 08 */ virtual void vfunc_08(Input* pButtons, TouchControl* pTouchControl);
    /* 0C */ virtual void vfunc_0C(unk32 param1);
    /* 10 */ virtual void vfunc_10(unk8* param1);
    /* 14 */ virtual void vfunc_14(unk8* param1);
    /* 18 */ virtual void vfunc_18(void);

    // overlay 88
    void func_ov088_0217230c();
};

class GameModeManagerBase {
public:
    /* 000 (vtable) */
    /* 004 */ GameModeManagerBase_004 mUnk_004;
    /* 100 */ UnkStruct_0204a110_Sub2* mUnk_100;
    /* 104 */ GameModeManagerBase_104 mUnk_104;
    /* 120 */ Input mButtons;
    /* 126 */ TouchControl mTouchControl;
    /* 148 */ unk32 mNextButtonID;
    /* 14C */ unk32 mButtonID;
    /* 150 */ bool mUnk_150;
    /* 150 */ unk8 mUnk_151;
    /* 150 */ unk8 mUnk_152;
    /* 150 */ unk8 mUnk_153;
    /* 154 */

    BOOL IsUnk150() {
        return this->mUnk_150;
    }

    GameModeManagerBase(UnkStruct_0204a110_Sub2* param1);
    void func_02018550(void);
    void func_02018554(void);
    void func_02018634(u16 speed);
    void* func_020186f8(unk32 param1);
    UnkStruct_func_0201c22c* func_02018704(unk32 param1);
    unk32 func_02018714(unk32 param1, unk32 param2, unk32* param3, unk32* param4, unk32* param5);
    UnkStruct_func_02019580* func_0201873c(unk16 param1, unk32 param2);
    UnkStruct_func_02019590* func_0201874c(unk16 param1, unk32 param2);
    void func_0201875c(void);
    void func_02018830(unk8* param1);
    void func_02018908();
    void func_02018984(unk8* param1);
    void func_02018a14(unk8* param1);
    void func_02018a8c(void);
    void func_02018a9c(unk32 param1, unk32 param2);
    void func_02018aac(unk32 param1, bool param2);
    void func_02018ac4(unk16 param1);
    bool func_02018ad4(void);
    bool func_02018af0(GameModeManagerBase_104* param1);
    bool func_02018b54(GameModeManagerBase_104* param1);
    bool func_02018b90(GameModeManagerBase_104* param1, unk8* param2);
    void func_02018bc4(unk32 param1);

    // data_02044064 vtable
    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04(unk32 param1);
    /* 08 */ virtual ~GameModeManagerBase();
    /* 10 */ virtual void vfunc_10();
    /* 14 */ virtual void vfunc_14();
    /* 18 */ virtual void vfunc_18();
    /* 1C */ virtual void vfunc_1C();
    /* 20 */ virtual void vfunc_20();
    /* 24 */ virtual void vfunc_24();
    /* 28 */ virtual void vfunc_28(unk8* param1);
    /* 2C */ virtual void DrawUI(unk8* param1);
    /* 30 */ virtual void vfunc_30(unk32 param1);
    /* 34 */ virtual void vfunc_34(GfxMode mode, GfxMode prevMode);

    static GameModeManagerBase* Create(UnkStruct_0204a110_Sub2* param1);
};

class TitleScreenManager_Base : public GameModeManagerBase {
public:
    /* 000 (base) */
    /* 154 */

    TitleScreenManager_Base();

    // data_ov000_020b1d14 vtable
    /* 08 */ virtual ~TitleScreenManager_Base() override;
    /* 10 */ virtual void vfunc_10() override;
    /* 38 */ virtual void vfunc_38(u32 sceneIndex, u8 roomIndex, unk16 param3, unk16 param4);
    /* 3C */ virtual void vfunc_3C();
    /* 40 */ virtual void vfunc_40();
    /* 44 */ virtual void vfunc_44();
    /* 48 */

    void func_ov000_02060fc8(unk32 param1, unk32 param2, unk32 param3, unk32 param4);
};

extern TitleScreenManager_Base* gpCurrentGameModeMgr;

class AdventureModeManager;

static inline AdventureModeManager* GetAdventureModeManager() {
    return (AdventureModeManager*) gpCurrentGameModeMgr;
}
