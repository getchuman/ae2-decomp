#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
void func_001B2B10(s128);
s128 func_001B28A8(s128, s128);
static inline s128 rotation(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}
static inline f32 quat_sin(void) {
    return low_float(prot3w(rotation()));
}
static inline f32 quat_cos(void) {
    return low_float(rotation());
}

void func_001C9060(f32);

void func_0017CBB8(void *arg0, s128 arg1, s128 arg2, f32 angle) {
    s128 q = func_001B28A8(arg2, arg1);

    if (angle > 0.0f) {
        s128 r = q;
        f32 s, c;

        func_001C9060(angle * 0.5f);
        s = quat_sin();
        c = quat_cos();
        if (!(c < low_float(prot3w(pcpyud_a0(q))))) {
            q = vec_with_w(vec_with_length(r, s), c);
        }
    }
    func_001B2B10(q);
    mat_store_rotation(arg0);
}
