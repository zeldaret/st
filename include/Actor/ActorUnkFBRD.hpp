#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "ActorLokomos.hpp"
#include "ActorUnkZLSL_ZSRS.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"
#include "global.h"
#include "types.h"

extern VecFx32 data_027e07d4;

class ActorUnkFBRD;

enum ActorUnkFBRDState_ {
    ActorUnkFBRDState_0 = 0,
    ActorUnkFBRDState_1 = 1,
    ActorUnkFBRDState_2 = 2,
    ActorUnkFBRDState_3 = 3,
    ActorUnkFBRDState_Max
};

class ActorUnkFBRD_204 {
public:
    /* 000 */ PAD(0x000, 0x254);
    /* 254 */ unk16 mUnk_254;
};

class ActorUnkFBRD_1F8 : public UnkStruct_ov031_Items_00_Base {
public:
    /* 00 (base) */
    /* 04 */ ActorUnkFBRD *mUnk_04;
    /* 08 */ bool mUnk_08;
    /* 09 */ bool mUnk_09;
    /* 10 */
    /* 1C */

    ActorUnkFBRD_1F8(ActorUnkFBRD *actor);

    /* 08 */ virtual bool vfunc_08(const UnkStruct_ov031_020f3310 *param1, unk32 param2) override;
    /* 10 */ virtual bool vfunc_10(RefStruct param1, unk32 param2) override;
};

class ActorUnkFBRD_1CC : public Actor_9C {
public:
    /* 00 (base) */
    /* 20 */
    /* 1EC */ Actor_Derived1_94 mUnk_1EC;
    /* 1F8 */ ActorUnkFBRD_1F8 mUnk_1F8;
    /* 254 */ ActorUnkFBRD_204 *mUnk_204;
    /* 208 */ unk8 mUnk_208[0x24];
    /* 22C */ VecFx32Cpp mUnk_22C;
    /* 238 */ VecFx32Cpp mUnk_238;

    ActorUnkFBRD_1CC(ActorUnkFBRD *actor) :
        mUnk_1F8(actor),
        mUnk_204(NULL),
        mUnk_22C(data_027e07d4),
        mUnk_238(data_027e07d4) {
        this->mUnk_04 = 0x13119;
    }

    /* 04 */ virtual unk32 vfunc_04(RefStruct param1, unk32 param2, unk32 param3, unk32 *param4) override;
};

class ActorUnkFBRD : public Actor {
public:
    /* 000 (base) */
    /* 094 */ ActorLokomo_2BC mUnk_094;
    /* 100 */ ActorUnkKOKO_Unknown1 mUnk_100;
    /* 1CC */ ActorUnkFBRD_1CC mUnk_1CC;
    /* 244 */ unk32 mUnk_244;
    /* 248 */ unk32 mUnk_248;
    /* 24C */ unk32 mUnk_24C;
    /* 250 */ UnkAngleStruct mUnk_250;
    /* 252 */ UnkAngleStruct mUnk_252;
    /* 254 */ unk16 mUnk_254;
    /* 256 */ bool mUnk_256;
    /* 257 */ bool mUnk_257;
    /* 258 */

    ActorUnkFBRD();

    /* 18 */ virtual bool Init(unk32 param1) override;
    /* 1C */ virtual void Setup() override;
    /* 20 */ virtual void Update() override;
    /* 24 */ virtual void vfunc_24() override;
    /* 2C */ virtual void vfunc_2C(unk32 param1) override;
    /* 4C */ virtual ~ActorUnkFBRD() override;

    void SetState(ActorState state);
    void func_ov058_02149354();
    unk32 func_ov058_0214938c();
    bool func_ov058_021494c0();
    static void func_ov058_0214951c(VecFx32 *vec);
    void func_ov058_02149574(MtxFx33 *param1);
    void func_ov058_021495fc();
    void func_ov058_021496e4();
    void func_ov058_021498b4();
    void func_ov058_02149bcc();
    void func_ov058_02149c5c();
    void func_ov058_02149d84();
    void func_ov058_02149d98();
    void func_ov058_0214a36c();
    void func_ov058_0214a384();
    void func_ov058_0214a7e0();
    void func_ov058_0214a840();
    void func_ov058_0214a8d0();
    bool func_ov058_0214a8e4();
};

class ActorProfileUnkFBRD : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkFBRD();

    /* 0C */ virtual Actor *Create();

    static ActorProfileUnkFBRD *GetProfile();
};
