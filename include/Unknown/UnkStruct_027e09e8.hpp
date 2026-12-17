#pragma once

#include "Course/CourseManager.hpp"
#include "files.h"
#include "global.h"
#include "types.h"

class UnkStruct_027e09e8 {
public:
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void* mUnk_04; // ZCBEntryGRDB (grid block entry)
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ unk32 mUnk_10;
    /* 14 */ unk8 mUnk_14;
    /* 15 */ unk8 mUnk_15;
    /* 16 */ unk8 mUnk_16;
    /* 17 */ unk8 mUnk_17;
    /* 18 */ ZCBEntryTRIB* mpTriangleTable;
    /* 1C */ ZCBEntryTRIB* mpTriangleTableEnd;
    /* 20 */ u32 mNumTriangles;
    /* 24 */ ZCBEntryPLCB* mpPolyClassTable;
    /* 28 */ ZCBEntryPLCB* mpPolyClassTableEnd;
    /* 2C */ u32 mNumPolyClasses;
    /* 30 */ VecFx32* mpVerticesTable;
    /* 34 */ VecFx32* mpVerticesTableEnd;
    /* 38 */ u32 mNumVertices;
    /* 3C */ ZCBEntryNRMB* mpNormalTable;
    /* 40 */ ZCBEntryNRMB* mpNormalTableEnd;
    /* 44 */ u32 mNumNormals;
    /* 48 */ VecFx32 mUnk_48;
    /* 54 */ VecFx32 mUnk_54;
    /* 60 */

    UnkStruct_027e09e8();
    ~UnkStruct_027e09e8();

    // overlay 0
    void func_ov000_0207ba84(FileLoaderBase* param1, MapManagerBase* param2); // calls `ZCB_ParseFile`
    void func_ov000_0207baa0();
    void func_ov000_0207bab4(ZCBEntryTRIB* pEntries, u16 nEntries);
    void func_ov000_0207e99c(ZCBSectionGRDB* pSection, MapManagerBase* param2);
};

//! TODO: gCollisionManager? also not a pointer?
extern UnkStruct_027e09e8 data_027e09e8;
