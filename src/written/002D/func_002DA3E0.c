#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 func_001A2C40(f32);
f32 func_001A2D50(f32);
void func_001C91E8(s32, f32);
s128 func_001C9500(s128);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s128 func_002005E8(s32);

static inline f32 heading(f32 x, f32 z) {
    f32 a;
    if (z == 0.0f) {
        a = 1.5707963f;
        if (x < 0.0f) a = -1.5707963f;
    } else {
        a = func_001A2D50(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) a += -3.1415926f;
            else a += 3.1415926f;
        }
    }
    return a;
}

void func_002DA3E0(s32 arg0, s32 arg1) {
    f32 sp0_x;
    /* Matching device: retain the two heading components and scalar
     * temporaries in their original FPU registers. Volatile preserves
     * the separate sign checks after updating the angle. */
    register f32 z __asm__("$f20");
    register f32 x __asm__("$f21");
    f32 temp_f0;
    f32 temp_f0_2;
    register f32 temp_f0_3 __asm__("$f0");
    f32 temp_f1;
    register f32 one __asm__("$f0");
    f32 temp_f1_2;
    f32 temp_f3;
    f32 temp_f5;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f1;
    f32 var_f23;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_s2;

    temp_s0 = func_001C9500(func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC)));
    temp_s2 = func_001DA898(arg0);
    sp0_x = vec_x(vec_length(vec_sub_xyz(M2C_FIELD(arg1, s128 *, 0), func_001DA888(arg0))));
    z = -low_float(pcpyud_a0(temp_s0));
    x = low_float(temp_s0);
    var_f23 = heading(x, z);
    var_f1 = heading(low_float(temp_s2), -low_float(pcpyud_a0(temp_s2)));
    temp_f1 = var_f23 - var_f1;
    if (temp_f1 < 0.0f) {
        temp_f0 = temp_f1 - 3.1415926f;
        var_f0_3 = float_mod(temp_f0, 6.2831851f) + 3.1415926f;
    } else {
        temp_f0_2 = temp_f1 + 3.1415926f;
        var_f0_3 = float_mod(temp_f0_2, 6.2831851f) - 3.1415926f;
    }
    temp_f5 = M2C_FIELD(arg1, f32 *, 0x7B8);
    one = 1.0f;
    temp_f3 = M2C_FIELD(arg1, f32 *, 0x7BC);
    M2C_FIELD(arg1, f32 *, 0x7BC) = temp_f3 + one;
    temp_f1_2 = temp_f5 + (var_f0_3 * -0.4f * sp0_x);
    temp_f0_3 = temp_f3 * 0.0001f * temp_f3;
    M2C_FIELD(arg1, f32 *, 0x7B8) = temp_f1_2;
    if (temp_f1_2 > 0.0f) {
        var_f0_4 = temp_f1_2 - temp_f0_3;
    } else {
        var_f0_4 = temp_f1_2 + temp_f0_3;
    }
    M2C_FIELD(arg1, f32 *, 0x7B8) = var_f0_4;
    if (!(temp_f5 > 0.0f) || !(M2C_FIELD(arg1, volatile f32 *, 0x7B8) <= 0.0f)) {
        if (temp_f5 < 0.0f) {
            if (M2C_FIELD(arg1, volatile f32 *, 0x7B8) >= 0.0f) {
                goto block_28;
            }
        }
    } else {
block_28:
        M2C_FIELD(arg1, f32 *, 0x7BC) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x7B8) = 0.0f;
    }
    mat_identity((void *)0x70003210);
    func_001C91E8(0x70003290, M2C_FIELD(arg1, f32 *, 0x7B8));
    mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003290);
    temp_s0_2 = (s128) 0;
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_with_y(temp_s0_2, M2C_FIELD(arg1, f32 *, 0x7B4) * float_abs(func_001A2C40(M2C_FIELD(arg1, f32 *, 0x7B8) - 1.5707963f)));
    mat_copy((void *)(arg1 + 0x1B0), (void *)0x70003210);
}
