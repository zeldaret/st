#pragma once

#include "RomFS.hpp"
#include "System/SysNew.hpp"
#include "WorkBuffer.hpp"
#include "global.h"
#include "nns/g2d/g2d.h"
#include "types.h"

class FileLoaderBase {
public:
    /* 00 (vtable) */
    /* 04 */ const char* mpPath;
    /* 08 */ union {
        void* mpFile;
        void* volatile mpFile2;
    };
    /* 0C */ size_t mFileSize;
    /* 10 */

    FileLoaderBase(const char* pPath) :
        mpPath(pPath),
        mpFile(NULL),
        mFileSize(0) {}

    void Reset(const char* path) {
        this->Release();
        this->mpPath = path;
    }

    // data_02043f78
    /* 00 */ virtual ~FileLoaderBase(); // func_02015518 && func_0201551c && func_02015528
    /* 08 */ virtual void* Load(unk32 param1) = 0;
    /* 0C */ virtual void Release(void);           // func_0201552c
    /* 10 */ virtual size_t GetSize(unk32 param1); // func_02015534
    /* 14 */
};

// file loader
class FileLoaderHeap : public FileLoaderBase {
public:
    /* 00 (base) */
    /* 10 */ HeapIndex16 mHeapIndex;
    /* 12 */ bool mUnk_12;
    /* 13 */ unk8 mUnk_13;
    /* 14 */

    FileLoaderHeap();
    FileLoaderHeap(const char* param1, unk32 param2, unk32 param3, bool param4);

    // data_02043f08
    /* 00 */ virtual ~FileLoaderHeap() override;
    /* 08 */ virtual void* Load(unk32 param1) override;
    /* 0C */ virtual void Release(void) override;
    /* 10 */ virtual size_t GetSize(unk32 param1) override;
};

// loads file at specified buffer
class FileLoaderBuffer : public FileLoaderBase {
public:
    /* 00 (base) */
    /* 10 */ void* mUnk_10;
    /* 14 */ unk32 mUnk_14;
    /* 18 */ bool mUnk_18;
    /* 1C */

    FileLoaderBuffer(const char* param1, bool param2, void* param3, unk32 param4); // func_02015628

    // data_02043f24
    /* 00 */ virtual ~FileLoaderBuffer() override;      // func_02015644 && func_02015650
    /* 08 */ virtual void* Load(unk32 param1) override; // func_02015664
};

// loads file from loaded/mounted archive
class FileLoaderMounted : public FileLoaderBase {
public:
    /* 00 (base) */
    /* 10 */

    FileLoaderMounted(const char* pPath) :
        FileLoaderBase(pPath) {}

    // data_02043f40
    /* 00 */ virtual ~FileLoaderMounted() override;     // func_0201568c && func_02015698
    /* 08 */ virtual void* Load(unk32 param1) override; // func_020156ac

    // main
    bool func_02016404();
    UnkG2DStruct2* func_0201641c(UnkG2DCallback1 callback);
    UnkG2DStruct2* func_0201644c();
    UnkG2DStruct2* func_02016480();
    UnkG2DStruct2* func_02016490();
    UnkG2DStruct2* func_020164a0();
    UnkG2DStruct2* func_020164d4();
    UnkG2DStruct2* func_02016508();
    s32 func_0201653c(s32 param1, ScreenType screen, bool param3);
};

// file loader that can only allocate on Main or ExecWork
class FileLoaderWorkBuf : public FileLoaderBase, public SimpleWorkBuffer {
public:
    /* 00 (UnkFileSystem1) */
    /* 10 (UnkDataStruct2) */
    /* 14 */ bool mUnk_14;
    /* 18 */

    FileLoaderWorkBuf(const char* param1, bool param2); // func_020156c8

    // data_02043f5c
    /* 00 */ virtual ~FileLoaderWorkBuf() override;         // func_020156f4 && func_02015708
    /* 08 */ virtual void* Load(unk32 param1) override;     // func_02015724
    /* 0C */ virtual void Release(void) override;           // func_02015750
    /* 10 */ virtual size_t GetSize(unk32 param1) override; // func_02015758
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

class ScreenLoader {
public:
    /* 00 */ UnkG2DStruct2* mpNSCR;
    /* 04 */ UnkG2DStruct2* mpNCGR;
    /* 08 */ UnkG2DStruct2* mpNCLR;
    /* 0C */ FileLoaderMounted mLoaderNSCR;
    /* 1C */ FileLoaderMounted mLoaderNCGR;
    /* 2C */ FileLoaderMounted mLoaderNCLR;
    /* 30 */

    ScreenLoader();
    ScreenLoader(const char* basePath);
    ScreenLoader(const char* nscrPath, const char* ncgrPath, const char* nclrPath);
    ~ScreenLoader() {}

    void SetPaths(const char* nscrPath, const char* ncgrPath, const char* nclrPath);
};
