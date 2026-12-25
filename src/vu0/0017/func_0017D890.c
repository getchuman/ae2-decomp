#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
f32 func_001A2D50(f32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_0017D4A8(s32, s32, s32, s32);
#include "matrix_stack.h"
#ifndef pcpyud_
#define pcpyud_(v) ({ s128 r_; __asm__("pcpyud %0,%1,$0" : "=r"(r_) : "r"(v)); r_; })
#endif
static inline f32 heading(s128 way) {
    f32 z = low_float(pcpyud_(way));
    f32 x = low_float(way);
    f32 angle;

    if (z == 0.0f) {
        angle = 1.5707963f;
        if (x < 0.0f) {
            angle = -1.5707963f;
        }
    } else {
        angle = func_001A2D50(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    return angle;
}

void func_0017D890(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    f32 x, z, angle;
    s128 at, way, size;

    at = func_001DA888(arg0);
    way = func_001DA898(arg0);
    size = vec_set(arg3, arg3, arg3, 0.0f);
    angle = heading(way);
    matrix_push();
    matrix_translate(at);
    matrix_rotate_y(angle);
    matrix_scale_vec(size);
    func_0017D4A8(arg0, arg1, arg2, (s32) matrix_top());
    matrix_pop();
}
