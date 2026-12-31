#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
#include "version.h"
f32 float_atan(f32) __attribute__((pure));
s32 minion_config(s32) __attribute__((pure));
s32 minion_model(s32) __attribute__((pure));
void func_001E7508(s32, f32);
f32 func_001E8E30(s32, f32, f32, f32);
f32 func_001E8F70(s32, f32, f32, f32);
s128 func_001E9228(s32, s32);
f32 func_001E9510(s32);
s128 body_place(s32) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure));
s32 player_first(void);

void func_001ED1B0(s32 arg0) {
    f32 x;
    f32 z;
    VecUnion dist;
    f32 temp_f0;
    f32 angle;
    f32 temp_f1;
    f32 yaw;
    s128 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s128 horizontal;

    var_s2 = arg0;
    var_s3 = minion_config(arg0);
    var_s1 = minion_model(var_s2);
    var_s0 = body_place(var_s1);
    yaw = func_00207D80(var_s1);
    horizontal = vec_drop_y(vec_sub(M2C_FIELD(player_first(), s128 *, 0x10), var_s0));
    z = low_float(pcpyud_a0(horizontal));
    x = low_float(horizontal);
    if (z == 0.0f) {
        angle = 1.5707963f;
        if (x < 0.0f) {
            angle = -1.5707963f;
        }
    } else {
        angle = float_atan(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    temp_f1 = angle - yaw;
    temp_f0 = angle_wrap(temp_f1);
    func_001E8F70(var_s2, temp_f0, PER_FRAME(M2C_FIELD(var_s3, f32 *, 0x168)), PER_FRAME(M2C_FIELD(var_s3, f32 *, 0x12C)));
    dist.v = vec_length(horizontal);
    func_001E8E30(var_s2, dist.f[0] - M2C_FIELD(var_s3, f32 *, 0x130), PER_FRAME(M2C_FIELD(var_s3, f32 *, 0x16C)), PER_FRAME(M2C_FIELD(var_s3, f32 *, 0x120)));
    func_001E7508(var_s2, 0.0f);
    func_001E9510(var_s2);
    func_001E9228(var_s2, 1);
}
