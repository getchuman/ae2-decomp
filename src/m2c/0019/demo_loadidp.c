#include "common.h"

void demo_pack_load(s128);
s128 name_from_text(s32);
s32 lua_tostring(s32, s32);

s32 demo_loadidp(s32 arg0) {
    demo_pack_load(name_from_text(lua_tostring(arg0, 1)));
    return 0;
}
