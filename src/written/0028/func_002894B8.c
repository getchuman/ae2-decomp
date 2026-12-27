#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 func_001A2C40(f32);
void func_001C9550(s32, s128);

s128 func_002894B8(s128 arg0, s128 arg1, s128 arg2, f32 fparg0, f32 fparg1) {
    /* Matching devices: preserve the intermediate stack stores and the registers
     * used for the phase comparison, half-pi and the packed vector. */
    volatile s128 sp0;
    register f32 cmp __asm__("$f25");
    f32 phase;
    f32 angle;
    register f32 halfPi __asm__("$f21");
    f32 x;
    f32 y;
    f32 progress;
    f32 weight;
    register s128 offset __asm__("$3");

    progress = float_clamp(fparg1, 0.0f, 1.0f);
    func_001C9550(0x700032D0, arg1);
    halfPi = 1.5707963f;
    cmp = progress;
    phase = progress * 3.1415926f;
    angle = phase - halfPi;
    x = -func_001A2C40((2.0f * phase) - halfPi) * 7.9999996f;
    y = func_001A2C40(angle) * 5.9999996f;
    offset = vec_set(x, y, (fparg0 - 9.9999991f) * func_001A2C40(angle), 0.0f);
    sp0 = offset;
    sp0 = vec_add_xyz(arg0, mat_apply((void *)0x700032D0, offset));
    if (cmp <= 0.5f) {
        weight = 2.0f * progress;
    } else {
        weight = 1.0f - (2.0f * (progress - 0.5f));
    }
    return vec_add_xyz(vec_scale_xyz(arg2, weight), vec_scale_xyz(sp0, 1.0f - weight));
}
