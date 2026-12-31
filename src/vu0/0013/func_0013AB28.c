#include "common.h"
#include "vu0.h"

s32 func_0013A9D0(s32, s128, s128, f32);
s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128);
s128 player_place(void);
s128 vec_turn_y(s128, f32);

s32 func_0013AB28(s32 arg0, s128 arg1, s128 arg2, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s3;
    s128 temp_s5;
    temp_s0 = direction_between_flat(arg1, player_place());
    temp_s3 = vec_add(arg1, vec_scale(vec_turn_y(arg2, -(fparg1 * 3.1415926f * 0.0055555553f)), fparg0));
    temp_s5 = vec_add(arg1, vec_scale(vec_turn_y(arg2, fparg1 * 3.1415926f * 0.0055555553f), fparg0));
    temp_s1 = vec_add(arg1, vec_scale(temp_s0, fparg0));
    temp_f0 = angle_between_flat(arg2, temp_s0);
    if (fparg1 < temp_f0) {
        return func_0013A9D0(arg0, arg1, temp_s3, 1.0f);
    }
    if (temp_f0 < -fparg1) {
        return func_0013A9D0(arg0, arg1, temp_s5, 1.0f);
    }
    return func_0013A9D0(arg0, arg1, temp_s1, 1.0f);
}
