#include "common.h"
#include "m2c_macros.h"

s32 func_002FB180(s32, s32, s32);
extern M2C_UNK D_003E0758[];

s8 func_002FB200(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s8 var_v0;

    temp_v0 = func_002FB180(arg0, arg1, 1);
    var_v0 = -1;
    if (temp_v0 == -2) {
        return var_v0;
    }
    var_v0 = *(s128 *)((void *)D_003E0758 + temp_v0);
    return var_v0;
}
