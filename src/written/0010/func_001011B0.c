#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00100D78(s32, s128, s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE70(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
f32 func_00207D68(s32, s128);
void func_00207E68(s32, f32);

s32 func_001011B0(s32 arg0, s32 arg1) {
    /* Matching device: set the outgoing arguments before the common call. */
    register s32 target __asm__("$4");
    f32 temp_f20;
    register f32 var_f12 __asm__("$f12");
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1;
    s32 var_v0;

    temp_s0 = func_001FEE50(arg0);
    temp_s1 = func_001FEE58(arg0);
    temp_s2 = func_001FEE70(arg0);
    temp_s0_2 = func_001FE678(temp_s0);
    if (M2C_FIELD(temp_s1, s32 *, 0x44) != 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100D78(arg0, M2C_FIELD(temp_s1, s128 *, 0x20), M2C_FIELD(temp_s1, s32 *, 0x40));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            return 2;
        }
        goto block_12;
    }
    if (arg1 & 2) return 2;
    {
        temp_a0 = M2C_FIELD(temp_s1, s32 *, 0x3C);
        temp_v1 = temp_a0 - 1;
        if (temp_s2 < temp_v1) {
            temp_f20 = ((f32) temp_s2 + 1.0f) / (f32) temp_a0;
            func_00207D68(temp_s0_2, vec_lerp(M2C_FIELD(temp_s1, s128 *, 0), M2C_FIELD(temp_s1, s128 *, 0x10), temp_f20));
            var_f12 = M2C_FIELD(temp_s1, f32 *, 0x30) + (M2C_FIELD(temp_s1, f32 *, 0x38) * temp_f20);
            target = temp_s0_2;
            goto interpolate;
        }
        var_v0 = 2;
        if (temp_s2 == temp_v1) {
            func_00207D68(temp_s0_2, M2C_FIELD(temp_s1, s128 *, 0x10));
            target = temp_s0_2;
            var_f12 = M2C_FIELD(temp_s1, f32 *, 0x34);
        interpolate:
            func_00207E68(target, var_f12);
        block_12:
            return 1;
        }
    }
    return var_v0;
}
