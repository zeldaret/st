//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/ActorProfile.hpp"
#include "Actor/Actor_Derived1.hpp"
#include "global.h"
#include "types.h"

class ActorUnkLBCK_C4 : public Actor_C4 {
public:
    ActorUnkLBCK_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkLBCK : public Actor_Derived1 {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkLBCK();

    /* 4C */ virtual ~ActorUnkLBCK() override;
    /* 58 */ virtual void SetState(ActorState param1) override;

    // overlay 1
    void func_ov001_020bff34();

    // overlay 62
    void func_ov062_02159044(void);
    void func_ov062_02159078(void);
    void func_ov062_02159248(void);
    void func_ov062_0215925c(void);
    void func_ov062_02159270(void);
    void func_ov062_0215927c(void);
    void func_ov062_02159618(void);
    void func_ov062_0215963c(void);
    void func_ov062_021596e0(void);
    void func_ov062_0215995c(void);
    void func_ov062_021599a8(void);
};

class ActorProfileUnkLBCK : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkLBCK();
    ~ActorProfileUnkLBCK();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkLBCK* GetProfile();
};
