//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkHOW1.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkHOW1);

MapObject* MapObjectProfileUnkHOW1::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkHOW1();
}

MapObjectProfileUnkHOW1::MapObjectProfileUnkHOW1() :
    MapObjectProfile(MapObjectId_HOW1) {}

MapObjectUnkHOW1::MapObjectUnkHOW1() {}

void MapObjectUnkHOW1::func_ov066_0215d008(void) {}
void MapObjectUnkHOW1::func_ov066_0215d058(void) {}

MapObjectUnkHOW1::~MapObjectUnkHOW1() {}
MapObjectProfileUnkHOW1::~MapObjectProfileUnkHOW1() {}
