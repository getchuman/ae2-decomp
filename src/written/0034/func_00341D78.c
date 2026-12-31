#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "vu0.h"
s32 move_path_step(s32, f32);
void move_path_set_param(s32, f32);
s128 func_00200518(s32);
s32 func_003422F8(s32, s32);

extern f32 D_00535EE0[];

/* Runs the animation in steps of 0.1 and keeps the time at which the point func_00200518 returns is
   nearest to the mark; at the end that time is also stored as a part of the whole length. */
void func_00341D78(s32 arg0, s32 arg1) {
    /* Matching device: without the tied register the compiler gives $f21 to this variable, not to the step. */
    register f32 nearest __asm__("$f23");
    f32 distance, time, best;
    s32 mark;

    time = 0.0f;
    nearest = D_00535EE0[0];
    best = 0.0f;
    mark = func_003422F8(arg1, M2C_FIELD(arg1, s32 *, 0x4A8));
    if (mark != 0) {
        move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), 0.0f);
        do {
            distance = vec_x(vec_distance(func_00200518(M2C_FIELD(arg1, s32 *, 0xBC)), M2C_FIELD(mark, s128 *, 0x10)));
            if (distance < nearest) {
                nearest = distance;
                best = time;
            }
            time += 0.1f;
        } while (move_path_step(M2C_FIELD(arg1, s32 *, 0xBC), 0.1f) == 0);
        M2C_FIELD(arg1, f32 *, 0x3D0) = time;
        M2C_FIELD(arg1, f32 *, 0x3D8) = best;
        M2C_FIELD(arg1, f32 *, 0x3E0) = best / time;
        M2C_FIELD(arg1, f32 *, 0x3E0) = float_clamp(M2C_FIELD(arg1, f32 *, 0x3E0), 0.0f, 1.0f);
    }
}
