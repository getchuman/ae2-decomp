#include "common.h"
#include "m2c_macros.h"

void func_00280FA0(s32);
s32 func_00281730(s32, s32, s32, s32);

void func_0013D5E8(s32 arg0) {
    s32 var_s1;
    void *var_s0;

    var_s0 = arg0 + 0x520;
    var_s1 = 7;
    do {
        func_00281730(M2C_FIELD(var_s0, s32 *, 0x10), 1, 1, 1);
        var_s1 -= 1;
        func_00280FA0(M2C_FIELD(var_s0, s32 *, 0x10));
        M2C_FIELD(var_s0, s128 *, 0) = 0;
        M2C_FIELD(var_s0, s32 *, 0x10) = 0;
        M2C_FIELD(var_s0, s128 *, 0x20) = 0;
        M2C_FIELD(var_s0, s128 *, 0x30) = 0;
        M2C_FIELD(var_s0, s128 *, 0x40) = 0;
        M2C_FIELD(var_s0, s32 *, 0x50) = 0;
        var_s0 += 0x60;
    } while (var_s1 >= 0);
}
