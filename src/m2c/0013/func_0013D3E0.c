#include "common.h"
#include "m2c_macros.h"

void func_0013D3E0(s32 arg0) {
    s32 var_v0;
    void *var_a0;

    var_a0 = arg0 + 0x520;
    var_v0 = 7;
    do {
        var_v0 -= 1;
        M2C_FIELD(var_a0, s128 *, 0) = 0;
        M2C_FIELD(var_a0, s32 *, 0x10) = 0;
        M2C_FIELD(var_a0, s128 *, 0x20) = 0;
        M2C_FIELD(var_a0, s128 *, 0x30) = 0;
        M2C_FIELD(var_a0, s128 *, 0x40) = 0;
        M2C_FIELD(var_a0, s32 *, 0x50) = 0;
        var_a0 += 0x60;
    } while (var_v0 >= 0);
}
