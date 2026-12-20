#pragma once

#include "versions.h"

typedef enum Language {
    /* 0 */ Language_Japanese = 0,
    /* 1 */ Language_English  = 1,
    /* 2 */ Language_Deutsch  = 2,
    /* 3 */ Language_French   = 3,
    /* 4 */ Language_Italian  = 4,
    /* 5 */ Language_Spanish  = 5,
    /* 6 */ Language_Chinese  = 6, //! TODO: complete guess, most likely for iQue DS
    /* 7 */ Language_Max,
} Language;

typedef enum RegionId {
    /* 0 */ RegionId_JP = 0,
    /* 1 */ RegionId_US = 1,
    /* 2 */ RegionId_EU = 2,
    /* 3 */ RegionId_Max,
} RegionId;

#ifndef REGION
    #warning "REGION is not defined, check configure.py!"
    #define REGION EUR
#endif

#if VERSION == JP
    #define REGION_ID RegionId_JP
#elif VERSION == USA
    #define REGION_ID RegionId_US
#elif VERSION == EUR || VERSION == EUR1
    #define REGION_ID RegionId_EU
#else
    #error "Unknown VERSION"
#endif

class SysLang {
public:
    /* 00 */ Language mLanguage;
    /* 04 */

    SysLang() :
        mLanguage(SysLang::GetLanguage()) {}

    const char* GetLanguageName();

    static Language GetLanguage();
    static RegionId GetRegionId(void);
    static const char* GetRegionName(void);
};

#define data_02049be0 StaticInstance<SysLang>::sInstance
