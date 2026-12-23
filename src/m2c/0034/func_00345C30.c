#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12F0[];

void *func_00345C30(s32 arg0) {
    void *var_v0;

    var_v0 = (void *)0x70003000;
    if (!(arg0 >= 0)) {
        return var_v0;
    }
    var_v0 = (void *)D_005E12F0 + (arg0 * 0x90);
    return var_v0;
}
