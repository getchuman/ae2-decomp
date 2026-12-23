#include "common.h"
#include "m2c_macros.h"

s32 func_0013CE50(s32 arg0) {
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    void *var_a0;
    var_a0 = arg0 + 0x460;
    var_a1 = 0;
    do {
        var_v1 = M2C_FIELD(var_a0, s32 *, 0);
        var_a0 += 0x40;
        if (var_v1 != 0) {
            return 1;
        }
        var_a1 += 1;
    } while (var_a1 < 3);
    return 0;
}
