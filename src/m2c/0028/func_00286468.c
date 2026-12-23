#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D9F50[];

s32 func_00286468(u32 arg0) {
    s32 var_v0;
    void *temp_a0;

    temp_a0 = (arg0 * 0x10) + (void *)D_005D9F50;
    var_v0 = 0;
    if ((M2C_FIELD(temp_a0, s32 *, 0xC)) == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(temp_a0, s32 *, 0);
    return var_v0;
}
