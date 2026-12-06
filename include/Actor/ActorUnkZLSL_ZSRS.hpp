#pragma once

#include "Render/ModelRender.hpp"
#include "Unknown/UnkStruct_ov000_020b31a8.hpp"
#include "Unknown/UnkStruct_ov000_020b31f0.hpp"
#include "global.h"

// clang-format off
#include "Unknown/ActorUnkZSRS_120.hpp"
#include "Unknown/ActorUnkZLSL_27CC.hpp"
#include "Unknown/ActorUnkZLSL_2700.hpp"
#include "Render/ModelRender_ov031_02113670.hpp"
// clang-format on

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "Actor_Derived1.hpp"
#include "RefStruct.hpp"
#include "Unknown/ActorUnkZLSL_1690.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "nitro/types.h"
#include "nns/g3d/g3d.h"
#include "types.h"

class ActorUnkZLSL;
class ModelRender_ov031_02113670;

enum ActorUnkZLSLState_ {
    ActorUnkZLSLState_OpenArms                   = 0, // ZLSL arms are open
    ActorUnkZLSLState_1                          = 1,
    ActorUnkZLSLState_2                          = 2,
    ActorUnkZLSLState_3                          = 3,
    ActorUnkZLSLState_RotateClosedArms           = 4,  // Rotate body towards Actor go to state 5
    ActorUnkZLSLState_ClosedArms                 = 5,  // ZLSL arms are closed
    ActorUnkZLSLState_FollowPath                 = 6,  // used when ZLSL go ahead in first cave and encounter rats
    ActorUnkZLSLState_RotateOpenArms             = 7,  // Rotate body towards Actor go to state 0
    ActorUnkZLSLState_Idle                       = 8,  // always on the side of Link
    ActorUnkZLSLState_TakePhantomControl         = 9,  // Control a Phantom
    ActorUnkZLSLState_TakeHumanShape             = 10, // Take human shape and go to state 5 called when exiting Link or Phantom
    ActorUnkZLSLState_GoOrbShapeAndIdle          = 11, // Return to Link in orb form and go to state idle
    ActorUnkZLSLState_12                         = 12, // Return to Link in orb form and go to state idle
    ActorUnkZLSLState_TakeHumanShapeTrainStation = 13, // Take human shape and go to state 14 (train station)
    ActorUnkZLSLState_FollowLink                 = 14,
    ActorUnkZLSLState_DuetFinale                 = 15,
    ActorUnkZLSLState_16                         = 16,
    ActorUnkZLSLState_Max
};

class ActorUnkZSRS : public Actor_Derived1 {
public:
    /* 000 (base) */
    /* 0120 */ ActorUnkZSRS_120 mUnk_0120;
    /* 1620 */

    ActorUnkZSRS(ModelRender* param1, G3d_Model* pModel, UnkActorFileSystem2* param2, unk32 param3) :
        Actor_Derived1(param1, &this->mUnk_0120),
        mUnk_0120(param1, param2, pModel, param3) {}

    // data_ov031_02113944
    // ~ActorUnkZSRS();
};

class ActorUnkZLSL_2828 : public UnkSystem7 {
public:
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */

    ActorUnkZLSL_2828() :
        UnkSystem7(NULL),
        mUnk_04(-1),
        mUnk_08(0) {}
};

class ActorUnkZLSL : public ActorUnkZSRS {
public:
    /* 0000 (base) */
    /* 1620 */ ModelRender_ov031_02113670 mUnk_1620;
    /* 1680 */ PAD(0x1680, 0x1690);
    /* 1690 */ ActorUnkZLSL_1690 mUnk_1690;
    /* 26F4 */ Actor_Derived1_94 mUnk_26F4;
    /* 2700 */ ActorUnkZLSL_2700 mUnk_2700;
    /* 276C */ ModelRender mUnk_276C;
    /* 27CC */ ActorUnkZLSL_27CC mUnk_27CC;
    /* 2828 */ ActorUnkZLSL_2828 mUnk_2828;
    /* 2834 */ ActorBomb_unk mUnk_2834[4];
    /* 2864 */ Timer mUnk_2864;
    /* 2868 */ unk16 mUnk_2868;
    /* 286A */ unk16 mUnk_286A;
    /* 286C */ unk16 mUnk_286C;
    /* 286E */ unk16 mUnk_286E;
    /* 2870 */ unk16 mUnk_2870;
    /* 2872 */ s16 mUnk_2872;
    /* 2874 */ bool mUnk_2874;
    /* 2875 */ unk8 mUnk_2875;
    /* 2876 */ unk8 mUnk_2876;
    /* 2877 */ unk8 mUnk_2877;
    /* 2878 */ VecFx32Cpp mUnk_2878;
    /* 2884 */ unk32 mUnk_2884;
    /* 2888 */ fx32 mUnk_2888;
    /* 288C */ unk32 mUnk_288C;
    /* 2890 */ fx32 mUnk_2890;
    /* 2894 */ Sphere mUnk_2894;
    /* 28A4 */ VecFx32Cpp mUnk_28A4;
    /* 28B0 */ VecFx32Cpp mUnk_28B0;
    /* 28BC */ VecFx32Cpp mUnk_28BC;
    /* 28C8 */ unk32 mUnk_28C8;
    /* 28CC */ RefElem mUnk_28CC[4]; // target list?
    /* 28DC */ RefStruct mUnk_28DC;  // possessed phantom actor ref
    /* 28E0 */ unk16 mUnk_28E0;
    /* 28E2 */ unk16 mUnk_28E2;
    /* 28E4 */ unk16 mUnk_28E4;
    /* 28E6 */ unk16 mUnk_28E6; // pad?
    /* 28E8 */ VecFx32Cpp mUnk_28E8;
    /* 28F4 */ VecFx32Cpp mUnk_28F4;
    /* 2900 */ u16 mUnk_2900;
    /* 2902 */ unk16 mUnk_2902; // pad?
    /* 2904 */ unk32 mUnk_2904;
    /* 2908 */

