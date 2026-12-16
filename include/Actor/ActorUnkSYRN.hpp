//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "Unknown/UnkStruct_ov000_020b31a8.hpp"
#include "global.h"
#include "types.h"

class ActorUnkSYRN_C4 : public Actor_C4 {
public:
    ActorUnkSYRN_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class UnkStruct_ov094_0217728c : public UnkStruct_ov000_020b31a8 {
public:
    /* 1C */

    UnkStruct_ov094_0217728c(UnkSystem5* param1, ModelRender* param2, MapObjectProfile_Derived2_20_Base* param3) :
        UnkStruct_ov000_020b31a8(param1, param2, param3) {}

    /* 30 */ virtual s8 vfunc_30() override;
    /* 38 */ virtual void vfunc_38(unk32 param1, unk32 param2) override;
    /* 3C */ virtual void vfunc_3C() override;
};

class ActorUnkSYRN : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkSYRN();

    /* 4C */ virtual ~ActorUnkSYRN() override;

    void func_ov094_02169854(void);
    void func_ov094_02169868(void);
    void func_ov094_0216994c(void);
    void func_ov094_021699ec(void);
    void func_ov094_02169b24(void);
    void func_ov094_02169c2c(void);
    void func_ov094_02169c44(void);
    void func_ov094_02169cfc(void);
    void func_ov094_02169dd0(void);
    void func_ov094_02169eb4(void);
    void func_ov094_02169f54(void);
    void func_ov094_0216a030(void);
    void func_ov094_0216a04c(void);
    void func_ov094_0216a070(void);
    void func_ov094_0216a09c(void);
    void func_ov094_0216a0b8(void);
};

class ActorProfileUnkSYRN : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkSYRN();
    ~ActorProfileUnkSYRN();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkSYRN* GetProfile();
};
