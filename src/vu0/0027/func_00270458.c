#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "camera.h"
f32 float_atan(f32);
void mat_turn_y(s32, f32);
s32 camera_index(s32);
void camera_reset(s32);


static inline void mat_turn_y_inline(s32 a0, f32 a1) {
    mat_turn_y(a0, a1);
}

void func_00270458(s32 arg0, s128 arg1, f32 fparg0) {
    f32 temp_f21_3_7;
    f32 temp_f21_3;
    s128 temp_v1_2_6_9_7;
    s128 temp_v1_2_6_9;
    s128 temp_v1_2;
    s128 temp_v1_2_6;
    f32 temp_f21;
    s128 temp_v1;
    u32 tmp24;
    s128 arg1_ = arg1;
    f32 temp_f20;
    f32 fparg0_ = fparg0;
    f32 tmp25;
    f32 var_f0;
    Camera *temp_s1;
    f32 var_f1;
    f32 var_f0x;
    u8 sp[0x40];

    temp_s1 = &D_004CBAF0[camera_index(arg0)];
    mat_turn_y_inline((s32) sp, fparg0_);
    temp_v1_2_6_9_7 = mat_apply(sp, arg1_);
    tmp25 = low_float(pcpyud_a0(temp_v1_2_6_9_7));
    temp_f20 = -tmp25;
    temp_f21_3_7 = low_float(temp_v1_2_6_9_7);
    var_f1 = 1.5707963f;
    if (temp_f20 == 0.0f) {
        if (temp_f21_3_7 < 0.0f) {
            var_f1 = -1.5707963f;
        }
    } else {
        var_f1 = float_atan(temp_f21_3_7 / temp_f20);
        if (0.0f > temp_f20) {
            if (0.0f > temp_f21_3_7) {
                var_f0x = -3.1415926f;
                var_f1 += var_f0x;
            } else {
                var_f0 = 3.1415926f;
                var_f1 += var_f0;
            }
        }
    }
    temp_s1->pitch = var_f1;
    temp_s1->angle = var_f1;
    camera_reset(arg0);
}
