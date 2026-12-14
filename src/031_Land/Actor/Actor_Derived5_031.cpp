#include "Actor/Actor.hpp"
#include "Course/CourseManager.hpp"
#include "Render/ModelRender.hpp"
#include "Unknown/UnkStruct_027e09bc.hpp"
#include "nitro/fx/consts.h"

Actor_Derived4::Actor_Derived4() {}

bool Actor_Derived4::Init(unk32 param1) {
#pragma unused(param1)

    this->mPos.x -= FX32_HALF;
    this->mPos.z -= FX32_HALF;

    MapManagerBase* pMapMgr = gpCourseManager->mpMapMgr;

    this->mPos.y = 0;

    pMapMgr->mUnk_12A = false;
    pMapMgr->mUnk_12D = true;

    return true;
}

void Actor_Derived4::Setup() {
    UnkStruct_027e09bc_0C* ptr = data_027e09bc->mUnk_04[1][0];
    ptr->func_ov000_0207834c(&this->mPos, func_ov000_02077590(7), 0x00);
}

Actor_Derived5::Actor_Derived5() :
    mUnk_94(NULL) {}

bool Actor_Derived5::Init(unk32 param1) {
    this->mUnk_94.vfunc_08(this->vfunc_54());
    return this->Actor_Derived4::Init(param1);
}

void Actor_Derived5::vfunc_2C(unk32 param1) {
#pragma unused(param1)

    this->mUnk_94.vfunc_18(&this->mPos);
}

G3d_Model* Actor_Derived5::vfunc_54() {
    return NULL;
}

bool Actor_Derived6::Init(unk32 param1) {
    this->mUnk_94.vfunc_08(this->vfunc_54());
    this->mUnk_94.func_ov000_0205a7e0(0x03);
    this->mUnk_94.func_ov000_02057d9c();
    return this->Actor_Derived4::Init(param1);
}

G3d_Model* Actor_Derived6::vfunc_54() {
    return NULL;
}

void Actor_Derived6::vfunc_2C(unk32 param1) {
#pragma unused(param1)

    this->mUnk_94.vfunc_18(&this->mPos);
}

bool Actor_Derived7::Init(unk32 param1) {
    this->mUnk_94.vfunc_08(this->vfunc_54());
    this->mUnk_94.func_ov000_0205a7e0(0x03);
    this->mUnk_94.func_ov000_02057d9c();
    return this->Actor_Derived4::Init(param1);
}

G3d_Model* Actor_Derived7::vfunc_54() {
    return NULL;
}

void Actor_Derived7::vfunc_2C(unk32 param1) {
#pragma unused(param1)

    this->mUnk_94.vfunc_18(&this->mPos);
}
