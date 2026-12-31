#include "common.h"

void func_00194220(s128, f32, f32);
void func_00194AB0(s128);
s128 name_from_text(s32);
s32 lua_tostring(s32, s32);
extern s8 D_003E06A1[];

s32 demo_captreq(s32 arg0) {
    s128 temp_a0;
    s128 temp_s0;

    temp_s0 = name_from_text(lua_tostring(arg0, 1));
    temp_a0 = temp_s0;
    if (D_003E06A1[0] != 0) {
        func_00194220(temp_a0, 0.5f, 0.7375f);
        func_00194AB0(temp_s0);
    }
    return 0;
}
