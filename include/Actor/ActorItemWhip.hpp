//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "Actor/Actor_Derived3.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"
#include "global.h"
#include "nitro/types.h"
#include "types.h"

typedef enum ActorItemWhipState_ {
    ActorItemWhipState_0 = 0,
    ActorItemWhipState_Max,
} ActorItemWhipState;

class ActorItemWhipBase_18C {
public:
    /* 00 */ PAD(0x00, 0x20);
    /* 20 */ unk32 mUnk_20;
    /* 24 */ unk32 mUnk_24;
    /* 28 */ unk32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */ unk32 mUnk_30;
    /* 34 */ unk32 mUnk_34;
    /* 38 */ unk16 mUnk_38;
    /* 3A */ unk8 mUnk_3A;
    /* 3C */

    ActorItemWhipBase_18C(unk32 param1, unk32 param2, unk32 param3, unk32 param4);

    // overlay 31
    void func_ov031_020f5a7c();
    void func_ov031_020f5b7c(Actor_Derived3_94_Entry* param1);
    void func_ov031_020f5b94();
};

class ActorItemWhipBase_1C8 : public UnkStruct_ov031_Items_00 {
public:
    /* 00 (base) */
    /* 04 */

    // data_ov031_02114424
    /* 08 */ virtual bool vfunc_08(const UnkStruct_ov031_020f3310* param1, unk32 param2) override;
    /* 0C */ virtual bool vfunc_0C(RefStruct ref, UnkStruct_ov031_020e54d4* param2, const VecFx32* param3,
                                   const VecFx32* param4) override;
};

class ActorItemWhipBase : public Actor_Derived3 {
public:
    /* 000 (base) */
    /* 180 */ UnkSystem6_Derived2 mUnk_180;
    /* 18C */ ActorItemWhipBase_18C mUnk_18C;
    /* 1C8 */ ActorItemWhipBase_1C8 mUnk_1C8;
    /* 1CC */ unk32 mUnk_1CC;
    /* 1D0 */ Sphere mUnk_1D0;
    /* 1E0 */

    ActorItemWhipBase();

    // data_ov031_02114440
    /* 18 */ virtual bool Init(unk32 param1) override;
    /* 20 */ virtual void Update() override;
    /* 2C */ virtual void vfunc_2C(unk32 param1) override;

    // overlay 31
    void func_ov031_020f419c();
    void func_ov031_020f41e0();
    void func_ov031_020f4284();
    void func_ov031_020f4320();
    void func_ov031_020f4538(Sphere* param1);

    static void func_ov031_020f439c(VecFx32* param1, VecFx16* param2, u32 param3);
    static void func_ov031_020f442c(const VecFx32* param1);
};

class ActorItemWhip_248 : public UnkStruct_ov031_Items_00_Base {
public:
    /* 00 (base) */
    /* 04 */ PAD(0x04, 0x24);
    /* 24 */

    ActorItemWhip_248();
};

class ActorItemWhip_24C_40 : public UnkStruct_ov031_Items_00_Base {
public:
};

class ActorItemWhip_24C {
public:
    /* 00 */ PAD(0x00, 0x20);
    /* 20 */ ActorItemWhip_24C_40 mUnk_20;
    /* 24 */ PAD(0x24, 0x44);
    /* 44 */

    ActorItemWhip_24C();
};

class ActorItemWhip : public ActorItemWhipBase {
public:
    /* 00 (base) */
    /* 1E0 */ unk32 mUnk_1E0;
    /* 1E4 */ UnkStruct_ov031_Items_01_Derived4 mUnk_1E4;
    /* 22C */ unk8 mUnk_22C;
    /* 230 */ unk32 mUnk_230;
    /* 234 */ unk32 mUnk_234;
    /* 238 */ unk32 mUnk_238;
    /* 23C */ unk32 mUnk_23C;
    /* 240 */ unk32 mUnk_240;
    /* 244 */ unk32 mUnk_244;
    /* 248 */ ActorItemWhip_248 mUnk_248;
    /* 24C */ ActorItemWhip_24C mUnk_24C;
    /* 2B0 */ RefStruct mUnk_2B0;
    /* 2B4 */ RefStruct mUnk_2B4;
    /* 2B8 */ unk8 mUnk_2B8;
    /* 2B9 */ unk8 mUnk_2B9;
    /* 2BC */

    ActorItemWhip();

    // data_ov031_021130ac
    /* 18 */ WEAK virtual bool Init(unk32 param1) override; //! TODO: remove weak
    /* 20 */ virtual void Update() override;
    /* 24 */ virtual void vfunc_24() override;
    /* 2C */ virtual void vfunc_2C(unk32 param1) override;
    /* 4C */ virtual ~ActorItemWhip() override;
    /* 54 */ virtual void vfunc_54() override;
    /* 58 */ virtual unk32 vfunc_58() override;

    // overlay 31
    void func_ov031_020e67dc(VecFx32* param1);
    void func_ov031_020e6858();

    static void func_ov031_020e0f30(RefStruct ref);

    // overlay 105
    void func_ov105_02188ebc(void);
    void func_ov105_02189284(void);
    void func_ov105_0218952c(void);
    void func_ov105_021897c0(void);
    void func_ov105_02189df0(void);
    void func_ov105_02189e2c(void);
    void func_ov105_02189e90(void);
    void func_ov105_02189ec4(void);
    void func_ov105_02189ef8(void);
    BOOL func_ov105_02189f28(void);
    void func_ov105_02189f80(RefStruct ref);
    void func_ov105_02189fc8(RefStruct ref);
    void func_ov105_0218a010(void);
    void func_ov105_0218a044(void);
    void func_ov105_0218a078(void);
};

class ActorProfileItemWhip : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileItemWhip();

    /* 0C */ virtual Actor* Create();

    static ActorProfileItemWhip* GetProfile();
};
