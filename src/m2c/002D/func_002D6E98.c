#include "common.h"
#include "m2c_macros.h"

s32 vibration_stop(s128, s32);

void func_002D6E98(s32 arg0) {
    s32 var_s1;
    void *var_s0;

    var_s0 = arg0 + 0x30;
    var_s1 = 0xF;
    do {
        var_s1 -= 1;
        vibration_stop(M2C_FIELD(var_s0, s128 *, -0x10), 0);
        M2C_FIELD(var_s0, s32 *, 0xC) = -1;
        M2C_FIELD(var_s0, s32 *, 8) = 0;
        var_s0 += 0x30;
    } while (var_s1 >= 0);
}
