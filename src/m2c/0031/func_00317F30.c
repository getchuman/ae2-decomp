#include "common.h"
#include "m2c_macros.h"

extern void *D_004D9EC8[];

s64 func_00317F30(void *arg0) {
    s32 value2;
    s32 value1;
    s32 var_a1;
    void **var_a2;
    void *var_v0;

    var_a1 = 0;
    var_a2 = (void *)D_004D9EC8;
loop_1:
    var_v0 = *var_a2;
    var_a2 = (void **)((s8 *)var_a2 + 4);
    value2 = M2C_FIELD(var_v0, s32 *, 0x660);
    value1 = value2;
    if (value1 == arg0) {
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
