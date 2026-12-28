#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00201708();

void func_00203D18(void *arg0, s32 unused) {
    u8 sp[0x100];
    f32 temp_f1;
    s128 temp_a0;
    s128 temp_v0;
    s32 temp_s0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    void *var_s1;
    void *var_v1;
    void *var_v1_2;

    var_a1 = 0;
    var_s1 = sp;
    do {
        temp_s0 = var_a1 + 1;
        temp_v0 = func_00201708(arg0, var_a1, temp_s0);
        var_a1 = temp_s0;
        M2C_FIELD(var_s1, s128 *, 0) = temp_v0;
        var_s1 += 0x10;
    } while (var_a1 < 8);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_a0 = vec_set(0.0f, temp_f1, 0.0f, 1.0f);
    for (var_a1_2 = 0; var_a1_2 < 8; var_a1_2++) {
        ((s128 *) sp)[var_a1_2] = vec_add(((s128 *) sp)[var_a1_2], temp_a0);
    }
    temp_a0 = vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x20) - temp_f1, 0.0f, 1.0f);
    for (var_a1_3 = 0; var_a1_3 < 8; var_a1_3++) {
        M2C_FIELD(((s32) (sp) + var_a1_3 * 0x10), s128 *, 0x80) = vec_add(((s128 *) sp)[var_a1_3], temp_a0);
    }
}
