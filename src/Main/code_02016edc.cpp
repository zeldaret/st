#include "Actor/Actor.hpp"
#include "Actor/ActorManager.hpp"
#include "Actor/ActorRupee.hpp"
#include "CommonFuncs.hpp"
#include "MapObject/MapObject.hpp"
#include "MapObject/MapObjectManager.hpp"
#include "Unknown/UnkStruct_ov000_020b34c4.hpp"
#include "nitro/fx.h"

Actor* Actor::func_02016edc(const VecFx32* param1, Actor* param2) {
    Actor* temp_r0;
    s32 temp_r0_2;
    Actor** var_r5;
    fx32 var_r6;
    Actor* var_r7;

    UnkStruct_ov000_020b300C sp0;
    ActorManager* temp_r8 = gpActorManager;

    if (temp_r8->func_01fff350(&sp0, temp_r8->mActorTable) == temp_r8->mUnk_08) {
        return NULL;
    }

    var_r6 = -FX32_ONE;
    var_r7 = NULL;
    var_r5 = temp_r8->func_01fff350(&sp0, temp_r8->mActorTable);

    while (var_r5 != temp_r8->mUnk_08) {
        Actor* temp_r0 = *var_r5;

        if (param2 == NULL || param2 != temp_r0) {
            temp_r0_2 = func_01ffb9cc(&temp_r0->mPos, param1);

            if (var_r6 > temp_r0_2 || var_r6 == -FX32_ONE) {
                var_r6 = temp_r0_2;
                var_r7 = *var_r5;
            }
        }

        var_r5 = temp_r8->func_01fff350(&sp0, var_r5 + 1);
    }

    if (param2 == var_r7) {
        var_r7 = NULL;
    }

    return var_r7;
}

Actor* Actor::func_02016fbc(ActorId actorId, const VecFx32* param2, Actor* param3) {
    Actor* temp_r0;
    s32 temp_r0_2;
    Actor** var_r5;
    fx32 var_r6;
    Actor* var_r7;

    UnkStruct_ov000_020b3000 sp0(actorId);
    ActorManager* temp_r8 = gpActorManager;

    if (temp_r8->func_01fff350(&sp0, temp_r8->mActorTable) == temp_r8->mUnk_08) {
        return NULL;
    }

    var_r6 = -FX32_ONE;
    var_r7 = NULL;
    var_r5 = temp_r8->func_01fff350(&sp0, temp_r8->mActorTable);

    while (var_r5 != temp_r8->mUnk_08) {
        Actor* temp_r0 = *var_r5;

        if (param3 == NULL || param3 != temp_r0) {
            temp_r0_2 = func_01ffb9cc(&temp_r0->mPos, param2);

            if (var_r6 > temp_r0_2 || var_r6 == -FX32_ONE) {
                var_r6 = temp_r0_2;
                var_r7 = *var_r5;
            }
        }

        var_r5 = temp_r8->func_01fff350(&sp0, var_r5 + 1);
    }

    if (param3 == var_r7) {
        var_r7 = NULL;
    }

    return var_r7;
}

MapObject* UnkStruct_ov000_020b34c4::func_020170ac(VecFx32* param1) {
    MapObject** var_r4;
    s32 var_r5;
    MapObject* var_r6;
    MapObjectManager* temp_r7;

    temp_r7 = gpMapObjManager;
    var_r4  = temp_r7->func_01fff520(this, temp_r7->mMapObjTable);

    if (var_r4 == temp_r7->mUnk_08) {
        return 0;
    }

    var_r5 = func_01ffb9cc(&(*var_r4)->mPos, param1);
    var_r6 = *var_r4;

    while (var_r4 != temp_r7->mUnk_08) {
        if (*var_r4 == NULL) {
            break;
        }

        fx32 temp_r0_2 = func_01ffb9cc(&(*var_r4)->mPos, param1);

        if (var_r5 > temp_r0_2) {
            var_r5 = temp_r0_2;
            var_r6 = *var_r4;
        }

        var_r4 = temp_r7->func_01fff520(this, var_r4 + 1);
    }

    return var_r6;
}

const s32 ActorRupee::sRupeeAmounts[RupeeId_Max] = {
    [RupeeId_Green] = 1,    [RupeeId_Blue] = 5,   [RupeeId_Red] = 20,     [RupeeId_BigGreen] = 100,
    [RupeeId_BigRed] = 200, [RupeeId_Gold] = 300, [RupeeId_Rupoor] = -10, [RupeeId_BigRupoor] = -50,
};

s32 ActorRupee::GetRupeeAmount(RupeeId rupeeId) {
#if __MWERKS__
    s32 amounts[RupeeId_Max];
    amounts = ActorRupee::sRupeeAmounts;
    return amounts[rupeeId];
#else
    return ActorRupee::sRupeeAmounts[rupeeId];
#endif
}

bool Actor::IsPhantom(ActorId actorId) {
    switch (actorId) {
        case ActorId_PHTM:
        case ActorId_PMTB:
        case ActorId_PMTC:
        case ActorId_PMTD:
            return true;
        default:
            break;
    }

    return false;
}
