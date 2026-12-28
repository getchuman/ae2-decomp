#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
f32 func_001A2D50(f32) __attribute__((pure));
s32 func_001E7200(s32) __attribute__((pure));
s32 func_001E7328(s32) __attribute__((pure));
void func_001E7508(s32, f32);
f32 func_001E8E30(s32, f32, f32, f32);
f32 func_001E8F70(s32, f32, f32, f32);
s128 func_001E9228(s32, s32);
f32 func_001E9510(s32);
s128 func_00207D60(s32) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure));
s32 func_002C3208(void);

void func_001ED1B0(s32 arg0) {
    register f32 x __asm__("$2");
    register f32 z __asm__("$3");
    VecUnion dist;
    f32 temp_f0;
    register f32 angle __asm__("$f1");
    f32 temp_f1;
    f32 var_f0;
    f32 dz;
    f32 dx;
    f32 yaw;
    s128 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s128 horizontal;

    var_s2 = arg0;
    var_s3 = func_001E7200(arg0);
    var_s1 = func_001E7328(var_s2);
    var_s0 = func_00207D60(var_s1);
    yaw = func_00207D80(var_s1);
    var_s0 = vec_sub(M2C_FIELD(func_002C3208(), s128 *, 0x10), var_s0);
    horizontal = vec_drop_y(var_s0);
    z = low_float(pcpyud_a0(horizontal));
    x = low_float(horizontal);
    /* Extract both components before the transfers to the FPU. */
    __asm__("" : "+r"(z), "+r"(x));
    dz = z;
    dx = x;
    if (dz == 0.0f) {
        angle = 1.5707963f;
        if (dx < 0.0f) {
            angle = -1.5707963f;
        }
    } else {
        angle = func_001A2D50(dx / dz);
        if (dz < 0.0f) {
            if (dx < 0.0f) {
                var_f0 = -3.1415926f;
                angle += var_f0;
            } else {
                var_f0 = 3.1415926f;
                angle += var_f0;
            }
        }
    }
    temp_f1 = angle - yaw;
    temp_f0 = angle_wrap(temp_f1);
    func_001E8F70(var_s2, temp_f0, M2C_FIELD(var_s3, f32 *, 0x168), M2C_FIELD(var_s3, f32 *, 0x12C));
    dist.v = vec_length(horizontal);
    func_001E8E30(var_s2, dist.f[0] - M2C_FIELD(var_s3, f32 *, 0x130), M2C_FIELD(var_s3, f32 *, 0x16C), M2C_FIELD(var_s3, f32 *, 0x120));
    func_001E7508(var_s2, 0.0f);
    func_001E9510(var_s2);
    func_001E9228(var_s2, 1);
}
