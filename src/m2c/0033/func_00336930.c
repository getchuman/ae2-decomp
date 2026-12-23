#include "common.h"
#include "m2c_macros.h"

void func_00336930(void *arg0, void *arg1, u32 arg2) {
    s32 value1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    u32 temp_a2;
    void *var_a0;
    void *var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = arg2 >> 2;
    var_a2 = temp_a2;
    var_a2 -= 1;
    if (!(0 < (s32) temp_a2)) {
        return;
    }
    do {
        value1 = M2C_FIELD(var_a1, s32 *, 0);
        temp_v0 = value1;
        var_a1 += 4;
        temp_v1 = var_a2;
        var_a2 -= 1;
        M2C_FIELD(var_a0, u32 *, 0) = temp_v0;
        var_a0 += 4;
    } while (temp_v1 > 0);
}
