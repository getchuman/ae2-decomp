#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12BC[];

s32 func_00345CD0(s32 arg0) {
    s16 var_v0;

    var_v0 = 0;
    if (!(arg0 >= 0)) {
        return var_v0;
    }
    var_v0 = *(s16 *)((void *)D_005E12BC + (0x90 * arg0)) & 1;
    return var_v0;
}
