//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkEVCH_C4 : public Actor_C4 {
public:
    ActorUnkEVCH_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkEVCH : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkEVCH();

    /* 4C */ virtual ~ActorUnkEVCH() override;

    void func_ov047_02135224(void);
    void func_ov047_0213522c(void);
    void func_ov047_02135268(void);
    void func_ov047_021352e4(void);
    void func_ov047_021352f8(void);
};

class ActorProfileUnkEVCH : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkEVCH();
    ~ActorProfileUnkEVCH();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkEVCH* GetProfile();
};
