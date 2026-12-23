#include "common.h"
#include "m2c_macros.h"

s128 func_00342958(s32);
extern s32 D_00535EE8;
extern void *D_00536720;

s32 func_00342988(void) {
    s32 value3;
    s32 value2;
    s32 var_s0;
    s32 value1;
    void *var_a0;

    var_s0 = 0;
    if (0 >= D_00535EE8) {
        goto block_8;
    } else {
        var_a0 = D_00536720;
    }
    do {
        value3 = M2C_FIELD(var_a0, s32 *, 0x28);
        if (((value3)) == 0) {
            func_00342958(var_a0);
            return var_s0;
        } else {
            var_s0 += 1;
        }
        goto block_7;
        func_00342958((s32) var_a0);
        return var_s0;
    block_7:
        var_a0 += 0x40;
    } while (var_s0 < D_00535EE8);
block_8:
    return 0;
}
