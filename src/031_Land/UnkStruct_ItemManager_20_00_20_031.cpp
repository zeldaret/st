#include "Actor/ActorId.hpp"
#include "Actor/ActorManager.hpp"
#include "Item/ItemManager.hpp"
#include "Unknown/UnkStruct_027e0cdc.hpp"
#include "nitro/math.h"

void UnkStruct_ItemManager_20_00_20::func_ov031_020e096c() {
    this->mUnk_00.x = 0x00;
    this->mUnk_00.y = 0x00;
    this->mUnk_00.z = 0x00;
    this->mUnk_0C   = 0x00;
    this->mUnk_0E   = 0;
    this->mUnk_0F   = 0;
}

unk32 UnkStruct_ItemManager_20_00_20::func_ov031_020e098c(VecFx32* param1) {
    if ((this->mUnk_0C & 0x01) && !data_027e0cdc->func_ov000_02082a28(0x0D)) {
        fx32 x = *(volatile fx32*) &this->mUnk_00.x;
        fx32 y = this->mUnk_00.y;
        fx32 z = this->mUnk_00.z;

        param1->x = x;
        param1->y = y;
        param1->z = z;

        return 0x0D;
    }

    return 0x00;
}

void UnkStruct_ItemManager_20_00_20::func_ov031_020e09ec(bool param1, bool param2) {
    if (param1) {
        this->func_ov031_020e096c();
        return;
    }

    bool bVar2 = param2 && !(this->mUnk_0C & 0x02);

    if (param2) {
        this->mUnk_0C |= 0x02;
    } else {
        this->mUnk_0C &= ~0x02;
    }

    if (!(this->mUnk_0C & 0x01)) {
        return;
    }

    if (bVar2) {
        *(vu16*) &this->mUnk_0C |= 0x04;
    }

    if ((this->mUnk_0C & 0x04) && this->mUnk_0E == 0) {
        this->func_ov031_020e096c();
        return;
    }

    if (this->mUnk_0E != 0) {
        this->mUnk_0E--;

        if (this->mUnk_0E == 0 && (this->mUnk_0C & 0x08)) {
            this->func_ov031_020e096c();
        }
    }

    if (this->mUnk_0F != 0) {
        this->mUnk_0F--;

        if (this->mUnk_0F == 0) {
            this->func_ov031_020e096c();
        }
    }
}

void UnkStruct_ItemManager_20_00_20::func_ov031_020e0ad4(const VecFx32* param1) {
    VecFx32_Copy(param1, &this->mUnk_00);
    this->mUnk_0C |= 0x01;
    this->mUnk_0E = 10;
    this->mUnk_0F = 0;
}

void UnkStruct_ItemManager_20_00_20::func_ov031_020e0b08(const VecFx32* param1) {
    if (this->mUnk_0C & 0x01) {
        VecFx32_Copy(param1, &this->mUnk_00);
        this->mUnk_0F = 24;
    }
}

//! TODO: make it global?
static inline bool CheckRef(RefStruct ref) {
    if (ref.common.unk_00 == 0x100 && ref.common.unk_02 == 0x01) {
        return true;
    }

    if (ref.common.type == 0x01) {
        Actor* pActor = gpActorManager->func_01fff3b4(ref);

        if (pActor != NULL && pActor->GetActorId() == ActorId_KEYN) {
            return true;
        }
    }

    return false;
}

void UnkStruct_ItemManager_20_00_20::func_ov031_020e0b38(RefStruct ref, bool param2) {
    if (!(this->mUnk_0C & 0x01)) {
        return;
    }

    if (this->mUnk_0E != 0) {
        *(vu16*) &this->mUnk_0C |= 0x08;
        return;
    }

    if (param2) {
        if (CheckRef(ref)) {
            this->mUnk_0F = 75;
        } else {
            this->mUnk_0F = 24;
        }
    } else {
        this->mUnk_0F = 24;
    }
}
