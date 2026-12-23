#include "common.h"
#include "m2c_macros.h"

void func_00335BB8(s32 arg0, s128 arg1) {
    s128 *var_a0;
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    var_a0 = M2C_FIELD(arg0, s128 **, 0);
    if (var_v0 > 0) {
        do {
            var_v0 -= 1;
            *var_a0 = arg1;
            var_a0 = (s128 *)((s8 *)var_a0 + 0x10);
        } while (var_v0 != 0);
    }
}
