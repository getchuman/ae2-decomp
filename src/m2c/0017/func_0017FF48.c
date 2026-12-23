#include "common.h"
#include "m2c_macros.h"

s32 func_00202290(s32, s128);
s128 func_00202818(s32, s128, s128, s32, s32);
extern M2C_UNK D_003B2148[];

s128 func_0017FF48(s128 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x20];
    s128 var_v0;
    s32 temp_v0;

    temp_v0 = func_00202290(*(s32 *) ((void *)D_003B2148 + (arg2 * 4)), arg0);
    if (temp_v0 != 0) {
        var_v0 = func_00202818(temp_v0, arg0, arg1, (s32) sp, (s32) (sp + 0x10));
        return var_v0;
    } else {
        var_v0 = arg1;
        return var_v0;
    }
}
