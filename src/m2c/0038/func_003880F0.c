#include "common.h"
#include "m2c_macros.h"

void func_003880F0(s32 arg0, s32 arg1) {
    s32 value3;
    s32 value2;
    s32 value1;
    s32 *var_v0;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_v1;

    value3 = M2C_FIELD(arg0, s32 *, 0x48);
    value2 = value3;
    value1 = value2;
    temp_a0 = value1;
    var_v1 = 0xE;
    temp_a1 = arg1 << 6;
    var_v0 = temp_a1 + temp_a0 + 0x38;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s32 *)((s8 *)var_v0 - 4);
    } while (0 <= var_v1);
    M2C_FIELD((temp_a1 + temp_a0), s32 *, 0x3C) = 0;
}
