#pragma once

#include "RomFS.hpp"
#include "System/SysNew.hpp"
#include "WorkBuffer.hpp"
#include "global.h"
#include "types.h"

class UnkFileSystem1 {
public:
    /* 00 (vtable) */
    /* 04 */ const char* mpPath;
    /* 08 */ union {
        void* mpFile;
        void* volatile mpFile2;
    };
    /* 0C */ size_t mFileSize;
    /* 10 */

    UnkFileSystem1(const char* param1) :
        mpPath(param1),
        mpFile(NULL),
        mFileSize(0) {}

    // data_02043f78
    /* 00 */ virtual ~UnkFileSystem1(); // func_02015518 && func_0201551c && func_02015528
    /* 08 */ virtual void* vfunc_08(unk32 param1) = 0;
    /* 0C */ virtual void vfunc_0C(void);           // func_0201552c
    /* 10 */ virtual size_t vfunc_10(unk32 param1); // func_02015534
    /* 14 */
};

// file loader
class UnkFileSystem5 : public UnkFileSystem1 {
public:
    /* 00 (base) */
    /* 10 */ HeapIndex16 mHeapIndex;
    /* 12 */ bool mUnk_12;
    /* 13 */ unk8 mUnk_13;
    /* 14 */

    UnkFileSystem5();
    UnkFileSystem5(const char* param1, unk32 param2, unk32 param3, bool param4);

    // data_02043f08
    /* 00 */ virtual ~UnkFileSystem5() override;
    /* 08 */ virtual void* vfunc_08(unk32 param1) override;
    /* 0C */ virtual void vfunc_0C(void) override;
    /* 10 */ virtual size_t vfunc_10(unk32 param1) override;
};

// loads file at specified buffer
class UnkFileSystem4 : public UnkFileSystem1 {
public:
    /* 00 (base) */
    /* 10 */ void* mUnk_10;
    /* 14 */ unk32 mUnk_14;
    /* 18 */ bool mUnk_18;
    /* 1C */

    UnkFileSystem4(const char* param1, bool param2, void* param3, unk32 param4); // func_02015628

    // data_02043f24
    /* 00 */ virtual ~UnkFileSystem4() override;            // func_02015644 && func_02015650
    /* 08 */ virtual void* vfunc_08(unk32 param1) override; // func_02015664
};

// loads file from loaded/mounted archive
class UnkFileSystem3 : public UnkFileSystem1 {
public:
    /* 00 (base) */
    /* 10 */

    UnkFileSystem3(const char* param1) :
        UnkFileSystem1(param1) {}

    // data_02043f40
    /* 00 */ virtual ~UnkFileSystem3() override;            // func_0201568c && func_02015698
    /* 08 */ virtual void* vfunc_08(unk32 param1) override; // func_020156ac
};

// file loader that can only allocate on Main or ExecWork
class UnkFileSystem2 : public UnkFileSystem1, public SimpleWorkBuffer {
public:
    /* 00 (UnkFileSystem1) */
    /* 10 (UnkDataStruct2) */
    /* 14 */ bool mUnk_14;
    /* 18 */

    UnkFileSystem2(const char* param1, bool param2); // func_020156c8

    // data_02043f5c
    /* 00 */ virtual ~UnkFileSystem2() override;             // func_020156f4 && func_02015708
    /* 08 */ virtual void* vfunc_08(unk32 param1) override;  // func_02015724
    /* 0C */ virtual void vfunc_0C(void) override;           // func_02015750
    /* 10 */ virtual size_t vfunc_10(unk32 param1) override; // func_02015758
};

class TextureLoader : public SimpleArchiveMount {
public:
    /* 00 (base) */
    /* 10 */ SimpleWorkBuffer mUnk_10;
    /* 14 */

    TextureLoader(const char* path, unk32 param1);
    ~TextureLoader();

    void func_ov000_02059270(unk32 param1, char* param2, unk32 param3); // for texture
    void func_ov000_02059288(unk32 param1, char* param2, unk32 param3); // for palette
};

// NSCR loader?
struct UnkResult {
    void* mUnk_00;
    void* mUnk_04;
    void* mUnk_08;
    UnkFileSystem3 mUnk_0C;
    UnkFileSystem3 mUnk_1C;
    UnkFileSystem3 mUnk_2C;

    UnkResult();
    UnkResult(const char* path);
    UnkResult(const char* path, const char* param2, const char* param3);
    ~UnkResult() {}

    void func_02017520(const char* nscrPath, const char* ncgrPath, const char* nclrPath);
};
