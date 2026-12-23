#include "common.h"
#include "m2c_macros.h"

void func_0035D9F0(s32);
extern M2C_UNK D_00601470[];

s32 func_0035DA28(void) {
    s8 *var_a0;
    s32 var_s0;

    var_a0 = (void *)D_00601470;
    var_s0 = 0;
loop_1:
    if (M2C_FIELD(var_a0, s32 *, 0x10) == 0) {
        goto block_3;
    }
    var_s0 += 1;
    goto block_6;
block_3:
    func_0035D9F0((s32) var_a0);
    return var_s0;
block_6:
    var_a0 += 0xF0;
    if (var_s0 < 0x80) {
        goto loop_1;
    }
    return 0;
}
