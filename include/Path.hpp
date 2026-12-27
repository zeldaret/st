#pragma once

#include <stddef.h>
#include <string.h>

// Path template, use this directly only when required
template <typename T, size_t L = 64> class PathT {
public:
    static const size_t arraySize = L / sizeof(T);
    static const size_t size      = sizeof(T) * arraySize - 1;

    T path[arraySize];

    PathT() {
        path[0]             = '\0';
        path[arraySize - 1] = '\0';
    }

    PathT(const char* dirname) {
        ((wchar_t*) &path)[(sizeof(path) - 1) / 2] = '\0';
        strncpy(Get(), dirname, size);
    }

    char* Get() {
        return (char*) path;
    }

    void Append(const char* str) {
        size_t len = strlen(Get());
        strncpy(Get() + len, str, size - len);
    }

    void Set2Strings(const char* str1, const char* str2) {
        strncpy(Get(), str1, size);
        Append(str2);
    }

    void SetWithExt(const char* filepath, const char* ext) {
        Set2Strings(filepath, ext);
    }

    void SetFileName(const char* filename) {
        Append(filename);
    }

    void SetExt(const char* ext) {
        Append(ext);
    }
};

// default Path, using `char` type
class Path : public PathT<char> {
public:
    Path() {}
    Path(const char* dirname) :
        PathT(dirname) {}
};

// Path using `wchar_t` type
class WPath : public PathT<wchar_t> {
public:
    WPath() {}
    WPath(const char* dirname) :
        PathT(dirname) {}
};
