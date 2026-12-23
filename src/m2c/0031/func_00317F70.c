#include "common.h"
#include "m2c_macros.h"

extern void *D_004D9EC8[];

void *func_00317F70(void) {
    s32 value2;
    void *base_D_004D9EC8 = D_004D9EC8;
    s32 value1;
    void **var_a0;
    s32 var_a1;
    void *var_v0;

    var_a1 = 0;
    var_a0 = base_D_004D9EC8;
loop_1:
    var_v0 = *var_a0;
    var_a0 = (void **)((s8 *)var_a0 + 4);
    value2 = M2C_FIELD(var_v0, s32 *, 0xB4);
    value1 = value2;
    if (!(!(value1 & 1))) {
        return var_v0;
    }
    var_a1 += 1;
    if (var_a1 >= 0xB) {
        var_v0 = NULL;
    } else {
        goto loop_1;
    }
    return var_v0;
}
