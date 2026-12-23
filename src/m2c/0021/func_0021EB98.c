#include "common.h"
#include "m2c_macros.h"

void func_0024A150(s32);

void func_0021EB98(s32 arg0) {
    u8 sp[0x10];
    u32 var_s1;
    void *var_s0;

    var_s0 = arg0 + 0x240;
    var_s1 = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    do {
        var_s1 += 1;
        func_0024A150((s32) sp);
        M2C_FIELD(var_s0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
        M2C_FIELD(var_s0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
        var_s0 += 0x10;
    } while (var_s1 < 0x40U);
}
