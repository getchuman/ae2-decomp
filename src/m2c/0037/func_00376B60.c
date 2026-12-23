#include "common.h"
#include "m2c_macros.h"

s32 func_00376B60(s32 arg0, s32 arg1) {
    u32 var_v1;

    var_v1 = M2C_FIELD(arg0, s32 *, 8) + (arg1 >> 3);
    if (var_v1 >= (u32) M2C_FIELD(arg0, u32 *, 0x24)) {
        var_v1 -= M2C_FIELD(arg0, s32 *, 0x28);
    }
    return (s32) var_v1;
}
