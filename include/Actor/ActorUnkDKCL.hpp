//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkDKCL_C4 : public Actor_C4 {
public:
    ActorUnkDKCL_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkDKCL : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkDKCL();

    /* 4C */ virtual ~ActorUnkDKCL() override;

    void func_ov026_02104fcc(void);
    void func_ov026_02104fd4(void);
    void func_ov026_02105000(void);
    void func_ov026_02105014(void);
    void func_ov026_0210501c(void);
};

class ActorProfileUnkDKCL : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkDKCL();
    ~ActorProfileUnkDKCL();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkDKCL* GetProfile();
};
