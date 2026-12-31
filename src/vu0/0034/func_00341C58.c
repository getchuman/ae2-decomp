#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

void move_path_set_param(s32, f32);
s128 func_00200518(s32);
s32 func_003422F8(s32, s32);
extern f32 D_00535EDC[];

void func_00341C58(s32 arg0, s32 arg1) {
    f32 sp0_x;
    f32 temp_f23;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    s128 temp_s1;
    s32 temp_v0;
    var_f22 = 0.0f;
    var_f21 = D_00535EDC[0];
    var_f20 = 0.0f;
    temp_v0 = func_003422F8(arg1, M2C_FIELD(arg1, s32 *, 0x4A8));
    if (temp_v0 != 0) {
        temp_s1 = M2C_FIELD(temp_v0, s128 *, 0x10);
        temp_f23 = M2C_FIELD(arg1, f32 *, 0x3E8);
        do {
            move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), M2C_FIELD(arg1, f32 *, 0x3D0) * var_f20);
            sp0_x = vec_x(vec_distance(func_00200518(M2C_FIELD(arg1, s32 *, 0xBC)), temp_s1));
            if (sp0_x < var_f21) {
                var_f21 = sp0_x;
                var_f22 = var_f20;
            }
            var_f20 += temp_f23;
        } while (!(var_f20 > 1.0f));
        M2C_FIELD(arg1, f32 *, 0x3E0) = var_f22;
        M2C_FIELD(arg1, f32 *, 0x3E0) = float_clamp(var_f22, 0.0f, 1.0f);
        M2C_FIELD(arg1, f32 *, 0x3D8) = (f32) (var_f22 * M2C_FIELD(arg1, f32 *, 0x3D0));
    }
}
