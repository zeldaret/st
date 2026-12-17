#pragma once

#include "Render/Skybox.hpp"
#include "files.h"
#include "math.hpp"
#include "types.h"

#include "Render/ModelRender.hpp"
#include "Save/SaveFile.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkFileSystem.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "profile.hpp"

#include <vector>

class MapObject_20;
class CourseManager;
class ActorUnkMLCK_A0;

template <typename T> class FixedVector {
private:
    /* 00 */ T* mpBegin;
    /* 04 */ T* mpEnd;
    /* 08 */ size_t mCapacity;

public:
    FixedVector() :
        mpBegin(NULL),
        mpEnd(NULL),
        mCapacity(0) {}

    void Init(T* pFrom, size_t capacity) {
        this->mpBegin   = pFrom;
        this->mpEnd     = pFrom;
        this->mCapacity = capacity;
    }

    T* begin() {
        return this->mpBegin;
    }

    T* end() {
        return this->mpEnd;
    }

    void grow_by(int n) {
        this->mpEnd += n;
    }
};

class UnkStruct_ov001_020c40f4 {
public:
    /* 00 */ VecFx32 mUnk_00;
    /* 0C */ s16 mUnk_0C;
    /* 0E */ u8 mUnk_0E;
    /* 0F */ u8 mUnk_0F;
    /* 10 */ unk32 mUnk_10;
    /* 14 */ unk32 mUnk_14;
    /* 18 */

    UnkStruct_ov001_020c40f4(int) {}
    UnkStruct_ov001_020c40f4() {
        this->mUnk_0E = -1;
        this->mUnk_0F = 0;
        this->mUnk_10 = 0;
        this->mUnk_14 = 0;
    }

    ~UnkStruct_ov001_020c40f4() {}

public:
    struct Predicate {
        unk32 type;
        unk32 id;
        Predicate(unk32 t, unk32 i) :
            type(t),
            id(i) {}

        bool operator()(const UnkStruct_ov001_020c40f4& elem) const {
            return type == elem.mUnk_0E && id == elem.mUnk_14;
        }
    };
};

class UnkStruct_027e0cd8_0C_Base_98 {
public:
    /* 00 */ PAD(0x00, 0xB0);
    /* B0 */

    UnkStruct_027e0cd8_0C_Base_98();
    ~UnkStruct_027e0cd8_0C_Base_98();

    // overlay 47
    void func_ov047_0213055c();
};

class UnkStruct_027e0cd8_0C_Base_148_00_Base {
public:
    /* 00 (vtable) */
    /* 04 */ PAD(0x04, 0x14);
    /* 14 */

    UnkStruct_027e0cd8_0C_Base_148_00_Base();

    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual bool vfunc_04();
};

class UnkStruct_027e0cd8_0C_Base_148_00 : public UnkStruct_027e0cd8_0C_Base_148_00_Base {
public:
    /* 00 (base) */
    /* 14 */ VecFx32x2 mUnk_14;
    /* 2C */

    UnkStruct_027e0cd8_0C_Base_148_00(ZMBEntryARAB* pARAB);
    ~UnkStruct_027e0cd8_0C_Base_148_00();
};

class UnkStruct_027e0cd8_0C_Base_148_01 : public UnkStruct_027e0cd8_0C_Base_148_00_Base {
public:
    /* 00 (base) */ PAD(0x14, 0x28);
    /* 28 */

    UnkStruct_027e0cd8_0C_Base_148_01(ZMBEntryARAB* pARAB);
    ~UnkStruct_027e0cd8_0C_Base_148_01();
};

class UnkStruct_027e0cd8_0C_Base_148_02 : public UnkStruct_027e0cd8_0C_Base_148_00_Base {
public:
    /* 00 (base) */ PAD(0x14, 0x34);
    /* 34 */

    UnkStruct_027e0cd8_0C_Base_148_02(ZMBEntryARAB* pARAB);
    ~UnkStruct_027e0cd8_0C_Base_148_02();
};

