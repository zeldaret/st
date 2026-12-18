#pragma once

#include "Game/GameMode.hpp"
#include "Game/GameModeStartUp.hpp"
#include "Save/SaveManager.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_ov017_020c3f70.hpp"
#include "global.h"
#include "nitro/os.h"
#include "types.h"

typedef void (*GameUnkCallback1)(void);
typedef void (*GameUnkCallback2)(unk32);
typedef unk32 (*GameUnkCallback3)(void);

class GameModeFileSelect;

class UnkStruct_02049a2c_1C : public UnkStruct_ov017_020c3f70_Base {
public:
    /* 00 (base) */
    /* CC */

    UnkStruct_02049a2c_1C();

    // data_020437d8 vtable
    /* 08 */ virtual void vfunc_08() override;
};

class Game {
public:
    /* 00 */ GameModeBase* mpCurrentGameMode;
    /* 04 */ GameModeCreateCallback createCallback;
    /* 08 */ GameUnkCallback1 mUnk_08; // seems related to entering and leaving houses/grottos??
    /* 0C */ unk32 mFrameCounter;
    /* 10 */ GameSaveSlot* mpSaveSlot;
    /* 14 */ GameUnkCallback2 mUnk_14; // only set for wireless stuff?
    /* 18 */ GameUnkCallback3 mUnk_18; // same as above
    /* 1C */ UnkStruct_02049a2c_1C mUnk_1C;
    /* E8 */

    GameModeFileSelect* GetGameModeFileSelect() {
        return (GameModeFileSelect*) this->mpCurrentGameMode;
    }

    Game();
    ~Game();

    // main
    void Run();
    void func_02013370(unk32 param1);
    bool TrySetCreateCallback(GameModeCreateCallback createCallback);

    static void func_02013184();
    static BOOL func_020131b0();
    static void func_020131ec();
    static void func_02013214();
    static bool func_0201328c();
    static void func_020132c8();
    static void func_020132dc(u32 param1);
    static void func_02013354(u32 param1);

    // overlay 0
    void func_ov000_020576d0();
    void func_ov000_0205770c();

    // overlay 18
    void func_ov018_020c48a4();
    void func_ov018_020c48f8(); // loads overlay 0

    static GameModeStartUp* func_ov018_020c4ba8();
};

#define gGame StaticInstance<Game>::sInstance
