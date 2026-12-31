#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

#include "vu0.h"
#include "version.h"
f32 float_atan(f32);
s32 minion_config(s32) __attribute__((pure));
s32 minion_model(s32);
s32 minion_flags(s32);
void func_001E7508(s32, f32);
f32 func_001E8E18(s32, f32, f32);
f32 func_001E8E30(s32, f32, f32, f32);
f32 func_001E8ED0(s32, f32, f32, f32);
f32 func_001E8F70(s32, f32, f32, f32);
s32 func_001E95A8(s32, s128);
s128 body_place(s32);
s128 body_direction(s32);
f32 func_00207D80(s32);

void func_001F1CC0(s32 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    f32 temp_f0_2;
    f32 temp_f12;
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

    temp_s5 = minion_config(arg0);
    temp_v0 = minion_model(arg0);
    temp_s3 = body_place(temp_v0);
    temp_s2 = body_direction(temp_v0);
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
            temp_f0_2 = float_atan(temp_f21 / temp_v1);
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
        temp_f12 = PER_FRAME(temp_f12);
        func_001E8E18(arg0, temp_f12, temp_f12);
    } else {
#ifdef VERSION_SCPS_15025
        VecUnion apart;

        apart.v = vec_distance(temp_s3, arg2);
        func_001E8E30(arg0, apart.f[0] - fparg0, M2C_FIELD(temp_s5, f32 *, 0x124), M2C_FIELD(temp_s5, f32 *, 0x120));
#else
        func_001E8E30(arg0, vec_x(vec_distance(temp_s3, arg2)) - fparg0, PER_FRAME(M2C_FIELD(temp_s5, f32 *, 0x124)), PER_FRAME(M2C_FIELD(temp_s5, f32 *, 0x120)));
#endif
    }
    func_001E8F70(arg0, var_f20, PER_FRAME(M2C_FIELD(temp_s5, f32 *, 0x128)), PER_FRAME(M2C_FIELD(temp_s5, f32 *, 0x12C)));
    if (minion_flags(arg0) & 4) {
        func_001E7508(arg0, 0.0f);
        return;
    }
    func_001E8ED0(arg0, low_float(prot3w(temp_s0)), PER_FRAME(M2C_FIELD(temp_s5, f32 *, 0x124) * 0.5f), PER_FRAME(M2C_FIELD(temp_s5, f32 *, 0x120) * 0.5f));
}
