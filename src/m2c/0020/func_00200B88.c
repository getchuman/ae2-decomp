#include "common.h"
#include "m2c_macros.h"

extern void *D_005365D8;

s32 func_00200B88(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s32 var_a0;
    s32 var_a3;
    void *var_v1;

    var_a0 = arg0;
    var_v1 = D_005365D8;
    var_a3 = 0;
    if ((var_v1 != NULL) && (arg1 > 0)) {
loop_2:
        temp_v0 = M2C_FIELD(var_v1, s128 *, 0);
        var_a3 += 1;
        var_v1 = M2C_FIELD(var_v1, void **, 0x28);
        *(s128 *)var_a0 = temp_v0;
        var_a0 += 0x10;
        if (var_v1 != NULL) {
            if (var_a3 < arg1) {
                goto loop_2;
            }
        }
    }
    return var_a3;
}
