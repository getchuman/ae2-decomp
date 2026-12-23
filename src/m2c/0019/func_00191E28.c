#include "common.h"
#include "m2c_macros.h"

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00191E28(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;
    void *temp_v0_2;
    void *var_a0;
    var_a0 = arg0;
    temp_v0 = arg1 - 1;
    for (var_a1 = 0; var_a1 < temp_v0; var_a1++) {
        temp_v0_2 = var_a0 + 0x10;
        M2C_FIELD(var_a0, Vector *, 0).q = 0;
        M2C_FIELD(var_a0, s8 *, 3) = 0x20;
        M2C_FIELD(var_a0, void **, 4) = temp_v0_2;
        var_a0 = temp_v0_2;
    }
    M2C_FIELD(var_a0, Vector *, 0).q = 0;
    M2C_FIELD(var_a0, s8 *, 3) = 0x70;
}
