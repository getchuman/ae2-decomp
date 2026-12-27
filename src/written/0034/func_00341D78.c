#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "vu0.h"
s32 func_00200330(s32, f32);
void func_00200470(s32, f32);
s128 func_00200518(s32);
s32 func_003422F8(s32, s32);

extern f32 D_00535EE0[];

void func_00341D78(s32 arg0, s32 arg1) {
    /* Keep the step and nearest sample in f21 and f22. The unclamped ratio
       is written before the final clamped value in the original. */
    f32 sp0_x;
    register f32 temp_f0 __asm__("$f21");
    f32 var_f20;
    register f32 var_f22 __asm__("$f22");
    f32 var_f23;
    s32 temp_v0;
    s32 loc_7;
    var_f20 = 0.0f;
    var_f23 = D_00535EE0[0];
    var_f22 = 0.0f;
    temp_v0 = func_003422F8(arg1, M2C_FIELD(arg1, s32 *, 0x4A8));
    if (temp_v0 != 0) {
        temp_f0 = 0.1f;
        func_00200470(M2C_FIELD(arg1, s32 *, 0xBC), 0.0f);
        do {
            sp0_x = vec_x(vec_distance(func_00200518(M2C_FIELD(arg1, s32 *, 0xBC)), M2C_FIELD(temp_v0, s128 *, 0x10)));
            if (sp0_x < var_f23) {
                var_f23 = sp0_x;
                var_f22 = var_f20;
            }
            var_f20 += temp_f0;
            loc_7 = M2C_FIELD(arg1, s32 *, 0xBC);
        } while (func_00200330(loc_7, temp_f0) == 0);
        M2C_FIELD(arg1, f32 *, 0x3D0) = var_f20;
        M2C_FIELD(arg1, f32 *, 0x3D8) = var_f22;
        temp_f0 = var_f22 / var_f20;
        M2C_FIELD(arg1, volatile f32 *, 0x3E0) = temp_f0;
        M2C_FIELD(arg1, f32 *, 0x3E0) = float_clamp(temp_f0, 0.0f, 1.0f);
    }
}
