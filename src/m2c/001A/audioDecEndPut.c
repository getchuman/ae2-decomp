#include "common.h"
#include "m2c_macros.h"

void audioDecEndPut(s32 arg0, s32 arg1) {
    s32 temp_v0_2;
    s32 var_a1;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_v0;

    var_a1 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        temp_a0 = M2C_FIELD(arg0, u32 *, 0x2C);
        temp_v0 = 0x28 - temp_a0;
        temp_v0_2 = (temp_v0 >= (u32) var_a1) ? var_a1 : (s32) temp_v0;
        temp_a0_2 = temp_a0 + temp_v0_2;
        var_a1 -= temp_v0_2;
        M2C_FIELD(arg0, u32 *, 0x2C) = temp_a0_2;
        if (temp_a0_2 >= 0x28U) {
            M2C_FIELD(arg0, s32 *, 0) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x34) + var_a1) % (s32) M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + var_a1);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + var_a1);
}
