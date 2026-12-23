#include "common.h"
#include "m2c_macros.h"

void func_00173D80(s32, s32);

void func_00173A28(s32 arg0) {
    s32 temp_a0;
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    var_s1 = 0xF;
    do {
        var_s1 -= 1;
        temp_a0 = M2C_FIELD(arg0, u32 *, 0x16D0) + var_s2;
        var_s2 += 0x740;
        func_00173D80(temp_a0, arg0);
    } while (var_s1 >= 0);
}
