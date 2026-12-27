#include "Files/FileLoader.hpp"
#include "Path.hpp"
#include "nitro/types.h"

#include <string.h>

ScreenLoader::ScreenLoader() :
    mpNSCR(NULL),
    mpNCGR(NULL),
    mpNCLR(NULL),
    mLoaderNSCR(NULL),
    mLoaderNCGR(NULL),
    mLoaderNCLR(NULL) {}

ScreenLoader::ScreenLoader(const char* basePath) :
    mpNSCR(NULL),
    mpNCGR(NULL),
    mpNCLR(NULL),
    mLoaderNSCR(NULL),
    mLoaderNCGR(NULL),
    mLoaderNCLR(NULL) {
    WPath path;

    path.SetWithExt(basePath, ".NSCR");
    this->mLoaderNSCR.Reset(path.Get());
    this->mpNSCR = this->mLoaderNSCR.func_0201644c();

    path.SetWithExt(basePath, ".NCGR");
    this->mLoaderNCGR.Reset(path.Get());
    this->mpNCGR = this->mLoaderNCGR.func_02016480();

    path.SetWithExt(basePath, ".NCLR");
    this->mLoaderNCLR.Reset(path.Get());
    this->mpNCLR = this->mLoaderNCLR.func_020164a0();
}

ScreenLoader::ScreenLoader(const char* nscrPath, const char* ncgrPath, const char* nclrPath) :
    mpNSCR(NULL),
    mpNCGR(NULL),
    mpNCLR(NULL),
    mLoaderNSCR(NULL),
    mLoaderNCGR(NULL),
    mLoaderNCLR(NULL) {
    WPath path;

    path.SetWithExt(nscrPath, ".NSCR");
    this->mLoaderNSCR.Reset(path.Get());
    this->mpNSCR = this->mLoaderNSCR.func_0201644c();

    if (ncgrPath != NULL) {
        path.SetWithExt(ncgrPath, ".NCGR");
        this->mLoaderNCGR.Reset(path.Get());
        this->mpNCGR = this->mLoaderNCGR.func_02016480();
    }

    if (nclrPath != NULL) {
        path.SetWithExt(nclrPath, ".NCLR");
        this->mLoaderNCLR.Reset(path.Get());
        this->mpNCLR = this->mLoaderNCLR.func_020164a0();
    }
}

void ScreenLoader::SetPaths(const char* nscrPath, const char* ncgrPath, const char* nclrPath) {
    WPath path;

    path.SetWithExt(nscrPath, ".NSCR");
    this->mLoaderNSCR.Reset(path.Get());
    this->mpNSCR = this->mLoaderNSCR.func_0201644c();

    if (ncgrPath != NULL) {
        path.SetWithExt(ncgrPath, ".NCGR");
        this->mLoaderNCGR.Reset(path.Get());
        this->mpNCGR = this->mLoaderNCGR.func_02016480();
    }

    if (nclrPath != NULL) {
        path.SetWithExt(nclrPath, ".NCLR");
        this->mLoaderNCLR.Reset(path.Get());
        this->mpNCLR = this->mLoaderNCLR.func_020164a0();
    }
}
