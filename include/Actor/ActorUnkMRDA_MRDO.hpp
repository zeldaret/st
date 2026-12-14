//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

// --- Actor MRDA ---

class ActorUnkMRDA_C4 : public Actor_C4 {
public:
    ActorUnkMRDA_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkMRDA : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkMRDA();

    /* 4C */ virtual ~ActorUnkMRDA() override;
};

class ActorProfileUnkMRDA : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkMRDA();
    ~ActorProfileUnkMRDA();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkMRDA* GetProfile();
};

// --- Actor MRDO ---

class ActorUnkMRDO_C4 : public Actor_C4 {
public:
    ActorUnkMRDO_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkMRDO : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkMRDO();

    /* 4C */ virtual ~ActorUnkMRDO() override;
};

class ActorProfileUnkMRDO : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkMRDO();
    ~ActorProfileUnkMRDO();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkMRDO* GetProfile();
};
