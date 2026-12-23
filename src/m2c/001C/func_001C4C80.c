#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054A980[];

u16 func_001C4C80(u32 arg0) {
    u16 var_v0;

    var_v0 = 0;
    if (!(arg0 < 8U)) {
        return var_v0;
    }
    var_v0 = *(s128 *)((void *)D_0054A980 + (0x630 * arg0));
    return var_v0;
}
