#include "common.h"

void pack_prefetch(s128);
s128 name_from_text(s32);
s32 lua_tostring(s32, s32);

s32 script_prefetch_area(s32 arg0) {
    pack_prefetch(name_from_text(lua_tostring(arg0, 1)));
    return 0;
}
