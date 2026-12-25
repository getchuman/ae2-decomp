#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00201818(s32);
extern M2C_UNK D_005127A0[];

void func_00201F58(u32 arg0, s128 arg1) {
    u8 sp[0x10];
    f32 temp_v1;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f3;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a3;
    s32 var_a5;
    s32 var_v1;
    void *var_a2;
    void *var_v0;

    M2C_FIELD(sp, s128 *, 0x0) = mat_apply((void *) D_005127A0, arg1);
    var_f3 = 1e10f;
    var_v1 = arg0;
    var_a5 = 0;
    var_a3 = 0;
    var_a0 = 0;
    var_a2 = sp;
    do {
        var_f0 = M2C_FIELD(var_a2, f32 *, 0);
        var_a2 += 4;
        temp_f1 = M2C_FIELD(var_v1, f32 *, 0);
        temp_f2 = M2C_FIELD(var_v1, f32 *, 0x10);
        var_v1 += 4;
        temp_f1_2 = var_f0 - temp_f1;
        temp_f2_2 = temp_f2 - var_f0;
        if (temp_f1_2 < var_f3) {
            var_f3 = temp_f1_2;
            var_a3 = var_a0;
            var_a5 = 0;
        }
        if (temp_f2_2 < var_f3) {
            var_f3 = temp_f2_2;
            var_a5 = 1;
            var_a3 = var_a0;
        }
        var_a0 += 1;
    } while (var_a0 < 4);
    temp_v0 = var_a3 * 4;
    if (var_a5 == 0) {
        var_v0 = arg0 + temp_v0;
        var_f0_2 = M2C_FIELD(var_v0, f32 *, 0) + var_f3;
        M2C_FIELD(var_v0, f32 *, 0) = var_f0_2;
    } else {
        var_v0 = arg0 + (temp_v0 + 0x10);
        var_f0_2 = M2C_FIELD(var_v0, f32 *, 0) - var_f3;
        M2C_FIELD(var_v0, f32 *, 0) = var_f0_2;
    }
    temp_v1 = low_float(prot3w(arg1));
    M2C_FIELD(arg0, f32 *, 0x24) = temp_v1;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_v1;
    func_00201818(arg0);
    return;
}