typedef u16 UnkFlags1;
enum UnkFlags1_ {
    UnkFlags1_None = 0,
    UnkFlags1_1    = 1,
    UnkFlags1_2    = 2,
    UnkFlags1_3    = 3,
    UnkFlags1_4    = 4,
    UnkFlags1_5    = 5,
    UnkFlags1_6    = 6,
    UnkFlags1_7    = 7,
    UnkFlags1_Max  = 8,
};

typedef u16 UnkFlags2;
enum UnkFlags2_ {
    UnkFlags2_None = 0,
    UnkFlags2_0    = 0,
    UnkFlags2_1    = 1,
    UnkFlags2_2    = 2,
    UnkFlags2_3    = 3,
    UnkFlags2_4    = 4,
    UnkFlags2_5    = 5,
    UnkFlags2_6    = 6,
    UnkFlags2_7    = 7,
    UnkFlags2_8    = 8,
    UnkFlags2_9    = 9,
    UnkFlags2_10   = 10,
    UnkFlags2_11   = 11,
    UnkFlags2_Max  = 12,
};

class UnkStruct_func_ov000_02080620 {
public:
    /* 00 (vtable) */
    /* 04 */ PAD(0x04, 0x14);
    /* 14 */ VecFx32x2 mUnk_14;
    /* 2C */

    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual bool vfunc_04();
};

class MapManagerBase {
public:
    /* 000 (vtable) */
    /* 004 */ SimpleNARCLoader mMapArcLoader;
    /* 010 */ ModelRender mSceneRender;
    /* 070 */ UnkFileSystem5 mUnk_070;
    /* 084 */ union {
        /* 84 */ wchar_t mUnk_084[2];
        struct {
            /* 084 */ u16 mUnk_084_00;
            /* 086 */ u16 mUnk_084_01;
        };
    };
    /* 088 */ SkyboxManager mSkyboxMgr;
    /* 098 */ UnkStruct_027e0cd8_0C_Base_98* mUnk_098;
    /* 09C */ Vec2us mUnk_09C;
    /* 0A0 */ VecFx32 mUnk_0A0;
    /* 0AC */ bool mUnk_0AC;
    /* 0AC */ bool mUnk_0AD;
    /* 0AC */ bool mUnk_0AE;
    /* 0AC */ bool mUnk_0AF;
    /* 0B0 */ u8 mUnk_0B0;
    /* 0B1 */ u8 mUnk_0B1;
    /* 0B2 */ u8 mUnk_0B2;
    /* 0B3 */ u8 mUnk_0B3;
    /* 0B4 */ ZeldaObjectList* mUnk_0B4;
    /* 0B8 */ ZeldaObjectList* mUnk_0B8[8]; // map objects
    /* 0D8 */ ZeldaObjectList* mUnk_0D8;
    /* 0DC */ ZeldaObjectList* mUnk_0DC[8]; // actors
    /* 0FC */ unk32 mUnk_0FC;
    /* 100 */ volatile BOOL mIsCS;
    /* 104 */ UnkFlags1 mUnk_104;
    /* 108 */ unk32 mUnk_108;
    /* 10C */ unk32 mUnk_10C;
    /* 110 */ unk32 mUnk_110; // environment type?
    /* 114 */ unk32 mUnk_114;
    /* 118 */ unk32 mUnk_118;
    /* 11C */ unk32 mUnk_11C;
    /* 120 */ unk32 mUnk_120;
    /* 124 */ unk32 mUnk_124;
    /* 128 */ UnkFlags2 mUnk_128;
    /* 12A */ bool mUnk_12A;
    /* 12B */ bool mUnk_12B;
    /* 12C */ bool mUnk_12C;
    /* 12D */ bool mUnk_12D;
    /* 12E */ bool mUnk_12E;
    /* 130 */ ZMBSectionROMB* mpROMB;
    /* 134 */ ZMBSectionCAME* mpCAME;
    /* 138 */ ZMBSectionCMPT* mpCMPT;
    /* 13C */ FixedVector<UnkStruct_ov001_020c40f4> mUnk_13C;                 // related to player
    /* 148 */ CustomVector<UnkStruct_027e0cd8_0C_Base_148_00_Base*> mUnk_148; // related to "arrange" stuff
    /* 154 */ CustomVector<EntranceInfo> mUnk_154;                            // exit list?
    /* 160 */

