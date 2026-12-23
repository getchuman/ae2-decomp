#include "common.h"
#include "mmi.h"

f32 func_001A2D50(f32);

f32 func_0017C5F8(s128 arg0, s128 arg1) {
    f32 b; f32 r;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_v1;
    f32 temp_v1_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f23;
    f32 var_f0x;

    temp_v1 = low_float(pcpyud_a0(arg0));
    temp_f21 = low_float(arg0);
    if (temp_v1 == 0.0f) {
        var_f23 = 1.5707963f;
        if (temp_f21 < 0.0f) {
            var_f23 = -1.5707963f;
        }
    } else {
        var_f23 = func_001A2D50(temp_f21 / temp_v1);
        if (temp_v1 < 0.0f) {
            if (temp_f21 < 0.0f) {
                var_f0 = -3.1415926f;
                var_f23 += var_f0;
            } else {
                var_f0x = 3.1415926f;
                var_f23 += var_f0x;
            }
        }
    }
    temp_v1_2 = low_float(pcpyud_a0(arg1));
    temp_f21_2 = low_float(arg1);
    if (temp_v1_2 == 0.0f) {
        b = 1.5707963f;
        if (temp_f21_2 < 0.0f) {
            b = -1.5707963f;
        }
    } else {
        b = func_001A2D50(temp_f21_2 / temp_v1_2);
        if (temp_v1_2 < 0.0f) {
            if (temp_f21_2 < 0.0f) {
                b += -3.1415926f;
            } else {
                b += 3.1415926f;
            }
        }
    }
    r = var_f23 - b;
    if (3.1415921f < r) {
        r -= 6.2831841f;
    }
    if (r < -3.1415921f) {
        r += 6.2831841f;
    }
    return r * 180.0f * 0.3183099f;
}
