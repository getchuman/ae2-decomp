#include "common.h"

void func_001945A0(s128);
s128 name_from_text(s32);
s32 lua_tostring(s32, s32);
extern s8 D_003E06A1[];

s32 demo_clrfnt(s32 arg0) {
    s128 temp_a0;

    temp_a0 = name_from_text(lua_tostring(arg0, 1));
    if (D_003E06A1[0] != 0) {
        func_001945A0(temp_a0);
    }
    return 0;
}
