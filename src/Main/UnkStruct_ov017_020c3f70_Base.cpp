#include "Game/Game.hpp"
#include "Unknown/UnkStruct_02049b80.hpp"
#include "Unknown/UnkStruct_ov017_020c3f70.hpp"

UnkStruct_ov017_020c3f70_Base::UnkStruct_ov017_020c3f70_Base(void* pAlloc, size_t allocSize, u32 prio) :
    mUnk_C8(0x00) {
    OS_CreateThread(&this->mThread, UnkStruct_ov017_020c3f70_Base::func_02013e44, this,
                    (void*) ((uintptr_t) pAlloc + allocSize), allocSize, prio);
}

UnkStruct_ov017_020c3f70_Base::~UnkStruct_ov017_020c3f70_Base() {
    while (this->mUnk_C4 != NULL) {
        if (OS_GetCurrentThread() == OS_GetMainThread()) {
            Game::func_020132c8();
        }
    }

    OS_DestroyThread(&this->mThread);
}

bool UnkStruct_ov017_020c3f70_Base::func_02013df0(UnkCallback param1, unk32 param2) {
    if (!this->func_02013e18(param1, param2)) {
        return false;
    }

    OS_WakeupThreadDirect(&this->mThread);
    return true;
}

bool UnkStruct_ov017_020c3f70_Base::func_02013e18(UnkCallback param1, unk32 param2) {
    if (this->mUnk_C4 == NULL) {
        this->mUnk_C4 = param1;
        this->mUnk_C8 = param2;
        return true;
    }

    return false;
}

void UnkStruct_ov017_020c3f70_Base::vfunc_08() {
    OS_SleepThread(NULL);
}

void UnkStruct_ov017_020c3f70_Base::func_02013e44(void* thisx_) {
    UnkStruct_ov017_020c3f70_Base* thisx = (UnkStruct_ov017_020c3f70_Base*) thisx_;

    while (true) {
        if (thisx->mUnk_C4 != NULL) {
            thisx->mUnk_C4(thisx->mUnk_C8);
            thisx->mUnk_C4 = NULL;
        }

        thisx->vfunc_08();
    }
}
