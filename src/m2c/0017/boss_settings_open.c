#include "common.h"
#include "game.h"
#include "setting_entries.h"

s32 pack_file_data(s128, s128);
s128 map_pack_name(s32);
extern s128 D_004F6EF0[];

s32 boss_settings_open(s128 arg0) {
    s32 temp_v0;

    temp_v0 = settings_open(pack_file_data(map_pack_name(D_003B20A0.map), D_004F6EF0[0]));
    settings_select(temp_v0, NAME("name"), arg0);
    settings_next();
    return temp_v0;
}
