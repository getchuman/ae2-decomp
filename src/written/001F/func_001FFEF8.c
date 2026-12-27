#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s128 func_001AE870(s32);
s32 func_001FFB48(s32, f32);

s32 func_001FFEF8(s32 arg0, f32 fparg0) {
    f32 sp0_x, length;
    f32 var_f20;
    s128 var_v0;
    void *temp_s0;

    /* Matching device: the single-pass loop keeps the f20 save ahead of s0. */
    do {
        var_f20 = fparg0;
    } while (0);
    temp_s0 = (void *)(arg0 + 0x20);
    goto loop_8;
block_2:
    if (var_f20 < 0.0f) {
        goto block_4;
    }
    goto block_7;
block_4:
    var_f20 += sp0_x;
    func_001FFB48(arg0, -0.125f);
    goto loop_8;
block_7:
    var_f20 -= sp0_x;
    func_001FFB48(arg0, 0.125f);
loop_8:
    if (!(M2C_FIELD(temp_s0, s32 *, 0xA8) & 2)) {
        goto block_10;
    }
    var_v0 = M2C_FIELD(temp_s0, s128 *, 0x90);
    goto block_11;
block_10:
    var_v0 = func_001AE870((s32) temp_s0);
block_11:
    length = vec_x(vec_length(var_v0));
    sp0_x = length * 0.125f;
    if (!(float_abs(var_f20) <= sp0_x)) {
        goto block_2;
    }
    return func_001FFB48(arg0, var_f20 / length);
}
