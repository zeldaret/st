#include "Game/Game.hpp"
#include "Unknown/UnkStruct_02049b80.hpp"
#include "nitro/os/os_arena.h"

static u32 data_020437cc = 0x800;

Game_1C::Game_1C() :
    UnkStruct_ov017_020c3f70_Base(OS_AllocFromArenaLo(OS_ARENA_DTCM, data_020437cc, 4), data_020437cc, 10) {}

void Game_1C::vfunc_08() {
    data_02049b80.func_02013e80();
}
