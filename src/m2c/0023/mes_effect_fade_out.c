#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
void func_0026AA20(s32, s128);

void mes_effect_fade_out(s32 arg0, s128 arg1) {
    s128 var_s3;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    var_s1 = arg0;
    var_s3 = arg1;
    for (var_s2 = 0; var_s2 < M2C_FIELD(var_s1, s32 *, 0x260); var_s2++) {
        temp_a0 = ((s32) (var_s1) + 0x270 + var_s2 * 0x10);
        if (window_exists(((s32) (var_s1) + 0x270 + var_s2 * 0x10)) != 0) {
            func_0026AA20(temp_a0, var_s3);
        }
    }
}
