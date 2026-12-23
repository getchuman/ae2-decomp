#include "common.h"
#include "m2c_macros.h"

s32 func_0034BE40(s128);
s32 func_00365010(s32);

void func_00365058(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = *(s32 *)arg0;
    var_s0 = func_00365010(arg0);
    if (var_s1 > 0) {
        do {
            var_s1 -= 1;
            M2C_FIELD(var_s0, s32 *, 8) = func_0034BE40(M2C_FIELD(var_s0, s128 *, 0x10));
            var_s0 += 0x40;
        } while (var_s1 != 0);
    }
}
