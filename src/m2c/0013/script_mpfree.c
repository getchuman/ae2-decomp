#include "common.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
void move_path_free(s32);
s32 lua_tostring(s32, s32);

s32 script_mpfree(s32 arg0) {
    move_path_free(name_to_hex(name_from_text(lua_tostring(arg0, 1))));
    return 0;
}
