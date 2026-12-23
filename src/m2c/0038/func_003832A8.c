#include "common.h"
#include "m2c_macros.h"

void func_00383488(s32, s32);

void func_003832A8(u32 arg0, s32 arg1) {
    u32 temp_a1;
    u32 var_s0;

    var_s0 = M2C_FIELD(arg0, u32 *, 4);
    goto loop_3;
block_2:
    func_00383488(arg1, (s32) temp_a1);
    var_s0 += 8;
loop_3:
    temp_a1 = var_s0;
    if ((u32) M2C_FIELD(arg0, s32 *, 0) > var_s0) {
        goto block_2;
    }
    return;
}