    MapManagerBase(CourseManager* pCourseMgr);

    /* 00 */ virtual ~MapManagerBase();
    /* 08 */ virtual void vfunc_08();
    /* 0C */ virtual void vfunc_0C();
    /* 10 */ virtual void vfunc_10();
    /* 14 */ virtual void vfunc_14();
    /* 18 */ virtual void vfunc_18();
    /* 1C */ virtual void vfunc_1C(const EntranceInfo* param1, bool param2, bool param3);
    /* 20 */ virtual void vfunc_20();
    /* 24 */ virtual void vfunc_24();
    /* 28 */ virtual fx32 vfunc_28(VecFx32* param1, unk32 param2, unk32 param3);
    /* 2C */ virtual void vfunc_2C();
    /* 30 */ virtual void LoadSceneModel(const EntranceInfo* param1);
    /* 34 */ virtual void ZMB_ParseROMB(ZMBSectionROMB* pROMB);
    /* 38 */ virtual void vfunc_38();
    /* 3C */ virtual void vfunc_3C();
    /* 40 */ virtual void vfunc_40(u8 spawnIndex);

    // itcm
    fx32 func_01ffedf4(Vec2bCpp* pPos);

    // overlay 0
    unk32 func_ov000_02080180(Vec2bCpp* param1);
    void func_ov000_020801b0(Vec2bCpp* param1, unk32 param2, unk32 param3);
    bool func_ov000_020802ec(u16 param1, VecFx32* param2);
    void func_ov000_020803ec(u16 param1);
    void func_ov000_0208053c(u16 param1);
    UnkStruct_027e0cd8_0C_Base_148_00* func_ov000_02080620(unk32 param1); //! TODO wrong class? weirdness with mUnk_14
    bool func_ov000_02080658(unk32 param1, EntranceInfo* param2);
    void func_ov000_020808f4(void* param1, Vec2bCpp* param2, u8 param3);
    void func_ov000_020809d8(unk32 param1, unk32 param2);
    unk32 func_ov000_02080a44();
    void func_ov000_02080a5c(VecFx32* param1);
    void func_ov000_02080a78(VecFx32* param1);
    bool func_ov000_02082008(Vec2bCpp* param1);
    bool func_ov000_0208217c(VecFx32* param1, unk32 param2);

    // overlay 1
    void func_ov001_020b85d0(const EntranceInfo* param1);
    void func_ov001_020b88c0(unk32 param1);
    void func_ov001_020b88ec();
    const UnkStruct_ov001_020c40f4* func_ov001_020b8a5c(unk32 spawnIndex, unk32 param1);
    void func_ov001_020b8aec();
    void func_ov001_020b8b94(ZMBEntryARAB* pARAB);
    void func_ov001_020b8c30(const EntranceInfo& param1);
    const EntranceInfo* func_ov001_020b8c80(unk32 param1);
    void func_ov001_020b8c90(ZMBSectionCMPT* pCMPT);
    void func_ov001_020b8c98(ZMBSectionCAME* pCAME);
    void InitSkybox();
    void func_ov001_020b8e24();
    void func_ov001_020b8e54();
};

class Actor;
class Actor_vfunc_30;

class UnkStruct_027e0cd8_0C_1D0 {
public:
    /* 00 (vtable) */
    /* 04 */

    UnkStruct_027e0cd8_0C_1D0();

    /* ?? */ virtual ~UnkStruct_027e0cd8_0C_1D0();

    // overlay 31
    void func_ov031_020d9314(unk32 param1, ActorUnkMLCK_A0* param2);
    void func_ov031_020d9398(void* param1);

    static void func_ov031_020d9368(Actor* pActor, Actor_vfunc_30* param2);

