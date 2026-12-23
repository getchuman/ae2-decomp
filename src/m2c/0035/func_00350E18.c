#include "common.h"
#include "m2c_macros.h"

s32 func_00350A50(s128, s32, s32);
extern M2C_UNK D_005FF240[];

s32 func_00350E18(s32 arg0, s128 arg1) {
    s32 var_v0;
    void *temp_v0;

    temp_v0 = (void *)D_005FF240 + (arg0 << 5);
    var_v0 = func_00350A50(arg1, M2C_FIELD(temp_v0, s32 *, 0x10), M2C_FIELD(temp_v0, s32 *, 0x14));
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(var_v0, s32 *, 0x10);
    return var_v0;
}
