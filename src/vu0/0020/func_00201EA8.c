#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_005127A0[];

void func_00201EA8(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    f32 temp_f1;
    f32 temp_f2;
    s32 var_a2;
    void *var_a1;
    void *var_v1;

    temp_f2 = low_float(prot3w(arg1));
    M2C_FIELD(sp, s128 *, 0x0) = mat_apply((void *)D_005127A0, arg1);
    var_v1 = arg0 + 0x10;
    var_a2 = 0;
    var_a1 = sp;
loop_1:
    temp_f1 = M2C_FIELD(var_a1, f32 *, 0);
    var_a1 += 4;
    if (!(temp_f1 < M2C_FIELD(var_v1, f32 *, -0x10))) {
        goto block_3;
    }
    M2C_FIELD(var_v1, f32 *, -0x10) = temp_f1;
block_3:
    if (!(M2C_FIELD(var_v1, f32 *, 0) < temp_f1)) {
        goto block_5;
    }
    M2C_FIELD(var_v1, f32 *, 0) = temp_f1;
block_5:
    var_a2 += 1;
    var_v1 += 4;
    if (var_a2 < 4) {
        goto loop_1;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x20) < temp_f2)) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f2;
block_8:
    if (!(temp_f2 < M2C_FIELD(arg0, f32 *, 0x24))) {
        goto block_10;
    }
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f2;
block_10:
    return;
}
