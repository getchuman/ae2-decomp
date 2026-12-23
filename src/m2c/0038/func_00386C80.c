#include "common.h"
#include "m2c_macros.h"

s32 func_00384470(s32, s32);
s32 func_00385D90(s32);
s32 func_00386920(s32);

void func_00386C80(s32 arg0) {
    s32 var_s1;

    var_s1 = 0;
    goto loop_3;
block_2:
    var_s1 = func_00386920(arg0);
    func_00384470(arg0, 0x3B);
loop_3:
    if (var_s1 != 0) {
        goto block_5;
    }
    if (func_00385D90(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        goto block_2;
    }
block_5:
    return;
}
