#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D1B00[];

s32 item_kind_find(s32 arg0) {
    s8 *var_a3;
    s32 temp_v1;
    s32 var_a2;
    s32 var_v0;

    var_a2 = 0;
    var_a3 = (void *)D_004D1B00;
loop_1:
    temp_v1 = M2C_FIELD(var_a3, s32 *, 0);
    var_a3 = (s8 *)((s8 *)var_a3 + 0x30);
    var_v0 = var_a2;
    var_a2 += 1;
    if (temp_v1 == arg0) {
        return var_v0;
    }
    if (var_a2 < 0xB) {
        goto loop_1;
    }
    return 0;
}
