#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
void func_0017D4A8(s32, s32, s32, s32);
f32 func_001A2D50(f32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);

#define pcpyud_(v) ({ s128 r_; __asm__("pcpyud %0,%1,$0" : "=r"(r_) : "r"(v)); r_; })

static inline void func_0017D4A8_inline(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_0017D4A8(a0, a1, a2, a3);
}

void func_0017D520(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp_f21_2;
    f32 temp_a0;
    f32 temp_f21;
    f32 var_f0;
    f32 var_f12;
    s128 temp_ret;
    s128 temp_s0;

    temp_s0 = func_001DA888(arg0);
    temp_ret = func_001DA898(arg0);
    temp_a0 = low_float(pcpyud_(temp_ret));
    temp_f21_2 = low_float(temp_ret);
    if (temp_a0 == 0.0f) {
        var_f12 = (!(temp_f21_2 < 0.0f)) ? 1.5707963f : -1.5707963f;
    } else {
        var_f12 = func_001A2D50(temp_f21_2 / temp_a0);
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
