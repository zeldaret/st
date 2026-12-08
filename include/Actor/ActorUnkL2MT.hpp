//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkL2MT_C4 : public Actor_C4 {
public:
    ActorUnkL2MT_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkL2MT : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkL2MT();

    /* 4C */ virtual ~ActorUnkL2MT() override;

    void func_ov044_0212c954(void);
    void func_ov044_0212c974(void);
    void func_ov044_0212c978(void);
};

class ActorProfileUnkL2MT : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkL2MT();
    ~ActorProfileUnkL2MT();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkL2MT* GetProfile();
};
