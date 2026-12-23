#include "common.h"
#include "m2c_macros.h"

s32 func_001DA910(s32, s32);
void func_00280FA0(s32);

s128 func_0016A600(s32 arg0) {
    s32 var_a0;
    s32 var_s1;
    void *var_s0;
    var_s0 = func_001DA910(arg0, 0) + 0x118;
    for (var_s1 = 0; var_s1 < 10; var_s1++) {
        var_a0 = M2C_FIELD(var_s0, s32 *, 0);
        var_s0 += 4;
        func_00280FA0(var_a0);
    }
    return 0;
}
