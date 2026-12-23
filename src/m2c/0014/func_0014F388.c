#include "common.h"
#include "m2c_macros.h"

void func_00180690(s32);

void func_0014F388(s32 arg0) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x810;
    if (M2C_FIELD(arg0, s32 *, 0x7D0) != 0) {
        var_s1 = 2;
        var_a0 = var_s0;
        do {
            var_s0 += 0x90;
            var_s1 -= 1;
            func_00180690(var_a0);
            var_a0 = var_s0;
        } while (var_s1 >= 0);
    }
}
