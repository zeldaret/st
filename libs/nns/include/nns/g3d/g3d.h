#pragma once

#include <nitro/math.h>
#include <nitro/types.h>

#ifdef __cplusplus
extern "C" {
#endif

struct G3d_RenderState_;
typedef void (*G3d_CallbackFunction)(struct G3d_RenderState_*);

typedef struct G3d_NameList_ {
    /* 00 */ u8 dummy;
    /* 01 */ u8 numElmnts; // number of elements
    /* 02 */ u16 size;     // size of this NameList in bytes
    /* 04 */ u16 dummy2;
    /* 06 */ u16 ofsHeader;  // offset to the G3d_NameList_Header
    /* 08 */ void* entry[1]; // variable size
    /* 0C */
} G3d_NameList;

typedef struct G3d_NameList_Header_ {
    /* 00 */ u16 element_size;
    /* 02 */ u16 data_section_size;
    /* 04 */ u8 data[4];
    /* 08 */
} G3d_NameList_Header;

typedef struct G3d_InvBindMtx_ {
    /* 00 */ MtxFx43 mtx;
    /* 30 */ MtxFx33 unkMtx;
    /* 54 */
} G3d_InvBindMtx;

typedef struct G3d_BoneMtxStruct_ {
    /* 00 */ u32 flag;
    /* 04 */ u8 mUnk_04[0x24];
    /* 28 */ MtxFx33 rot;
    /* 58 */ u8 mUnk_58[0xC];
    /* 64 */
} G3d_BoneMtxStruct;

typedef enum {
    G3D_ANIMBIND_UNK    = 0xFF,
    G3D_ANIMBIND_EXISTS = 0x100,
    G3D_ANIMBIND_OFF    = 0x200
} G3d_AnimationBinds;

typedef struct G3d_Animation_ {
    /* 00 */ PAD(0x00, 0x04);
    /* 04 */ s32 mUnk_04;
    /* 08 */ PAD(0x08, 0x10);
    /* 10 */ struct G3d_Animation_* next; // next animation in the list
    /* 14 */ u8 mUnk_14[0x5];
    /* 19 */ u8 numElmnts;        // number of elements in the elementBinds array
    /* 1A */ u16 elementBinds[1]; // each bit corresponds to a bone/material and determines whether an animation exists for it
    /* 1C */
} G3d_Animation;

//! TODO: confirm if it really belongs to there
typedef struct G3d_AnimTag {
    /* 00 */ s32 index;
    /* 04 */ char name[16];
    /* 14 */ u32 unknown;
} G3d_AnimTag; // size = 0x18

//! TODO: confirm if it really belongs to there
typedef struct G3d_UnkTag1 {
    /* 00 */ s32 index;
    /* 04 */ char name[16];
} G3d_UnkTag1; // size = 0x14

typedef struct G3d_Model_14_ {
    /* 00 */ u8 unk_14;
    /* 01 */ u8 scalingHandler; // Determines which of the G3d_gScaleHandlers to use for this model
    /* 02 */ u8 textureHandler; // Determines which of the G3d_gTextureHandlers to use for this model
    /* 03 */ u8 numBones;       // number of nodes
    /* 04 */ u8 numMat;         // number of materials
    /* 05 */ u8 numMesh;        // number of meshes
    /* 06 */ u8 unk_1A;
    /* 07 */ u8 unk_1B;
    /* 08 */ fx32 upScale;
    /* 0C */ fx32 downScale;
    /* 10 */ u16 numVertex;          // number of vertices
    /* 12 */ u16 numPolygon;         // number of polygons
    /* 14 */ u16 numTriangle;        // number of triangles
    /* 16 */ u16 numQuad;            // number of quads
    /* 18 */ fx16 boundingBoxMin[3]; // bounding box lower vertex
    /* 1E */ fx16 boundingBoxMax[3]; // bounding box upper vertex
    /* 24 */ s32 unk_38;
    /* 28 */ s32 unk_3C;
} G3d_Model_14; // size = 0x2C

// Structure representing the NSBMD model file
typedef struct G3d_Model_ {
    /* 00 */ u32 size;       // size of the model in bytes
    /* 04 */ u32 offSbc;     // offset of the SBC commands list
    /* 08 */ u32 offMat;     // offset of the material list
    /* 0C */ u32 offMesh;    // offset of the mesh list
    /* 10 */ u32 offInvBMtx; // offset of the InvBindMatrix list
    /* 14 */ G3d_Model_14 unk_14;
    /* 40 */ G3d_NameList boneList; // bone list
} G3d_Model;                        // size = 0x4C

typedef enum {
    G3D_RENDEROBJ_FLAG_STORE            = 0x1, // stores results in local cache
    G3D_RENDEROBJ_FLAG_SKIP_CMD         = 0x2, // skips pushing geometry commands to the FIFO
    G3D_RENDEROBJ_FLAG_SKIP_SBC_DRAW    = 0x4, // skips the execution of rendering commands
    G3D_RENDEROBJ_FLAG_SKIP_SBC_MTXCALC = 0x8, // skips the execution of matrix calculation commands
    G3D_RENDEROBJ_FLAG_ANIMMAP_OUTDATED = 0x10 // set when the animation map arrays in the render object are outdated
} G3d_RenderObjFlag;

// Structure that handles the parameters for drawing a model
typedef struct G3d_RenderObject_ {
    /* 00 */ u32 flag; // G3d_RenderObjFlag
    /* 04 */ G3d_Model* model;
    /* 08 */ G3d_Animation* matAnim; // material animation
    /* 0C */ void* mUnk_0C;
    /* 10 */ G3d_Animation* jntAnim; // joint animation
    /* 14 */ void* mUnk_14;
    /* 18 */ G3d_Animation* mUnk_18;
    /* 1C */ void* mUnk_1C;
    /* 20 */ G3d_CallbackFunction callbackFunction;
    /* 24 */ u8 callbackIdx; // index of the callbackFunction in the callback array of G3d_RenderState
    /* 25 */ u8 mUnk_25;     // related to callback
    /* 26 */ u16 dummy_;
    /* 28 */ G3d_CallbackFunction callbackInitFunc; // initializes the G3d_RenderState callback array
    /* 2C */ void* modelRender;                     // pointer to the ModelRender that is rendering this model
    /* 30 */ u8* unkCommandsList;                   // if not null, this command list is used instead of the one in the model
    /* 34 */ G3d_BoneMtxStruct* cacheJntAnm;
    /* 38 */ void* cacheMatAnm;
    /* 3C */ u32 matAnimBindMap[2];
    /* 44 */ u32 jntAnimBindMap[2];
    /* 4C */ u32 unkAnimBindMap[2];
    /* 54 */
} G3d_RenderObject;

typedef struct G3d_Material_List_ {
    /* 00 */ u16 texture_pairings_off;
    /* 02 */ u16 palette_pairings_off;
    /* 04 */ G3d_NameList materials;
    /* 10 */
} G3d_Material_List;

typedef struct G3d_Material_ {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 dif_amb;
    /* 08 */ u32 spe_emi;
    /* 0C */ u32 polygon_attr;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 teximage_params;
    /* 18 */ u32 mUnk_18;
    /* 1C */ u16 pltt_base;
    /* 1E */ u16 flag;
    /* 20 */ u16 width;
    /* 22 */ u16 height;
    /* 24 */ u8 mUnk_24[0x8];
    /* 2C */
} G3d_Material;

typedef struct G3d_MaterialAnimation_ {
    /* 00 */ u32 flag;
    /* 04 */ u32 dif_amb;
    /* 08 */ u32 spe_emi;
    /* 0C */ u32 polygon_attr;
    /* 10 */ u32 teximage_params;
    /* 14 */ u32 pltt_base;
    /* 18 */ PAD(0x18, 0x24);
    /* 24 */ u32 unk_24;
    /* 28 */ u32 unk_28;
    /* 2C */ u16 width;
    /* 2E */ u16 height;
    /* 30 */ u8 mUnk_30[0x8];
    /* 38 */
} G3d_MaterialAnimation;

#define G3D_TEXIMAGE_PARM_TEX_COORD_MODE 0xC0000000

extern void* G3d_gScaleHandlers[3];
extern void* G3d_gSRTTransformHandlers[3];
extern void* G3d_gTextureHandlers[4];

typedef struct BMDHeader {
    /* 00 */ u32 type;      // always 'BMD0'
    /* 04 */ u16 byteOrder; // 0xFEFF
    /* 06 */ u16 version;   // always 2
    /* 08 */ size_t fileSize;
    /* 0C */ u16 headerSize;  // excluding the section offsets (always 0x10)
    /* 0E */ u16 numSections; // 1 for 'MDL0' or 2 for 'MDL0' + 'TEX0'
    /* 10 */ u32 offsetMDL0;  // from the beginning of the file
    /* 14 */ u32 offsetTEX0;  // from the beginning of the file
} BMDHeader;

typedef struct BMDSectionHeader {
    /* 00 */ u32 type;
    /* 04 */ size_t sectionSize;
} BMDSectionHeader;

typedef struct BMDSectionModel {
    /* 00 */ BMDSectionHeader header; // type will be 'MDL0'
    /* 08 */ G3d_NameList modelList;
} BMDSectionModel;

typedef struct G3d_SectionTextures {
    /* 00 */ BMDSectionHeader header; // type will be 'TEX0'
    /* 08 */ PAD(0x08, 0x2C);
    /* 2C */ u32 unk_2C;
    /* 30 */ u16 unk_30;
    /* 32 */ u16 unk_32;
    /* 34 */ u16 unk_34;
    /* 34 */ u16 unk_36;
    /* 38 */ u32 unk_38;
} G3d_SectionTextures;

void G3d_0200e6a0(const G3d_Model* pModel, s32 param2, s32 param3);
u32* G3d_0200f05c(const G3d_NameList* pNameList, const char* pName);
s32 func_0200f218(G3d_NameList* pNameList, const char* pName);
void func_0200ea38(const G3d_Model* pModel, s32 matId, s32 param3);

static inline G3d_NameList* G3d_GetBoneList(const G3d_Model* mdl) {
    return mdl != NULL ? (G3d_NameList*) &mdl->boneList : NULL;
}

static inline G3d_Material_List* NNS_G3dGetMat(const G3d_Model* mdl) {
    return mdl != NULL && mdl->offMat != 0 ? (G3d_Material_List*) ((u8*) mdl + mdl->offMat) : NULL;
}

//! TODO: find real name
static inline s32 NNS_G3dGetUnkMatDataByName(G3d_Material_List* pMat, const char* pName) {
    return pMat != NULL ? func_0200f218(&pMat->materials, pName) : -1;
}

static inline G3d_NameList* G3d_GetMesh(const G3d_Model* mdl) {
    return mdl != NULL && mdl->offMesh != 0 ? (G3d_NameList*) ((u8*) mdl + mdl->offMesh) : NULL;
}

static inline G3d_NameList* G3d_GetPalette(const G3d_SectionTextures* pTex0) {
    return (G3d_NameList*) ((u8*) pTex0 + pTex0->unk_34);
}

static inline u32* NNS_G3dGetResDataByIdx(const G3d_NameList* pList, u32 index) {
    if (pList != NULL && index < pList->numElmnts) {
        G3d_NameList_Header* pHeader = (G3d_NameList_Header*) ((u8*) pList + pList->ofsHeader);
        return (u32*) ((u8*) pHeader + offsetof(G3d_NameList_Header, data) + pHeader->element_size * index);
    }

    return NULL;
}

static inline G3d_Model* NNS_G3dGetMdlByIdx(const BMDSectionModel* pSection, u32 modelIndex) {
    if (pSection != NULL) {
        u32* pOffset = NNS_G3dGetResDataByIdx(&pSection->modelList, modelIndex);

        if (pOffset != NULL) {
            return (G3d_Model*) ((u8*) pSection + *pOffset);
        }
    }

    return NULL;
}

//! TODO: fake name/inline? based on `NNS_G3dGetMdlByIdx`
static inline G3d_Model* NNS_G3dGetMdl(const BMDSectionModel* pSection) {
    return NNS_G3dGetMdlByIdx(pSection, 0);
}

//! TODO: determine names
static inline G3d_Model* G3d_GetUnkPtr(const BMDSectionModel* pSection, const char* name) {
    if (pSection != NULL) {
        u32* pOffset = G3d_0200f05c(&pSection->modelList, name);

        if (pOffset != NULL) {
            return (G3d_Model*) ((u8*) pSection + *pOffset);
        }
    }

    return NULL;
}

typedef struct G3d_PlttData {
    /* 00 */ u16 unk_00;
} G3d_PlttData;

static inline G3d_PlttData* NNS_G3dGetPlttDataByIdx(const G3d_SectionTextures* param1, u32 index) {
    if (param1 != NULL && param1->unk_34 != 0) {
        G3d_NameList* pList = (G3d_NameList*) ((u8*) param1 + param1->unk_34);
        return (G3d_PlttData*) NNS_G3dGetResDataByIdx(pList, index);
    }

    return NULL;
}

typedef struct UnkG3DStruct2 {
    /* 00 */ PAD(0x00, 0x3C);
    /* 3C */ G3d_NameList unk_3C;
} UnkG3DStruct2;

static inline void* NNS_G3dGetTexDataByIdx(void* param1, u32 index) {
    if (param1 != NULL) {
        return (void*) NNS_G3dGetResDataByIdx(&((UnkG3DStruct2*) param1)->unk_3C, index);
    }

    return NULL;
}

// related to palettes
typedef struct UnkG3DStruct3 {
    /* 00 */ PAD(0x00, 0x0C);
    /* 0C */ void* mUnk_0C;
} UnkG3DStruct3;

void NNS_G3dGeFlushBuffer();
void NNS_G3dRenderObjSetCallBack(G3d_RenderObject*, G3d_CallbackFunction, s32, s32, s32);

#ifdef __cplusplus
} // extern "C"
#endif
