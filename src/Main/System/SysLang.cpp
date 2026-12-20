#include "System/SysLang.hpp"
#include "types.h"

#include <nitro/os.h>

static const char* sLanguageNames[Language_Max] = {
#if IS_JP
    "Japanese", // Language_Japanese
    NULL,       // Language_English
    NULL,       // Language_French
    NULL,       // Language_Deutsch
    NULL,       // Language_Italian
    NULL,       // Language_Spanish
    NULL,       // Language_Chinese
#elif IS_EUR
    NULL,      // Language_Japanese
    "English", // Language_English
    "German",  // Language_French
    "French",  // Language_Deutsch
    "Italian", // Language_Italian
    "Spanish", // Language_Spanish
    NULL,      // Language_Chinese
#elif IS_USA
    NULL,      // Language_Japanese
    "English", // Language_English
    NULL,      // Language_French
    "French",  // Language_Deutsch
    NULL,      // Language_Italian
    "Spanish", // Language_Spanish
    NULL,      // Language_Chinese
#endif
};

DECL_STATIC_INSTANCE(SysLang);

Language SysLang::GetLanguage(void) {
#if IS_JP
    return Language_Japanese;
#else
    OSOwnerInfo info;

    OS_GetOwnerInfo(&info);

    switch (info.language) {

    #if IS_EUR
        case OS_LANG_DE:
            return Language_Deutsch;
    #endif

        case OS_LANG_FR:
            return Language_French;

    #if IS_EUR
        case OS_LANG_IT:
            return Language_Italian;
    #endif

        case OS_LANG_SP:
            return Language_Spanish;

        default:
            break;
    }

    return Language_English;
#endif
}

RegionId SysLang::GetRegionId(void) {
    return REGION_ID;
}

const char* SysLang::GetRegionName(void) {
    return REGION;
}

const char* SysLang::GetLanguageName() {
    return sLanguageNames[this->mLanguage];
}
