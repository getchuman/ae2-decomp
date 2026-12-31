#include "common.h"
#include "game.h"

s32 pack_file_data(s128, s128);
s128 map_pack_name(s32);
extern s128 D_005232B0[];

s32 func_00306C98(void) {
    return pack_file_data(map_pack_name(D_003B20A0.map), D_005232B0[0]);
}
