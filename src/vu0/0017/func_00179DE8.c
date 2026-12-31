#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void arr_set_matrix(s32, s32);

void func_00179DE8(s32 arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x90];
    s32 temp_a0;
    s32 var_s1;
    void *var_s0;

    M2C_FIELD(sp, s128 *, 0x80) = arg1;
    mat_translation((sp + 0x40), (sp + 0x80));
    mat_set_scale(sp, fparg0);
    mat_mul(sp, (sp + 0x40), sp);
    var_s0 = arg0 + 0xD2C;
    var_s1 = 1;
loop_1:
    temp_a0 = M2C_FIELD(var_s0, s32 *, 0);
    var_s0 += 4;
    var_s1 -= 1;
    arr_set_matrix(temp_a0, (s32) sp);
    if (var_s1 >= 0) {
        goto loop_1;
    }
    return;
}
