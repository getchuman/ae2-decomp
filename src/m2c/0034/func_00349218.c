#include "common.h"
#include "m2c_macros.h"

s32 func_0034BE40(s128);
void func_0034C110(s32, s32, s32);

void func_00349218(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x80);
    var_s0 = arg0 + 0x90;
    if (temp_v0 > 0) {
        var_s1 = temp_v0;
        do {
            if (M2C_FIELD(var_s0, s32 *, 0) == 1) {
                func_0034C110(func_0034BE40(M2C_FIELD(var_s0, s128 *, 0x10)), M2C_FIELD(var_s0, s32 *, 4), M2C_FIELD(var_s0, s32 *, 8));
            }
            var_s1 -= 1;
            var_s0 += 0x20;
        } while (var_s1 != 0);
    }
}