    // overlay 101
    void func_ov101_021837a0();
};

class MapManagerLand : public MapManagerBase {
public:
    /* 000 (base) */
    /* 160 */ SimpleNARCLoader* mUnk_160[4];
    /* 170 */ ModelRender_UnkSystem1* mUnk_170[4][5];
    /* 1C0 */ s32 mUnk_1C0[4];
    /* 1D0 */ UnkStruct_027e0cd8_0C_1D0* mUnk_1D0;
    /* 1D4 */ unk32 mUnk_1D4;
    /* 1D8 */ unk32 mUnk_1D8;
    /* 1DC */ bool mUnk_1DC;
    /* 1DD */ bool mUnk_1DD;
    /* 1E0 */

    MapManagerLand(CourseManager* pCourseMgr);

    // data_ov031_02112a0c
    /* 00 */ WEAK virtual ~MapManagerLand() override;
    /* 08 */ virtual void vfunc_08() override;
    /* 0C */ virtual void vfunc_0C() override;
    /* 1C */ virtual void vfunc_1C(const EntranceInfo* param1, bool param2, bool param3) override;
    /* 38 */ virtual void vfunc_38() override;

    // overlay 31
    void func_ov031_020d8720(s32 param1);
    void func_ov031_020d8738();
    void func_ov031_020d88c0();
    void func_ov031_020d8ae4();

    static void func_ov031_020d8cb8(G3d_RenderState* param1);
    static void func_ov031_020d8cd0(void* modelRender, G3d_RenderState* param1);

    // overlay 102
    void func_ov102_02184628();
};

class MapManagerTrain : public MapManagerBase {
public:
    /* 00 (base) */
    /* 04 */ PAD(0x160, 0x4F8);

    MapManagerTrain(CourseManager* pCourseMgr);

    // data_ov026_02136598
    /* 00 */ virtual ~MapManagerTrain() override;
    /* 08 */ virtual void vfunc_08() override;
    /* 0C */ virtual void vfunc_0C() override;
    /* 10 */ virtual void vfunc_10() override;
    /* 14 */ virtual void vfunc_14() override;
    /* 1C */ virtual void vfunc_1C(const EntranceInfo* param1, bool param2, bool param3) override;
    /* 20 */ virtual void vfunc_20() override;
    /* 24 */ virtual void vfunc_24() override;
    /* 28 */ virtual fx32 vfunc_28(VecFx32* param1, unk32 param2, unk32 param3) override;
    /* 30 */ virtual void LoadSceneModel(const EntranceInfo* param1) override;
    /* 38 */ virtual void vfunc_38() override;
    /* 3C */ virtual void vfunc_3C() override;
    /* 40 */ virtual void vfunc_40(u8 spawnIndex) override;
};

class MapManagerBattle : public MapManagerBase {
public:
    /* 00 (base) */

    MapManagerBattle(CourseManager* pCourseMgr);
};

class UnkStruct_027e0cd8_04_0C {
public:
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mRoomIndex;
    /* 02 */ unk8 mUnk_02;
    /* 03 */ unk8 mUnk_03;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0C */ volatile u32 mUnk_0C;
    /* 10 */ PAD(0x10, 0x50);
    /* 50 */

    UnkStruct_027e0cd8_04_0C();
};

class UnkStruct_027e0cd8_04 {
public:
    /* 00 */ unk8 mUnk_00;
    /* 00 */ bool mUnk_01;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ UnkStruct_027e0cd8_04_0C* mUnk_0C;
    /* 10 */ u8 mUnk_10;
    /* 10 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 12 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 14 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 16 */ u8 mUnk_17;
    /* 18 */ Vec2p mUnk_18;
    /* 20 */ PAD(0x20, 0x40);
    /* 40 */ u8 mUnk_40[1][10]; // at least one
    PAD(0x4C, 0xB4);
    /* B4 */

    UnkStruct_027e0cd8_04();
    ~UnkStruct_027e0cd8_04();

