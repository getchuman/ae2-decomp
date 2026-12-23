#include "common.h"
#include "m2c_macros.h"

extern void *D_004D9EC8[];

s32 func_002EA1B8(void) {
    s32 var_a1;
    void **var_a0;
    void *var_v0;

    var_a1 = 0;
    var_a0 = (void *)D_004D9EC8;
loop_1:
    var_v0 = *var_a0;
    var_a0 = (void **)(4 + (s8 *)var_a0);
    if (!(!(M2C_FIELD(var_v0, s32 *, 0x1F8) & 1))) {
        return (s32) var_v0;
    }
    var_a1 += 1;
    if (var_a1 >= 0xB) {
        var_v0 = NULL;
    } else {
        goto loop_1;
    }
    return (s32) var_v0;
}
