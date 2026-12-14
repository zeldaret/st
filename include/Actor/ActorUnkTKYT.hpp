//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkTKYT_C4 : public Actor_C4 {
public:
    ActorUnkTKYT_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkTKYT : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkTKYT();

    /* 4C */ virtual ~ActorUnkTKYT() override;

    void func_ov096_0217ac3c(void);
    void func_ov096_0217acdc(void);
    void func_ov096_0217acf8(void);
    void func_ov096_0217acfc(void);
    void func_ov096_0217ad00(void);
    void func_ov096_0217ad04(void);
    void func_ov096_0217ad08(void);
};

class ActorProfileUnkTKYT : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkTKYT();
    ~ActorProfileUnkTKYT();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkTKYT* GetProfile();
};
