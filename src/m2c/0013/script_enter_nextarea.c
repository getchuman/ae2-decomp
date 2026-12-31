#include "common.h"
#include "game.h"

void pack_prefetch(s128);
void mode_request(s32);
void map_request(s32);
s32 map_find(s128);
s128 name_from_text(s32);
s32 lua_tostring(s32, s32);

s32 script_enter_nextarea(s32 arg0) {
    s128 temp_v0;
    s32 temp_s1;

    temp_v0 = name_from_text(lua_tostring(arg0, 1));
    temp_s1 = map_find(temp_v0);
    pack_prefetch(temp_v0);
    D_003B20A0.pause = 0x8001;
    map_request(temp_s1);
    mode_request(5);
    return 0;
}
