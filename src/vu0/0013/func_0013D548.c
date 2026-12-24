#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00280FA0(s32);
s32 func_00281730(s32, s32, s32, s32);

void func_0013D548(s32 arg0, s128 arg1) {
    s128 temp_v0;
    s32 var_s2;
    void *var_s0;
    var_s0 = arg0 + 0x520;
    var_s2 = 7;
    do {
        if (vec_equal(M2C_FIELD(var_s0, s128 *, 0), arg1) != 0) {
            func_00281730(M2C_FIELD(var_s0, s32 *, 0x10), 1, 1, 1);
            temp_v0 = (s128) 0;
            func_00280FA0(M2C_FIELD(var_s0, s32 *, 0x10));
            M2C_FIELD(var_s0, s128 *, 0) = temp_v0;
            M2C_FIELD(var_s0, s32 *, 0x10) = 0;
            M2C_FIELD(var_s0, s128 *, 0x20) = temp_v0;
            M2C_FIELD(var_s0, s128 *, 0x30) = temp_v0;
            M2C_FIELD(var_s0, s128 *, 0x40) = temp_v0;
            M2C_FIELD(var_s0, s32 *, 0x50) = 0;
        }
        var_s2 -= 1;
        var_s0 += 0x60;
    } while (var_s2 >= 0);
}
