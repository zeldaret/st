#include "Actor/ActorUnkRMSBase.hpp"
#include "Actor/Actor.hpp"
#include "Course/CourseManager.hpp"

ActorUnkRMSBase::ActorUnkRMSBase() :
    mUnk_F4(NULL),
    mUnk_154(0),
    mUnk_155(0) {}

bool ActorUnkRMSBase::Init(unk32 param1) {
    bool res = Actor_Derived5::Init(param1);
    mUnk_F4.vfunc_08(this->vfunc_58());
    gpCourseManager->mpMapMgr->mUnk_12A = 1;
    return res;
}

void ActorUnkRMSBase::Setup() {}

void ActorUnkRMSBase::Update() {}

void ActorUnkRMSBase::vfunc_24() {
    this->Update();
}

void ActorUnkRMSBase::vfunc_2C(unk32 param1) {
    Actor_Derived5::vfunc_2C(param1);

    if (mUnk_154) {
        mUnk_F4.vfunc_18(&mPos);
    }
}
