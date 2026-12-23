#include "common.h"
#include "m2c_macros.h"

s32 func_0019F5D0(s32);

f32 func_00200190(s32 arg0) {
    s32 var_v0;
    void *var_a0;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        goto block_2;
    }
    var_a0 = M2C_FIELD(arg0, void **, 0x24);
    goto block_5;
block_2:
    var_v0 = func_0019F5D0((s32) M2C_FIELD(arg0, void **, 0x24));
    goto block_7;
block_5:
    var_v0 = 0;
    if (var_a0 == NULL) {
        goto block_7;
    }
loop_6:
    var_a0 = M2C_FIELD(var_a0, void **, 0x50);
    var_v0 += 1;
    if (var_a0 != NULL) {
        goto loop_6;
    }
block_7:
    return (f32) var_v0;
}
