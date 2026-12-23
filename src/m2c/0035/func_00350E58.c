#include "common.h"
#include "m2c_macros.h"

u16 func_00350A50(s128, s32, s32);
extern M2C_UNK D_005FF240[];

s32 func_00350E58(s32 arg0, s128 arg1) {
    s32 value3;
    s32 value4;
    s32 var_v0;
    s32 value2;
    s32 value1;
    void *base_D_005FF240;

    base_D_005FF240 = D_005FF240;
    value2 = (M2C_FIELD((base_D_005FF240 + (arg0 << 5)), s32 *, 0x14));
    value1 = value2;
    value3 = M2C_FIELD((base_D_005FF240 + (arg0 << 5)), s32 *, 0x10);
    var_v0 = func_00350A50(arg1, value3, value1);
    if (0 == var_v0) {
        return var_v0;
    }
    value4 = M2C_FIELD(var_v0, s32 *, 0x10);
    if (!(2U <= (value4 - 3))) {
        M2C_FIELD(var_v0, s32 *, 0x10) = 5;
        var_v0 = 1;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    return 0;
}
