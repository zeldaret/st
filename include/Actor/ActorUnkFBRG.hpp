#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorId.hpp"
#include "Actor/ActorProfile.hpp"
#include "Render/ModelRender.hpp"
#include "Unknown/UnkFileSystem.hpp"
#include "Unknown/UnkStruct_ov000_0207f47c.hpp"
#include "Unknown/UnkStruct_ov000_0207f750.hpp"
#include "Unknown/UnkStruct_ov000_020b31a8.hpp"
#include "global.h"
#include "nitro/types.h"
#include "profile.hpp"

struct ActorProfileUnkFBRG;

// Probably inherits a class from SYRN
class ActorUnkFBRG_F4 : public UnkStruct_ov000_020b31a8 {
public:
    /* 1C */ UnkSystem5 mUnk_1C;
    /* 3C */

    ActorUnkFBRG_F4(ModelRender* param2, MapObjectProfile_Derived2_20_Base* param3, void* param4) :
        UnkStruct_ov000_020b31a8(&mUnk_1C, param2, param3),
        mUnk_1C(param4, NULL) {
        if (param3 != NULL) {
            mUnk_1C.mpModel = mUnk_10;
        }
    }
};

struct ActorUnkFBRG_130 {
    /* 00 */ PAD(0x00, 0x40);
    /* 40 */ unk32 mUnk_40;
};

class ActorUnkFBRG : public Actor {
public:
    /* 00 (base) */
    /* 94 */ ModelRender mUnk_94;
    /* F4 */ ActorUnkFBRG_F4 mUnk_F4;
    /* 130 */ ActorUnkFBRG_130 mUnk_130;
    /* 174 */ UnkStruct_ov000_0207f750 mUnk_174;
    /* 190 */ UnkStruct_ov000_0207f47c mUnk_190;
    /* 1A0 */ u16 mUnk_1A0;
    /* 1A4 */ PAD(0x1A4, 0x1A8); // Might belong to mUnk_190, needed to match actor size

    ActorUnkFBRG();

    /* 18 */ virtual bool Init(unk32 param1);
    /* 20 */ virtual void Update();
    /* 2C */ virtual void vfunc_2C(unk32 param1);
    /* 54 */ virtual void vfunc_54(unk32 param1);
};

class ActorProfile_ov094_02177984 : public ActorProfile_Derived1 {
public:
    /* 00 (base) */
    /* D8 */ UnkFileSystem5 mUnk_D8;
    /* EC */

    ActorProfile_ov094_02177984(ActorId actorId) :
        ActorProfile_Derived1(actorId) {};

    /* 10 */ virtual void vfunc_10() override;
    /* 18 */ virtual void vfunc_18() override;
};

class ActorProfileUnkFBRG : public ActorProfile_ov094_02177984 {
public:
    /* 00 (base) */
    /* EC */

    ActorProfileUnkFBRG();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkFBRG* GetProfile();
};
