#include "common.h"
#include "m2c_macros.h"

s32 func_00161730(s32, s32);
void arr_start_motion(s32, s32, f32, s32);

void func_00161790(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    var_s1 = arg1;
    var_s2 = arg0;
    for (var_s0 = 0; var_s0 < 3; var_s0++) {
        temp_v0 = func_00161730(var_s2, var_s0);
        if (temp_v0 != 0) {
            arr_start_motion(M2C_FIELD(temp_v0, s32 *, 0x260), var_s1, 1.0f, 1);
        }
    }
}
