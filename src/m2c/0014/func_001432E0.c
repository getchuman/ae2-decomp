#include "common.h"
#include "m2c_macros.h"

s32 func_0017E9F8(s128);
s32 func_001DA910(s32, s32);
extern M2C_UNK D_003B2630[];

s32 func_001432E0(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    temp_v0 = func_0017E9F8(*(s128 *)((void *)D_003B2630 + (((arg0 * 0xA) + arg1) * 0x10)));
    if (temp_v0 != 0) {
        var_s2 = func_001DA910(temp_v0, 0);
        if (arg2 != NULL) {
            *arg2 = temp_v0;
        }
    }
    return var_s2;
}
