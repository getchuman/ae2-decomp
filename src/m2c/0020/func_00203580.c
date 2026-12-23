#include "common.h"
#include "m2c_macros.h"

f32 func_00203508(s32);

void func_00203580(s32 arg0) {
    s32 var_s0;

    var_s0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_s0 != 0) {
        do {
            M2C_FIELD(var_s0, f32 *, 8) = func_00203508(var_s0);
            var_s0 = M2C_FIELD(var_s0, s32 *, 0xC);
        } while (var_s0 != 0);
    }
}
