//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "MapObject/MapObject.hpp"
#include "global.h"
#include "nitro/types.h"
#include "types.h"

class ActorUnkNAVI_C4 : public Actor_C4 {
public:
    ActorUnkNAVI_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkNAVI : public Actor {
public:
    /* 000 (base) */
    /* 094 */ PAD(0x94, 0x324);
    /* 324 */ MapObject* mUnk_324; // from MapObjectUnkWDST

    ActorUnkNAVI();

    /* 4C */ virtual ~ActorUnkNAVI() override;

    void func_ov052_02134f8c(void);
    void func_ov052_02134fa0(void);
    void func_ov052_02135084(void);
    void func_ov052_021350a4(void);
    void func_ov052_02135100(void);
    void func_ov052_021352b0(void);
    void func_ov052_02135310(void);
    void func_ov052_021353b0(void);
    void func_ov052_021355f8(void);
    void func_ov052_02135674(void);
    void func_ov052_02135830(void);
    void func_ov052_02135854(void);
    void func_ov052_02135990(void);
    void func_ov052_021359b0(void);
    void func_ov052_021359c4(void);
    void func_ov052_021359dc(void);
    void func_ov052_02135a0c(void);
    void func_ov052_02135a44(void);
    void func_ov052_02135a5c(void);
    void func_ov052_02135a7c(void);
    void func_ov052_02135aac(void);
    void func_ov052_02135ab8(void);
    void func_ov052_02135ad8(void);
    void func_ov052_02135af8(void);
    void func_ov052_02135b0c(void);
    void func_ov052_02135b28(void);
};

class ActorProfileUnkNAVI : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkNAVI();
    ~ActorProfileUnkNAVI();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkNAVI* GetProfile();
};
