//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkEFRI_C4 : public Actor_C4 {
public:
    ActorUnkEFRI_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkEFRI : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkEFRI();

    /* 4C */ virtual ~ActorUnkEFRI() override;

    void func_ov098_02181e3c(void);
    void func_ov098_02181ed8(void);
};

class ActorProfileUnkEFRI : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkEFRI();
    ~ActorProfileUnkEFRI();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkEFRI* GetProfile();
};
