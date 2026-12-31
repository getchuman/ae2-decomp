#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00552790[];

s32 vibration_slot_new(void) {
    s8 value1;
    s8 *var_a0;
    s8 *var_v0;
    s32 var_a1;

    var_a0 = (void *)D_00552790;
    var_a1 = 0;
loop_1:
    var_v0 = var_a0;
    value1 = M2C_FIELD(var_a0, s8 *, 0);
    var_a0 = (s8 *)((s8 *)var_a0 + 0xC);
    if (0 == value1) {
        return (s32) var_v0;
    } else {
        var_a1 += 1;
    }
    if (var_a1 < 0x10) {
        goto loop_1;
    }
    return (s32) NULL;
}
