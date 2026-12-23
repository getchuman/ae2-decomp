#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"

f32 func_001A2C40(f32);
f32 func_00367B48(s32, s32, s32, f32);
extern M2C_UNK D_003AF9FC[];
extern s32 D_003B2118[];

void func_001CB648(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s128 hoisted;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_a0;
    s32 var_v1;

    var_a0 = D_003B2118[0];
    var_v1 = 0;
    temp_f1 = 1.0f - fparg0;
    if ((u32) (var_a0 - 1) < 0x1EU) {
        var_a0 = *(s32 *)((void *)D_003AF9FC + (var_a0 * 0x30));
        var_v1 = (u32) (M2C_FIELD(var_a0, s8 *, 8) - 0x38) < 2U;
    }
    temp_f0 = temp_f1 * temp_f1;
    temp_f1 = temp_f0 * temp_f0;
    if (var_v1 != 0) {
        hoisted = vec_only_y((temp_f1 * 0.2f));
        matrix_translate(hoisted);
    } else {
        hoisted = vec_only_y((temp_f1 * -0.4f));
        matrix_translate(hoisted);
    }
    matrix_scale(func_00367B48(var_a0, arg1, arg2, fparg0 * 8.0f) * 0.03f);
    matrix_rotate_z(((fparg0 * 2.5f) + 0.75f) * 3.1415926f);
    hoisted = vec_only_y((func_001A2C40((fparg0 * 6.2831851f) - 1.5707963f) * -0.5f));
    matrix_translate(hoisted);
}
