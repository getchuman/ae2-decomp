#include "common.h"
#include "m2c_macros.h"

void func_003558A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    f32 value1;
    s32 var_v1;
    s32 var_v1_2;
    void *var_a0;

    var_a0 = arg0 + 0x1D0;
    if (arg3 == 0) {
        for (var_v1 = 0; var_v1 < 3; var_v1 += 1) {
            M2C_FIELD(var_a0, s32 *, 0x24) = arg1;
            M2C_FIELD(var_a0, f32 *, 0x30) = fparg0;
            M2C_FIELD(var_a0, s32 *, 0x28) = arg2;
            M2C_FIELD(var_a0, s32 *, 0x3C) = 0;
            M2C_FIELD(var_a0, f32 *, 0x2C) = 1.0f;
            var_a0 += 0xDF0;
        }
        return;
    }
    var_v1_2 = 2;
    do {
        var_v1_2 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x34) = (s32) M2C_FIELD(var_a0, s32 *, 0x24);
        value1 = M2C_FIELD(var_a0, f32 *, 0x30);
        M2C_FIELD(var_a0, f32 *, 0x38) = (f32) value1;
        M2C_FIELD(var_a0, s32 *, 0x24) = arg1;
        M2C_FIELD(var_a0, f32 *, 0x30) = fparg0;
        M2C_FIELD(var_a0, s32 *, 0x28) = arg2;
        M2C_FIELD(var_a0, f32 *, 0x3C) = 1.0f;
        M2C_FIELD(var_a0, f32 *, 0x40) = (f32) (1.0f / (f32) arg3);
        M2C_FIELD(var_a0, f32 *, 0x2C) = 1.0f;
        var_a0 += 0xDF0;
    } while (0 <= var_v1_2);
}
