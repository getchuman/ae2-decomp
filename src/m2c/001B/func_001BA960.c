#include "common.h"
#include "m2c_macros.h"

extern void *D_00536464;

s32 func_001BA960(s32 arg0, s32 arg1) {
    s32 var_a2;
    s32 var_a4;
    void *temp_v0;
    void *var_a3;

    var_a3 = D_00536464;
    var_a4 = 0;
    var_a2 = 0;
    do {
        temp_v0 = arg0 + var_a2;
        var_a2 += 1;
        if (M2C_FIELD(temp_v0, s8 *, 0) != 0) {
            if (M2C_FIELD(var_a3, s32 *, 0) != 0) {
                var_a4 = (var_a4 + 1);
            } else {
                var_a4 = var_a4;
            }
        }
        var_a3 += 4;
    } while (var_a2 < 0x190);
    return var_a4;
}
