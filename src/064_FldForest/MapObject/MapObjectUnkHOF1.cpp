//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkHOF1.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkHOF1);

MapObject* MapObjectProfileUnkHOF1::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkHOF1();
}

MapObjectProfileUnkHOF1::MapObjectProfileUnkHOF1() :
    MapObjectProfile(MapObjectId_HOF1) {}

MapObjectUnkHOF1::MapObjectUnkHOF1() {}

void MapObjectUnkHOF1::func_ov064_02159f4c(void) {}

MapObjectUnkHOF1::~MapObjectUnkHOF1() {}
MapObjectProfileUnkHOF1::~MapObjectProfileUnkHOF1() {}
