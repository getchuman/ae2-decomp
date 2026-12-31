#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 boss_place(s32);
s128 shot_position(s32);
s128 shot_speed(u32);
f32 distance_between(s128, s128);

s32 func_0014F500(s32 *arg0) {
    s32 item = arg0[0];
    s32 result = 0;
    s128 pos, dir;
    f32 y = low_float(pcpyud_a0(boss_place(item)));

    pos = shot_position(0);
    dir = shot_speed(0);
    if (vec_is_nonzero(pos) && y < low_float(pcpyud_a0(pos)) && low_float(pcpyud_a0(dir)) < 0.0f && distance_between(boss_place(item), pos) < 100.0f) {
        result = 1;
    }
    pos = shot_position(2);
    dir = shot_speed(2);
    if (vec_is_nonzero(pos) && y < low_float(pcpyud_a0(pos)) && low_float(pcpyud_a0(dir)) < 0.0f && distance_between(boss_place(item), pos) < 100.0f) {
        result = 1;
    }
    pos = shot_position(1);
    dir = shot_speed(1);
    if (vec_is_nonzero(pos) && y < low_float(pcpyud_a0(pos)) && low_float(pcpyud_a0(dir)) < 0.0f && distance_between(boss_place(item), pos) < 100.0f) {
        result = 1;
    }
    pos = shot_position(5);
    dir = shot_speed(5);
    if (M2C_FIELD(item, s32 *, 0x450) == 0 && vec_is_nonzero(pos) && low_float(pcpyud_a0(dir)) < 0.0f && y < low_float(pcpyud_a0(pos)) && distance_between(boss_place(item), pos) < 60.0f) {
        M2C_FIELD(item, s32 *, 0x450) = 1;
        result = 1;
    }
    return result;
}
