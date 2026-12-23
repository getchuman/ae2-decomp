#include "common.h"
#include "m2c_macros.h"

void func_00345B60(s32);

void func_001C3B78(s32 arg0) {
    s32 temp_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    void *var_s0;
    var_s2 = 0;
    var_s3 = arg0 + 4;
    do {
        var_v0 = var_s2 * 4;
        var_s1 = 4;
        var_s0 = ((var_v0 + var_s2) * 4) + var_s3 + 0x10;
        do {
            temp_a0 = M2C_FIELD(var_s0, s32 *, 0);
            var_s0 += 4;
            var_s1 -= 1;
            func_00345B60(temp_a0);
        } while (var_s1 >= 0);
        var_s2 += 1;
    } while (var_s2 < 9);
}
