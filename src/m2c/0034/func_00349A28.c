#include "common.h"
#include "m2c_macros.h"

void func_00349850(s32);

void func_00349A28(s32 arg0) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 4);
    var_s2 = 0;
    if (M2C_FIELD(temp_s1, s32 *, 4) > 0) {
        var_s0 = arg0 + 8;
        var_a0 = var_s0;
        do {
            func_00349850(var_a0);
            var_s0 += 0x5C;
            var_s2 += 1;
            var_a0 = var_s0;
        } while (var_s2 < M2C_FIELD(temp_s1, s32 *, 4));
    }
}
