//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkTDBP.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkTDBP);

MapObject* MapObjectProfileUnkTDBP::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkTDBP();
}

MapObjectProfileUnkTDBP::MapObjectProfileUnkTDBP() :
    MapObjectProfile(MapObjectId_TDBP) {}

MapObjectUnkTDBP::MapObjectUnkTDBP() {}

void MapObjectUnkTDBP::func_ov092_0216651c(void) {}
void MapObjectUnkTDBP::func_ov092_02166534(void) {}

MapObjectUnkTDBP::~MapObjectUnkTDBP() {}
MapObjectProfileUnkTDBP::~MapObjectProfileUnkTDBP() {}
