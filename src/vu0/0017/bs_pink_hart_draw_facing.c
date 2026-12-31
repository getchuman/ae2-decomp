#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
void func_0017D4A8(s32, s32, s32, s32);
f32 float_atan(f32);
s128 object_position(s32);
s128 object_direction(s32);

#define pcpyud_(v) ({ s128 r_; __asm__("pcpyud %0,%1,$0" : "=r"(r_) : "r"(v)); r_; })

void bs_pink_hart_draw_facing(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp_f21_2;
    f32 temp_a0;
    f32 temp_f21;
    f32 var_f0;
    f32 var_f12;
    s128 temp_ret;
    s128 temp_s0;

    temp_s0 = object_position(arg0);
    temp_ret = object_direction(arg0);
    temp_a0 = low_float(pcpyud_(temp_ret));
    temp_f21_2 = low_float(temp_ret);
    if (temp_a0 == 0.0f) {
        var_f12 = (!(temp_f21_2 < 0.0f)) ? 1.5707963f : -1.5707963f;
    } else {
        var_f12 = float_atan(temp_f21_2 / temp_a0);
        if (temp_a0 < 0.0f) {
            if (!(!(temp_f21_2 < 0.0f))) {
                var_f12 += -3.1415926f;
            } else {
                var_f12 += 3.1415926f;
            }
        }
    }
    matrix_push();
    matrix_translate(temp_s0);
    matrix_rotate_y(var_f12);
    func_0017D4A8(arg0, arg1, arg2, (s32) matrix_top());
    matrix_pop();
}
