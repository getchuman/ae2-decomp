#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054DB90[];

s32 func_001C7930(void) {
    s8 value1;
    s32 base_D_0054DB90;
    void *var_v0;
    s32 var_a2;
    s32 temp_v1;
    void *var_a0;
    s32 var_a1;

    var_a2 = 0;
    var_a1 = 0;
    base_D_0054DB90 = D_0054DB90;
    var_a0 = base_D_0054DB90;
    var_a0 += 0x10;
loop_1:
    value1 = M2C_FIELD(var_a0, s8 *, 0);
    temp_v1 = value1;
    var_a0 += 0x130;
    var_v0 = var_a1 + base_D_0054DB90;
    var_a1 += 0x130;
    if (temp_v1 == 0) {
        return (s32) var_v0;
    } else {
        var_a2 += 1;
    }
    if (var_a2 < 0x40) {
        goto loop_1;
    } else {
        return (s32) NULL;
    }
}
