#include "common.h"
#include "m2c_macros.h"

void func_00280FD8(s32);

void func_002D59B0(s32 arg0) {
    s32 temp_a0;
    s32 var_s1;
    void *var_s0;

    var_s0 = arg0 + 0x30;
    var_s1 = 0xF;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, -0x1C);
        var_s1 -= 1;
        if (temp_a0 != 0) {
            func_00280FD8(temp_a0);
            M2C_FIELD(var_s0, s32 *, 0) = -1;
            M2C_FIELD(var_s0, s32 *, -0x1C) = 0;
            M2C_FIELD(var_s0, s32 *, 0xC) = 0;
        }
        var_s0 += 0x30;
    } while (var_s1 >= 0);
}
