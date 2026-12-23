#include "common.h"
#include "m2c_macros.h"

u8 func_001A3498(s32, s32);

s32 func_001A34F8(s32 arg0, s32 arg1) {
    s32 value8;
    void *value4;
    s32 value6;
    s32 value5;
    s32 value3;
    s32 value7;
    s32 value1;
    s32 value2;
    void *var_a0;

    var_a0 = *(u32 *)arg0;
    if (var_a0 == NULL) {
        goto block_10;
    }
loop_1:
    if (((M2C_FIELD(var_a0, s32 *, 0))) == 0) {
        goto block_3;
    }
    value7 = M2C_FIELD(var_a0, void **, 8);
    value5 = value7;
    value4 = value5;
    var_a0 = value4;
    goto block_8;
block_3:
    value3 = M2C_FIELD(var_a0, s32 *, 4);
    if (arg1 <= (value3)) {
        goto block_6;
    }
    value8 = M2C_FIELD(var_a0, void **, 8);
    value6 = value8;
    var_a0 = (value6);
    goto block_8;
block_6:
    value1 = var_a0;
    value2 = func_001A3498(value1, arg1);
    return value2;
block_8:
    if (var_a0 != NULL) {
        goto loop_1;
    }
block_10:
    return 0;
}
