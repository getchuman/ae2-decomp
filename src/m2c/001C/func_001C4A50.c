#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054A980[];

s32 func_001C4A50(void) {
    void *base_D_0054A980 = D_0054A980;
    s8 *var_a2;
    s32 var_a1;
    s32 var_v0;
    u16 temp_v1;

    var_a1 = 0;
    var_a2 = base_D_0054A980;
loop_1:
    temp_v1 = M2C_FIELD(var_a2, s16 *, 0);
    var_v0 = var_a1;
    var_a1 += 1;
    var_a2 = (s8 *)((s8 *)var_a2 + 0x630);
    if (temp_v1 == 0) {
        return var_v0;
    }
    if (8 > var_a1) {
        goto loop_1;
    } else {
        return -1;
    }
}
