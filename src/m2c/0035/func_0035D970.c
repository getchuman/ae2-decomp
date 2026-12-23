#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00608C70[];

s32 func_0035D970(void) {
    s32 value1;
    s8 *var_v1;
    s32 var_a0;

    var_a0 = 0;
    var_v1 = (void *)D_00608C70;
    while (1) {
        value1 = (M2C_FIELD(var_v1, s32 *, 0));
        if (value1 == 0) {
            M2C_FIELD(var_v1, u32 *, 4) = 0;
            M2C_FIELD(var_v1, s32 *, 0) = 1;
            return (s32) var_v1;
        } else {
            var_a0 += 1;
            var_v1 = (s8 *)((u8 *)var_v1 + 0x90);
            if (var_a0 >= 0x20) {
                return 0;
            }
            continue;
        }
        break;
    }
}
