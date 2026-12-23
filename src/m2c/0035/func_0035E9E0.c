#include "common.h"
#include "m2c_macros.h"

s32 func_0035E930(s32);
extern M2C_UNK D_00609E70[];

s32 func_0035E9E0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;

    temp_v0 = func_0035E930(arg1);
    var_a2 = 0;
    if (temp_v0 > 0) {
        do {
            temp_v1 = var_a2 * 0x10;
            var_a2 += 1;
            *(s128 *)(temp_v1 + arg0) = *(s128 *)(temp_v1 + (void *)D_00609E70);
        } while (var_a2 < temp_v0);
    }
    return temp_v0;
}