    ActorUnkZLSL();

    // data_ov031_02113880
    /* 00 */ virtual void GetOffsetPos(VecFx32* pPos) const override;
    /* 18 */ virtual bool Init(unk32 param1) override;
    /* 20 */ virtual void Update() override;
    /* 2C */ virtual void vfunc_2C(unk32 param1) override;
    /* 4C */ virtual ~ActorUnkZLSL() override;
    /* 58 */ virtual void SetState(ActorState state) override;
    /* 68 */ virtual void vfunc_68() override;
    /* 6C */ virtual void vfunc_6C() override;
    /* 70 */ virtual void vfunc_70() override;
    /* 7C */ virtual unk32 vfunc_7C(unk32 param1) override;
    /* 80 */ virtual s16 vfunc_80(unk32 param1, unk32 param2, unk32 param3) override;
    /* 88 */ virtual bool vfunc_88() override;
    /* 8C */ virtual bool vfunc_8C() override;
    /* 98 */ virtual void vfunc_98(u32 param1) override;
    /* A4 */ virtual void vfunc_A4() override;
    /* AC */ virtual void vfunc_AC() override;
    /* B0 */ virtual void vfunc_B0() override;
    /* B4 */ virtual void vfunc_B4() override;

    void func_ov031_020ea674();
    void func_ov031_020ea7a8();
    void func_ov031_020ecbe0();
    void func_ov031_020eaa68();
    void func_ov031_020ea86c();
    void func_ov031_020ea868();
    void func_ov031_020ea864();
    void func_ov031_020eac64();
    void func_ov031_020ead0c();
    void func_ov031_020ec034();
    void func_ov031_020ec05c();
    void func_ov031_020ec0d4();
    void func_ov031_020eb5f8();
    void func_ov031_020ead7c();
    void func_ov031_020eb188();
    void func_ov031_020ebfd8();
    void func_ov031_020eafe0();
    void func_ov031_020eaa8c();
    void func_ov031_020ec164();
    void func_ov031_020eba58();
    bool func_ov031_020ee724();

    static void func_ov031_020ea100();
    static void func_ov031_020ee1f4(Actor* param1, G3d_RenderState* param2);

    // not sure where they go
    void func_ov031_020ea8c0();
    void func_ov031_020ea8c4();
    void func_ov031_020ea8c8();
    void func_ov031_020eaa88();
    void func_ov031_020eab0c();
    void func_ov031_020eab40(unk32 param1);
    void func_ov031_020eace0();
    void func_ov031_020ead78();
    void func_ov031_020eafb0();
    void func_ov031_020eb158();
    void func_ov031_020eb218();
    bool func_ov031_020eb2b0(VecFx32* param1, unk32 param2);
    void func_ov031_020eb61c();
    void func_ov031_020eba8c();
    void func_ov031_020ec028();
    void func_ov031_020ec058();
    void func_ov031_020ec0a8();
    void func_ov031_020ec12c();
    void func_ov031_020ec170();
    bool func_ov031_020ec3d0();
    bool func_ov031_020ec49c();
    unk32 func_ov031_020ec54c();
    void func_ov031_020ec6d8(bool param1);
    bool func_ov031_020ec8c4();
    void func_ov031_020ecc68(bool param1);
    void func_ov031_020ecea8(UnkAngleStruct param1, unk32 param2, unk32 param3, PlayerType playerType);
    void func_ov031_020ed0b0();
    void func_ov031_020ed3c0();
    UnkStackStruct2::Inner func_ov031_020ed47c(unk32 param2);
    void func_ov031_020ed4e4(unk32 param1, unk32 param2);
    bool func_ov031_020ed55c(unk32 param1);
    bool func_ov031_020ed6cc(unk32 param1);
    bool func_ov031_020ed8ac(fx32 param1);
    void func_ov031_020edc80();
    void func_ov031_020edd14(VecFx32* param1);
    void func_ov031_020edd54(RefStruct ref);
    void func_ov031_020ede30(RefStruct ref);
    void func_ov031_020edf98(RefStruct ref);
    unk16 func_ov031_020ee2c8();
    void func_ov031_020ee41c();
    void func_ov031_020ee4c4(UnkAngleStruct angle);
    void func_ov031_020ee654();
};

extern ActorUnkZLSL* gpActorUnkZLSL;

class ActorProfileUnkZSRS : public ActorProfile_Derived2 {
public:
    /* 00 (base) */

    ActorProfileUnkZSRS();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkZSRS* GetProfile();
};

class ActorProfileUnkZLSL : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkZLSL();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkZLSL* GetProfile();
};
