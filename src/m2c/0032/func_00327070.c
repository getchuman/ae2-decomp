#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DB200[];

void func_00327070(void) {
    s8 *var_v0;
    s32 var_v1;

    var_v1 = 9;
    var_v0 = (void *)D_004DB200;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0x3A8) = 0;
        M2C_FIELD(var_v0, s32 *, 0x3AC) = 0;
        M2C_FIELD(var_v0, s32 *, 0x3B4) = 0;
        var_v0 += 0x3C0;
    } while (var_v1 >= 0);
}
