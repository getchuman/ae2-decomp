#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12DC[];

s32 func_00345470(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0 >= 0)) {
        return var_v0;
    }
    var_v0 = *(s32 *)((void *)D_005E12DC + (arg0 * 0x90));
    return var_v0;
}
