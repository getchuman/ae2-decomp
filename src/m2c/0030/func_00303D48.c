#include "common.h"
#include "m2c_macros.h"

void func_00345B60(s32);

void func_00303D48(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 var_s1;
    void *var_s0;
    var_s0 = arg1 + 0x410;
    var_s1 = 0;
    for (; var_s1 < 0xC; var_s1 += 1) {
        if (var_s1 == 9) {
        } else {
            temp_a0 += 1;
            if (var_s1 != 0xA) {
                temp_a0 = M2C_FIELD(var_s0, s32 *, 4);
                if (temp_a0 >= 0) {
                    func_00345B60(temp_a0);
                    M2C_FIELD(var_s0, s32 *, 4) = -1;
                }
            }
        }
        var_s0 += 0x20;
    }
    temp_a0_2 = M2C_FIELD(arg1, s32 *, 0x588);
    if (temp_a0_2 >= 0) {
        func_00345B60(temp_a0_2);
        M2C_FIELD(arg1, s32 *, 0x588) = -1;
    }
    temp_a0_3 = M2C_FIELD(arg1, s32 *, 0x58C);
    if (temp_a0_3 >= 0) {
        func_00345B60(temp_a0_3);
        M2C_FIELD(arg1, s32 *, 0x58C) = -1;
    }
    temp_a0_4 = M2C_FIELD(arg1, s32 *, 0x590);
    if (temp_a0_4 >= 0) {
        func_00345B60(temp_a0_4);
        M2C_FIELD(arg1, s32 *, 0x590) = -1;
    }
}
