//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkSPTT_C4 : public Actor_C4 {
public:
    ActorUnkSPTT_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkSPTT : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkSPTT();

    /* 4C */ virtual ~ActorUnkSPTT() override;

    void func_ov093_02176c70(void);
    void func_ov093_02176e18(void);
    void func_ov093_02176ea4(void);
    void func_ov093_02176ef8(void);
    void func_ov093_02176fa8(void);
};

class ActorProfileUnkSPTT : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkSPTT();
    ~ActorProfileUnkSPTT();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkSPTT* GetProfile();
};
