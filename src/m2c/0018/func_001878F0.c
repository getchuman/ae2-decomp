#include "common.h"
#include "m2c_macros.h"

s16 func_001878F0(s32 arg0, s32 arg1) {
    u8 temp_v0;
    s32 var_a1;
    void *temp_v1;
    s32 var_a0;

    var_a1 = arg1;
    var_a0 = arg0;
    do {
        temp_v1 = *(s8 *)var_a1;
        if (temp_v1 == 0x2F) {
            *(s8 *)var_a0 = 0x5C;
        } else {
            *(u8 *)var_a0 = (s8) (((temp_v1 - 0x61) < 0x1AU) ? (temp_v1 - 0x20) : temp_v1);
        }
        temp_v0 = *(u8 *)var_a1;
        var_a1 += 1;
        var_a0 += 1;
    } while (temp_v0 != 0);
    M2C_FIELD(var_a0, s8 *, -1) = 0x3B;
    M2C_FIELD(var_a0, s8 *, 0) = 0x31;
    M2C_FIELD(var_a0, s8 *, 1) = 0;
}
