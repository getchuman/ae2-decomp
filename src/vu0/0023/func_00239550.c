#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_0024A150(s32);

void func_00239550(s32 arg0) {
    u8 sp[0x10];
    s32 var_s4;
    void *var_s0;
    void *var_s2;
    void *var_s3;

    var_s0 = arg0 + 0x270;
    var_s3 = arg0 + 0x40F0;
    var_s2 = arg0 + 0x44D8;
    var_s4 = 0x3E7;
    M2C_FIELD(arg0, s32 *, 0x5488) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    do {
        var_s4 -= 1;
        func_0024A150((s32) sp);
        M2C_FIELD(var_s2, s32 *, 0) = 0;
        var_s2 += 4;
        M2C_FIELD(var_s0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
        M2C_FIELD(var_s0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
        var_s0 += 0x10;
        M2C_FIELD(var_s3, s8 *, 0) = 0x61;
        var_s3 += 1;
    } while (var_s4 >= 0);
    M2C_FIELD(arg0, s128 *, 0x250) = vec_unit_w();
    M2C_FIELD(arg0, s32 *, 0x5478) = 0;
    M2C_FIELD(arg0, s32 *, 0x547C) = 0;
    M2C_FIELD(arg0, s32 *, 0x5480) = 0;
}
