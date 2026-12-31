#include "common.h"

s32 func_0013A8C0(s32, s128, f32);
void func_0013B030(s32, s128);
s128 direction_between(s128, s128);
s128 player_place(void);

s32 func_0013A7F0(s32 arg0, s128 arg1, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0013A8C0(arg0, arg1, fparg0);
    if (temp_v0 != 0) {
        func_0013B030(arg0, direction_between(arg1, player_place()));
    }
    return temp_v0;
}
