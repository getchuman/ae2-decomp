#include "common.h"
#include "m2c_macros.h"

void func_002BFE10(void *arg0) {
    s32 var_v1;
    void *var_v0;

    var_v1 = 0xF;
    var_v0 = 0xE78 + arg0;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, -0x40) = 0;
        M2C_FIELD(var_v0, s32 *, -0x80) = 0;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 += 4;
    } while (var_v1 >= 0);
    M2C_FIELD(arg0, s32 *, 0xEB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDF4) = 0;
}
