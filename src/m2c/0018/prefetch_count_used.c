#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536328;
extern M2C_UNK D_00538158[];

s64 prefetch_count_used(void) {
    s8 *var_a2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;

    var_a2 = (void *)D_00538158;
    var_a1 = 0;
    if (D_00536328 <= 0) {
        goto block_3;
    }
    var_a0 = D_00536328;
loop_2:
    temp_v1 = M2C_FIELD(var_a2, s32 *, 8);
    var_a2 = (s8 *)((s8 *)var_a2 + 0x14);
    var_a0 -= 1;
    if (temp_v1 != 0) {
        var_a1 = var_a1 + 1;
    }
    if (var_a0 != 0) {
        goto loop_2;
    }
block_3:
    return var_a1;
}
