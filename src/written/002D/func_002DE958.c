#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
f32 func_001A2D50(f32);
f32 func_00336210(f32);

static inline f32 direction(f32 x, f32 z) {
    f32 a;
    if (x == 0.0f) {
        a = -1.5707963f;
        if (!(z < 0.0f)) a = 1.5707963f;
    } else {
        a = func_001A2D50(z / x);
        if (x < 0.0f) {
            if (z < 0.0f) a += -3.1415926f;
            else a += 3.1415926f;
        }
    }
    return a;
}

s32 func_002DE958(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    /* Matching device: keep the separate angle offsets on the stack. */
    volatile f32 sp0;
    volatile f32 sp4;
    VecUnion sp10;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_5;
    f32 temp_f21_6;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f23_2;
    f32 temp_v0_2;
    f32 temp_v0_3;
    f32 var_f0_3;
    f32 var_f24;
    f32 var_f25;
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_v0;
    s128 temp_v1;

    temp_s0 = M2C_MEMBER(arg0, s128 *, 0x1B0);
    temp_s1 = M2C_MEMBER(arg1, s128 *, 0x1B0);
    temp_v1 = vec_sub(temp_s0, temp_s1);
    sp10.v = vec_length(temp_v1);
    if (sp10.f[0] <= fparg0) {
        temp_v0 = vec_scale(vec_normalize(temp_v1), fparg0 + fparg1);
        if (M2C_MEMBER(arg0, f32 *, 0x1E0) > M2C_MEMBER(arg1, f32 *, 0x1E0)) {
            temp_f20 = low_float(temp_v0);
            temp_f21 = low_float(pcpyud_a0(temp_v0));
            var_f24 = func_00336210(direction(temp_f20, temp_f21));
            var_f0_3 = func_00336210(direction(M2C_MEMBER(arg0, f32 *, 0x190), M2C_MEMBER(arg0, f32 *, 0x198)) + 3.1415926f);
            sp4 = 3.1415926f;
            sp0 = 0.0f;
        } else {
            temp_f20 = low_float(temp_v0);
            temp_f21 = low_float(pcpyud_a0(temp_v0));
            var_f24 = func_00336210(direction(temp_f20, temp_f21) + 3.1415926f);
            var_f0_3 = func_00336210(direction(M2C_MEMBER(arg1, f32 *, 0x190), M2C_MEMBER(arg1, f32 *, 0x198)) + 3.1415926f);
            sp0 = 3.1415926f;
            sp4 = 0.0f;
        }
        var_f25 = 0.78539813f;
        if (!(func_00336210(var_f24 - var_f0_3) < 3.1415926f)) {
            var_f25 = -0.78539813f;
        }
        temp_f21_5 = low_float(temp_s0);
        temp_f23_2 = 1.5707963f;
        temp_f22 = low_float(temp_s1);
        temp_f21_6 = temp_f21_5 + (fparg1 * func_001A2C40(var_f24 + sp0 + var_f25));
        M2C_MEMBER(arg2, f32 *, 4) = low_float(prot3w(temp_s0));
        temp_v0_2 = low_float(pcpyud_a0(temp_s0));
        M2C_MEMBER(arg2, f32 *, 0) = temp_f21_6;
        M2C_MEMBER(arg2, f32 *, 8) = (f32) (temp_v0_2 + (fparg1 * func_001A2C40((var_f24 + sp0 + var_f25) - temp_f23_2)));
        temp_f22_2 = temp_f22 + (fparg1 * func_001A2C40(var_f24 + sp4 + var_f25));
        M2C_MEMBER(arg3, f32 *, 4) = low_float(prot3w(temp_s1));
        temp_v0_3 = low_float(pcpyud_a0(temp_s1));
        M2C_MEMBER(arg3, f32 *, 0) = temp_f22_2;
        M2C_MEMBER(arg3, f32 *, 8) = (f32) (temp_v0_3 + (fparg1 * func_001A2C40((var_f24 + sp4 + var_f25) - temp_f23_2)));
        return 1;
    }
    return 0;
}
