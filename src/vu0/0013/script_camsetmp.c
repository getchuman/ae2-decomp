#include "common.h"
#include "vu0.h"

s32 name_to_hex(s128);
s128 name_from_text(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 name_from_text_inline(s32 a0) { return name_from_text(a0); }
s128 direction_from_angles(s128);
s128 func_00200518(s32);
static inline s128 func_00200518_inline(s32 a0) { return func_00200518(a0); }
s128 func_002005E8(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f64 lua_tonumber(s32, s32);
s32 lua_tostring(s32, s32);

s32 script_camsetmp(s32 arg0) {
    s128 temp_s0;
    s128 temp_s1;
    s32 temp_s2;
    u32 temp_v0;

    temp_s2 = (lua_tonumber(arg0, 1));
    temp_v0 = name_to_hex(name_from_text_inline(lua_tostring(arg0, 2)));
    temp_s0 = func_00200518_inline(temp_v0);
    temp_s1 = direction_from_angles(func_002005E8(temp_v0));
    camera_set_eye(temp_s2, temp_s0);
    camera_set_look(temp_s2, vec_add(temp_s0, vec_scale(temp_s1, 1000.0f)));
    return 0;
}
