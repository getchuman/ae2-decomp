#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

#include "vu0.h"
f32 func_001A2D50(f32);
s32 func_001E7200(s32) __attribute__((pure));
s32 func_001E7328(s32);
s32 func_001E74B8(s32);
void func_001E7508(s32, f32);
f32 func_001E8E18(s32, f32, f32);
f32 func_001E8E30(s32, f32, f32, f32);
f32 func_001E8ED0(s32, f32, f32, f32);
f32 func_001E8F70(s32, f32, f32, f32);
s32 func_001E95A8(s32, s128);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
f32 func_00207D80(s32);

void func_001F1CC0(s32 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    f32 temp_f0_2;
    /* Matching device: place the wrapped angle in f12 before saving it. */
    register f32 temp_f12 __asm__("$f12");
    f32 temp_f21;
    f32 temp_f23;
    f32 temp_v1;
    f32 var_f0;
    f32 var_f20;
    s128 temp_s0;
    s128 temp_s2;
    s128 temp_s3;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_v0;

    temp_s5 = func_001E7200(arg0);
    temp_v0 = func_001E7328(arg0);
    temp_s3 = func_00207D60(temp_v0);
    temp_s2 = func_00207D78(temp_v0);
    temp_f23 = func_00207D80(temp_v0);
    temp_s0 = vec_sub(arg1, temp_s3);
    if (func_001E95A8(arg0, temp_s2) != 0) {
        var_v0 = 1;
        var_f20 = 1.5707963f;
    } else {
        temp_v1 = low_float(pcpyud_a0(temp_s0));
        temp_f21 = low_float(temp_s0);
        if (temp_v1 == 0.0f) {
            temp_f0_2 = 1.5707963f;
            if (temp_f21 < 0.0f) {
                temp_f0_2 = -1.5707963f;
            }
        } else {
            temp_f0_2 = func_001A2D50(temp_f21 / temp_v1);
            if (temp_v1 < 0.0f) {
                if (temp_f21 < 0.0f) {
                    var_f0 = -3.1415926f;
                    temp_f0_2 += var_f0;
                } else {
                    var_f0 = 3.1415926f;
                    temp_f0_2 += var_f0;
                }
            }
        }
        temp_f0_2 -= temp_f23;
        temp_f12 = angle_wrap(temp_f0_2);
        var_f20 = temp_f12;
        var_v0 = 0;
    }
    if (var_v0 != 0) {
        temp_f12 = M2C_FIELD(temp_s5, f32 *, 0x120);
        func_001E8E18(arg0, temp_f12, temp_f12);
    } else {
        func_001E8E30(arg0, vec_x(vec_distance(temp_s3, arg2)) - fparg0, M2C_FIELD(temp_s5, f32 *, 0x124), M2C_FIELD(temp_s5, f32 *, 0x120));
    }
    func_001E8F70(arg0, var_f20, M2C_FIELD(temp_s5, f32 *, 0x128), M2C_FIELD(temp_s5, f32 *, 0x12C));
    if (func_001E74B8(arg0) & 4) {
        func_001E7508(arg0, 0.0f);
        return;
    }
    func_001E8ED0(arg0, low_float(prot3w(temp_s0)), M2C_FIELD(temp_s5, f32 *, 0x124) * 0.5f, M2C_FIELD(temp_s5, f32 *, 0x120) * 0.5f);
}
