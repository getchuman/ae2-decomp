#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 name_from_hex(s32);
s32 name_to_hex(s128);
s128 name_from_text(s32);
s32 move_path_new(s32, s32);
s32 lua_tostring(s32, s32);
void lua_pushstring(s32, s32);

extern M2C_UNK D_004EC050[];
extern M2C_UNK D_004EC060[];

s32 script_mpmake(s32 arg0) {
    u8 sp[0x10];
    s128 temp_v0;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 var_a1;

    temp_s0 = name_to_hex(name_from_text(lua_tostring(arg0, 1)));
    temp_v0 = name_from_text(lua_tostring(arg0, 2));
    temp_v0_2 = vec_equal(temp_v0, M2C_FIELD((void *)D_004EC050, s128 *, 0));
    M2C_FIELD(sp, s128 *, 0x0) = temp_v0;
    var_a1 = 0;
    if (temp_v0_2 == 0) {
        var_a1 = 2;
        if (!vec_equal(temp_v0, M2C_FIELD((void *)D_004EC060, s128 *, 0))) {
            var_a1 = 1;
        }
    }
    M2C_FIELD(sp, s128 *, 0x0) = name_from_hex(move_path_new(temp_s0, var_a1));
    lua_pushstring(arg0, (s32) sp);
    return 1;
}
