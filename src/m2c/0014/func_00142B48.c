#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B22B0[];
extern M2C_UNK D_003B22F0[];

s128 func_00142B48(s32 arg0, s32 arg1) {
    s128 var_v0;

    var_v0 = 0;
    if (arg0 == -1) {
        return var_v0;
    }
    if (arg1 >= 2) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(((void *)D_003B22B0 + (*(s32 *)((void *)D_003B22F0 + (((arg0 * 2) + arg1) * 4)) * 0x10)), s128 *, 0);
    return var_v0;
}
