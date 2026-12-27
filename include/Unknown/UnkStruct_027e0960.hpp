#pragma once

#include "files.h"
#include "global.h"
#include "iterator.hpp"
#include "types.h"

class UnkStruct_027e0960_TableEntry_04_Base {
public:
    /* 00 (vtable) */
    /* 04 */ u8 mUnk_04;
    /* 08 */ UnkStruct_027e0960_TableEntry_04_Base* mUnk_08;
    /* 0C */ UnkStruct_027e0960_TableEntry_04_Base* mUnk_0C;
    /* 10 */ unk32 mUnk_10;
    /* 14 */

    UnkStruct_027e0960_TableEntry_04_Base();

    // data_02043ff0
    /* 00 */ virtual ~UnkStruct_027e0960_TableEntry_04_Base();
    /* 08 */ virtual bool vfunc_08(UnkStruct_027e0960_TableEntry_04_Base* param1);
    /* 0C */ virtual void vfunc_0C(VecFx32* param1)                                = 0;
    /* 10 */ virtual void vfunc_10()                                               = 0;
    /* 14 */ virtual void vfunc_14()                                               = 0;
    /* 18 */ virtual UnkStruct_027e0960_TableEntry_04_Base* vfunc_18(unk32 param1) = 0;
    /* 1C */ virtual u32 vfunc_1C()                                                = 0;
    /* 20 */

    // main
    void func_020177c8();
    void func_020177cc();
    bool func_020177ec(UnkStruct_027e0960_TableEntry_04_Base* param1);
    bool func_0201785c(VecFx32* param1);
    bool func_02017930(UnkStruct_027e0960_TableEntry_04_Base* param1);
};

class UnkStruct_027e0960_TableEntry_04 : public UnkStruct_027e0960_TableEntry_04_Base {
public:
    /* 00 (base) */
    /* 14 */ UnkStruct_027e0960_TableEntry_04_Base* mUnk_14[2];
    /* 1C */ unk32 mUnk_1C;
    /* 20 */ unk16 mUnk_20;
    /* 22 */ unk16 mUnk_22;
    /* 24 */

    // data_ov000_020b1bbc
    /* 00 */ virtual ~UnkStruct_027e0960_TableEntry_04() override;
    /* 08 */ virtual bool vfunc_08(UnkStruct_027e0960_TableEntry_04_Base* param1) override;
    /* 0C */ virtual void vfunc_0C(VecFx32* param1) override;
    /* 10 */ virtual void vfunc_10() override;
    /* 14 */ virtual void vfunc_14() override;
    /* 18 */ virtual UnkStruct_027e0960_TableEntry_04* vfunc_18(unk32 param1) override;
    /* 1C */ virtual u32 vfunc_1C() override;
};

class UnkStruct_027e0960_TableEntry_04_Base_Derived1 : public UnkStruct_027e0960_TableEntry_04_Base {
public:
    /* 00 (base) */
    /* 14 */ s8 mUnk_14;
    /* 16 */
};

class UnkStruct_027e0960_TableEntry {
public:
    /* 00 */ ZMBEntryRALB* pRALB;
    /* 04 */ Iterator<UnkStruct_027e0960_TableEntry_04> mTable;
    /* 0C */

    UnkStruct_027e0960_TableEntry();
    ~UnkStruct_027e0960_TableEntry();

    bool func_ov000_02059ccc(u8 param1, u8 param2);
    u8 func_ov000_02059da4(const VecFx32* param1);
};

class UnkStruct_027e0960 : public AutoInstance<UnkStruct_027e0960> {
public:
    /* 00 */ Iterator<UnkStruct_027e0960_TableEntry> mTable;
    /* 08 */

    UnkStruct_027e0960();
    ~UnkStruct_027e0960();

    // overlay 0
    void func_ov000_0205a11c();
    void func_ov000_0205a120();
    void func_ov000_0205a160();
    void func_ov000_0205a164();
    void func_ov000_0205a1a4();
    void func_ov000_0205a1fc(u8 nEntries);
    void func_ov000_0205a288(unk32 index, const ZMBEntryRALB* pEntry);
    void func_ov000_0205a2a4(volatile unk32 index, ZMBRALBPoint* pPoint);
    void func_ov000_0205a2c8();
    UnkStruct_027e0960_TableEntry* func_ov000_0205a390(u8 param1);
    UnkStruct_027e0960_TableEntry* func_ov000_0205a3fc(VecFx32 param1, unk32 param2);

    static UnkStruct_027e0960* Create();

    // overlay 1
    static void Destroy();
};

// path manager?
extern UnkStruct_027e0960* data_027e0960;
