#include "common.h"

s32 func_0017E9F8(s128);
void func_001801C8(s32, s128, s128);
void func_00180200(s32);
s32 func_001DA910(s32, s32);

void func_00173940(s128 arg0, s128 arg1, s128 arg2) {
    s32 temp_a0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;

    temp_v0 = func_0017E9F8(arg0);
    if (temp_v0 != 0) {
        var_s1 = 1;
        var_s0 = func_001DA910(temp_v0, 0) + 0x1360;
        var_a0 = var_s0;
        do {
            var_s1 -= 1;
            func_001801C8(var_a0, arg1, arg2);
            temp_a0 = var_s0;
            var_s0 += 0x90;
            func_00180200(temp_a0);
            var_a0 = var_s0;
        } while (var_s1 >= 0);
    }
}
