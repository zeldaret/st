//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkTDBR.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkTDBR);

MapObject* MapObjectProfileUnkTDBR::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkTDBR();
}

MapObjectProfileUnkTDBR::MapObjectProfileUnkTDBR() :
    MapObjectProfile(MapObjectId_TDBR) {}

MapObjectUnkTDBR::MapObjectUnkTDBR() {}

void MapObjectUnkTDBR::func_ov092_02166700(void) {}
void MapObjectUnkTDBR::func_ov092_02166718(void) {}
void MapObjectUnkTDBR::func_ov092_02166724(void) {}

MapObjectUnkTDBR::~MapObjectUnkTDBR() {}
MapObjectProfileUnkTDBR::~MapObjectProfileUnkTDBR() {}
