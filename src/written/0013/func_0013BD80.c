#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
extern float fabsf(float);
s128 func_0017C378(s128, s128);
f32 func_0017C480(s128, s128);

/* Matching devices: keep each axis in f4 and the updated coordinate in f0.
 * Separate the distance checks so GCC recomputes the delta and reloads the
 * stored position. The scaled vector passes through v0 before addition. */
void func_0013BD80(s32 arg0) {
    register f32 temp_f0 __asm__("$f2");
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f4;
    register f32 temp_f4_2 __asm__("$f4");
    register f32 temp_f4_3 __asm__("$f4");
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f0;
    f32 var_f0_2;
    register f32 var_f0_3 __asm__("$f0");
    f32 var_f0_4;
    register f32 var_f0_5 __asm__("$f0");
    f32 var_f2;
    f32 var_f3;
    f32 var_f3_2;
    s128 temp_s1;
    s128 var_v0;
    s128 step;

    temp_f3 = M2C_FIELD(arg0, f32 *, 0x40);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x60);
    if (temp_f3 != temp_f4) {
        var_f2 = temp_f4 - temp_f3;
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x6C);
        if (3.1415926f < var_f2) {
            var_f2 -= 6.2831851f;
        }
        if (var_f2 < -3.1415926f) {
            var_f2 += 6.2831851f;
        }
        if (var_f2 > 0.0f) {
            temp_f2 = temp_f3 + temp_f1;
            M2C_FIELD(arg0, f32 *, 0x40) = temp_f2;
            if (3.1415926f < temp_f2) {
                var_f0 = temp_f2 - 6.2831851f;
                goto block_12;
            }
        } else {
            temp_f2 = temp_f3 - temp_f1;
            M2C_FIELD(arg0, f32 *, 0x40) = temp_f2;
            if (temp_f2 < -3.1415926f) {
                var_f0 = temp_f2 + 6.2831851f;
            block_12:
                M2C_FIELD(arg0, f32 *, 0x40) = var_f0;
            }
        }
        if (float_abs(temp_f4 - M2C_FIELD(arg0, f32 *, 0x40)) <= (2.0f * temp_f1)) {
            M2C_FIELD(arg0, f32 *, 0x40) = temp_f4;
        }
    }
    temp_f4_2 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x68);
    temp_f2_3 = float_abs(temp_f4_2 - temp_f5);
    __asm__("" : "+f"(temp_f4_2));
    if (temp_f2_3 > 80.0f) {
        var_f3 = 3.2f;
    } else if (temp_f2_3 > 40.0f) {
        var_f3 = 1.6f;
    } else if (temp_f2_3 > 10.0f) {
        var_f3 = 0.8f;
    } else {
        var_f3 = 0.4f;
    }
    var_f0_2 = temp_f4_2 - temp_f5;
    if (var_f3 < fabsf(var_f0_2)) {
        if (temp_f4_2 < temp_f5) {
            var_f0_3 = temp_f4_2 + var_f3;
        } else {
            var_f0_3 = temp_f4_2 - var_f3;
        }
        M2C_FIELD(arg0, f32 *, 0x48) = var_f0_3;
        __asm__ volatile("" : : : "memory");
        if (float_abs(temp_f5 - M2C_FIELD(arg0, f32 *, 0x48)) < (2.0f * var_f3)) {
            M2C_FIELD(arg0, f32 *, 0x48) = temp_f5;
        }
    }
    temp_f4_3 = M2C_FIELD(arg0, f32 *, 0x44);
    temp_f5_2 = M2C_FIELD(arg0, f32 *, 0x64);
    temp_f2_4 = float_abs(temp_f4_3 - temp_f5_2);
    __asm__("" : "+f"(temp_f4_3));
    if (temp_f2_4 > 80.0f) {
        var_f3_2 = 3.2f;
    } else if (temp_f2_4 > 40.0f) {
        var_f3_2 = 1.6f;
    } else if (temp_f2_4 > 10.0f) {
        var_f3_2 = 0.8f;
    } else {
        var_f3_2 = 0.4f;
    }
    var_f0_4 = temp_f4_3 - temp_f5_2;
    if (var_f3_2 < fabsf(var_f0_4)) {
        if (temp_f4_3 < temp_f5_2) {
            var_f0_5 = temp_f4_3 + var_f3_2;
        } else {
            var_f0_5 = temp_f4_3 - var_f3_2;
        }
        M2C_FIELD(arg0, f32 *, 0x44) = var_f0_5;
        __asm__ volatile("" : : : "memory");
        if (float_abs(temp_f5_2 - M2C_FIELD(arg0, f32 *, 0x44)) < (2.0f * var_f3_2)) {
            M2C_FIELD(arg0, f32 *, 0x44) = temp_f5_2;
        }
    }
    if (!(func_0017C480(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x50)) > 5.0f)) {
        var_v0 = M2C_FIELD(arg0, s128 *, 0x50);
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        M2C_FIELD(arg0, s128 *, 0x10) = var_v0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        temp_s1 = func_0017C378(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x50));
        temp_f0 = func_0017C480(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x50));
        temp_f3 = 16.0f;
        if (!(temp_f0 > 200.0f)) {
            temp_f3 = 8.0f;
            if (!(temp_f0 > 100.0f)) {
                temp_f3 = 4.0f;
                if (!(temp_f0 > 50.0f)) {
                    temp_f3 = 2.0f;
                    if (!(temp_f0 > 10.0f)) {
                        temp_f3 = 1.0f;
                    }
                }
            }
        }
        step = vec_scale(temp_s1, temp_f3);
        __asm__("" : "+r"(step) : : "memory");
        var_v0 = vec_add(M2C_FIELD(arg0, s128 *, 0x10), step);
        M2C_FIELD(arg0, s128 *, 0x10) = var_v0;
        return;
    } else {
        var_v0 = M2C_FIELD(arg0, s128 *, 0x50);
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0;
}