    void func_ov000_02081354(const CourseListEntry* pEntry, const UnkStruct_func_ov000_020702a8* pUnk1,
                             SaveFile_00000_0000_Data_184* param3, bool param4);
    void func_ov000_02081874(u16 nEntries);
    void func_ov000_020819a4(const UnkStruct_func_ov000_020702a8* pUnk1);
    void func_ov000_020818d0(CourseListRoomEntry* param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5);
    void func_ov000_0208199c(SceneIndex sceneIndex, void* param2, unk32 param3);
};

class UnkStruct_027e0cd8_10 : public UnkDataStruct4 {
public:
    /* 00 (base) */
    /* D0 */ unk32 mUnk_D0;
    /* D4 */

    UnkStruct_027e0cd8_10();
    ~UnkStruct_027e0cd8_10();
};

class CourseManager : public AutoInstance<CourseManager> {
public:
    /* 00 */ Vec2s mUnk_00;
    /* 04 */ UnkStruct_027e0cd8_04* mUnk_04; // stage flags
    /* 08 */ UnkStruct_027e0cd8_04* mUnk_08;
    /* 0C */ MapManagerBase* mpMapMgr;
    /* 10 */ UnkStruct_027e0cd8_10* mUnk_10;
    /* 14 */ unk16 mUnk_14;
    /* 16 */ bool mUnk_16;
    /* 16 */ bool mUnk_17;
    /* 18 */ UnkSystem8 mUnk_18;
    /* 24 */ VecFx32 mUnk_24;
    /* 30 */ unk32 mUnk_30; // scene index but unknown purpose
    /* 34 */ unk32 mUnk_34; // scene index but unknown purpose
    /* 38 */ s64 mUnk_38[2];
    /* 48 */ bool mUnk_48[2];
    /* 4C */

    MapManagerLand* GetMapMgrLand() {
        return (MapManagerLand*) this->mpMapMgr;
    }

    MapManagerTrain* GetMapMgrTrain() {
        return (MapManagerTrain*) this->mpMapMgr;
    }

    MapManagerBattle* GetMapMgrBattle() {
        return (MapManagerBattle*) this->mpMapMgr;
    }

    CourseManager();
    ~CourseManager();

    // overlay 0
    void func_ov000_02081b84();
    void func_ov000_02081b9c(unk32 param1);
    void func_ov000_02081bf4();
    bool func_ov000_02081c28();
    void func_ov000_02081ca0();
    void func_ov000_02081d58();
    u32 func_ov000_02081d5c(); // returns current room index?
    void func_ov000_02081d7c(unk32 flagValue, unk32 param2, bool doSet);
    bool func_ov000_02081e30(unk32 param1, unk32 param2);
    void func_ov000_02081ecc(unk16 param1, unk32 param2);
    bool func_ov000_02081edc(u16 param1);
    void func_ov000_02081eec(unk16 param1, unk32 param2, unk32 param3);
    bool func_ov000_02081f3c(unk16 param1, unk32 param2);
    bool func_ov000_02082124();
    UnkStruct_027e0cd8_0C_1D0* func_ov000_02082164(); // specifically for land

    // overlay 1
    void func_ov001_020b7830(const EntranceInfo* param1);
    void func_ov001_020b7a7c();
    void func_ov001_020b7b38(const CourseListEntry* pEntry, const UnkStruct_func_ov000_020702a8* pUnk1);
    void func_ov001_020b7c08(const EntranceInfo* param1, const UnkStruct_WarpUnk1_A0* param2);
    void func_ov001_020b7d64(const EntranceInfo* param1);
    void func_ov001_020b7e50();
    void func_ov001_020b7e68(const EntranceInfo* param1, bool param2);
    void func_ov001_020b803c();
    bool func_ov001_020b80fc(SceneIndex sceneIndex);
    void func_ov001_020b8120(SceneIndex sceneIndex);
    void func_ov001_020b818c();

    static CourseManager* Create();
    static void Destroy();
};

extern CourseManager* gpCourseManager;
