#pragma once

#include "Actor/ActorUnkMLCK.hpp"
#include "Actor/ActorUnkVLCR.hpp"
#include "FileSelect/FileSelectUnkDraw.hpp"
#include "MapObject/MapObject.hpp"
#include "MapObject/MapObjectProfile.hpp"
#include "MapObject/MapObjectUnkGSST.hpp"
#include "MapObject/MapObjectUnkSWCB.hpp"
#include "MapObject/MapObjectUnkTRWS.hpp"
#include "MapObject/MapObjectUnkWLMP.hpp"
#include "Player/TouchControl.hpp"
#include "RefStruct.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "global.h"
#include "math.hpp"
#include "nitro/math.h"
#include "types.h"

class MapObjectUnkWDSTBase_2 {
public:
    /* 00 (vtable) */
    /* 04 */

    /* 00 */ virtual void vfunc2_00(unk32* param1) = 0;
};

class MapObjectUnkWDSTBase_4 : public ActorUnkMLCK_A0 {
public:
    /* 00 (vtable) */

    /* 00 */ virtual void vfunc_00() override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual void vfunc4_08() override;
};

typedef enum MapObjectUnkWDSTState_ {
    MapObjectUnkWDSTState_0,
    MapObjectUnkWDSTState_1,
    MapObjectUnkWDSTState_2,
    MapObjectUnkWDSTState_3,
    MapObjectUnkWDSTState_4,
    MapObjectUnkWDSTState_5,
    MapObjectUnkWDSTState_6,
    MapObjectUnkWDSTState_7,
    MapObjectUnkWDSTState_8,
    MapObjectUnkWDSTState_9,
    MapObjectUnkWDSTState_Max,
} MapObjectUnkWDSTState;

class MapObjectUnkWDST : public MapObject, MapObjectUnkWDSTBase_2, FileSelectManager_UnkDrawBase, MapObjectUnkWDSTBase_4 {
public:
    /* 000 (vtable MapObject) */
    /* 040 (vtable MapObjectUnkWDSTBase_2) */
    /* 044 (vtable FileSelectManager_UnkDrawBase) */
    /* 050 (vtable MapObjectUnkWDSTBase_4) */
    /* 054 */ ModelRender mUnk_54;
    /* 0B4 */ MapObjectUnkWDSTState mUnk_B4;
    /* 0B8 */ unk32 mUnk_B8; // Related to song index, probably an enum
    /* 0BC */ Timer mUnk_BC;
    /* 0C0 */ TouchControl mUnk_C0;
    /* 0E2 */
    /* 0E4 */ unk32 mUnk_E4;
    /* 0E8 */ unk32 mUnk_E8;
    /* 0EC */ unk16 mUnk_EC;
    /* 0EE */ Timer mUnk_EE;
    /* 0F4 */ unk32 mUnk_F4;
    /* 0F8 */ unk32 mUnk_F8;
    /* 0FC */ VecFx32Cpp mUnk_FC;
    /* 108 */ unk32 mUnk_108;
    /* 10C */ bool mUnk_10C;
    /* 10D */ bool mUnk_10D;
    /* 10E */ bool mUnk_10E;
    /* 10F */ unk8 mUnk_10F;
    /* 110 */ PlayerType mUnk_110;
    /* 114 */ PlayerType mUnk_114;
    /* 118 */ fx32 mUnk_118;
    /* 11C */ fx32 mUnk_11C;
    /* 120 */ UnkSystem7 mUnk_120;
    /* 124 */ Timer mUnk_124;
    /* 128 */ UnkStruct_WarpUnk1_50 mUnk_128;
    /* 150 */ bool mUnk_150;
    /* 151 */ unk8 mUnk_151;
    /* 154 */ UnkStruct_ov094_02169494 mUnk_154[2];
    /* 15C */ RefStruct mUnk_15C;
    /* 160 */ PlayerType mUnk_160;
    /* 164 */ MapObjectUnkTRWS* mUnk_164;
    /* 168 */ MapObjectUnkGSST* mUnk_168;
    /* 16C */ MapObjectUnkSWCB* mUnk_16C;

    MapObjectUnkWDST();

    // MapObject
    /* 00 */ virtual bool Init() override;
    /* 04 */ virtual void Setup() override;
    /* 08 */ virtual void vfunc_08() override;
    /* 0C */ virtual void vfunc_0C() override;
    /* 14 */ virtual void vfunc_14(unk32 param1) override;
    /* 1C */ virtual bool vfunc_1C(RefStruct param1, unk32 param2, VecFx32* param3) override;
    /* 28 */ virtual unk32 vfunc_28(PlayerType playerType, unk32 param2, unk32 param3) override;
    /* 30 */ virtual ~MapObjectUnkWDST();

    // MapObjectUnkWDSTBase_2
    /* 00 */ virtual void vfunc2_00(unk32* param1) override;

    // MapObjectUnkWDSTBase_3
    /* 08 */ virtual void vfunc2_08(unk32 param1) override;
    /* 20 */ virtual void vfunc_58(unk32 param1, unk32 param2) override;
    /* 1C */ virtual void vfunc_5C(unk32 param1) override;
    /* 24 */ virtual void vfunc_60() override;

    // MapObjectUnkWDSTBase_4
    /* 00 */ virtual void vfunc_00() override;
    /* 04 */ virtual bool vfunc_04() override;

    // MapObject

    void func_ov094_02171d4c(void);
    void func_ov094_02171e58(void);
    void func_ov094_02171e9c(void);
    void func_ov094_02171fbc(void);
    void func_ov094_02172030(void);
    void func_ov094_02172290(void);
    void func_ov094_021722e0(void);
    void func_ov094_021722f4(void);
    void func_ov094_021726a0(void);
    void func_ov094_021726ac(void);
    void func_ov094_021727d4(void);
    void func_ov094_021728a4(void);
    void func_ov094_02172930(void);
    void func_ov094_02172a18(void);
    void func_ov094_02172a44(void);
    void func_ov094_02172ae0(void);
    void func_ov094_02172af4(void);
    void func_ov094_02172bfc(void);
    void func_ov094_02172c94(MapObjectUnkWDSTState param1);
    void func_ov094_0217310c(void);
    static void func_ov094_021731e4(VecFx32* param1, MapObjectUnkWDST* param2, unk32 param3);
    static unk32 func_ov094_02173464(void);
    bool func_ov094_02173494(void);
    void func_ov094_021734d4(void);
    void func_ov094_021734fc(void);
    void func_ov094_02173514(void);
    void func_ov094_02173520(void);
    void func_ov094_02173574(void);
    void func_ov094_02173578(void);
    static unk32 func_ov094_02173584(unk32 param1);
    unk32 func_ov094_02173618(void);
    void func_ov094_02173620(void);
    void func_ov094_02173680(void);
    void func_ov094_021738c0(void);
};

class MapObjectProfileUnkWDST_Base : public MapObjectProfile_Derived2 {
public:
    /* 00 (base) */
    /* D4 */ MapObjectProfileUnkWDST_Base_D4 mUnk_D4;
    /* F8 */

    MapObjectProfileUnkWDST_Base(MapObjectId mapObjectId) :
        MapObjectProfile_Derived2(mapObjectId, mapObjectId),
        mUnk_D4() {
        VecFx32_Reset(&mUnk_D4.mUnk_0C);
    };
};

class MapObjectProfileUnkWDST : public MapObjectProfileUnkWDST_Base {
public:
    /* 00 (base) */
    /* F8 */

    MapObjectProfileUnkWDST();

    /* 0C */ virtual MapObject* Create();

    static MapObjectProfileUnkWDST* GetProfile();
};
