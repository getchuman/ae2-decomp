#include "common.h"
#include "m2c_macros.h"

s32 func_001432E0(s32, s32, s32);

s32 func_00143570(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    var_s1 = 0;
    for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
        temp_v0 = func_001432E0(arg1, var_s0, 0);
        if (temp_v0 != 0) {
            var_s1 += M2C_FIELD(temp_v0, s32 *, 0x2B4) & 1;
        }
    }
    return var_s1;
}
