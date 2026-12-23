#include "common.h"
#include "m2c_macros.h"

s32 func_0024A138(s32);

void func_0031E8D8(s32 arg0) {
    s32 var_s1;
    s32 var_s0;
    s32 var_a0;

    var_s0 = arg0 + 0x3790;
    var_s1 = 5;
    var_a0 = var_s0;
    do {
        func_0024A138(var_a0);
        var_s0 += 0x10;
        var_s1 -= 1;
        var_a0 = var_s0;
    } while (0 <= var_s1);
    M2C_FIELD(arg0, s32 *, 0x37B0) = 0;
}
