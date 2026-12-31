#include "common.h"
#include "m2c_macros.h"

void *model_pack_item_new(s128 arg0, void *arg1, s32 arg2) {
    s32 value10;
    s32 value9;
    s32 value8;
    s32 value7;
    s32 value6;
    s32 value3;
    s32 value5;
    s32 value4;
    s16 value2;
    s8 value1;
    s32 var_a1;
    s32 var_v1;
    s32 var_a3;

    var_v1 = 0;
    var_a1 = arg1;
    var_a3 = 0;
    if (!(arg2 <= 0)) {
        goto loop_4;
    } else {
        goto block_8;
    }
block_3:
    var_a1 += 0x20;
    if (var_v1 >= arg2) {
        goto block_8;
    }
loop_4:
    value10 = M2C_FIELD(var_a1, s32 *, 0x10);
    value9 = value10;
    value8 = value9;
    value7 = value8;
    value6 = value7;
    value5 = value6;
    value4 = value5;
    if (((value4)) == 0) {
        goto block_6;
    } else {
        var_v1 += 1;
        goto block_3;
    }
block_6:
    var_a3 = var_a1;
block_8:
    M2C_FIELD(var_a3, s128 *, 0) = arg0;
    M2C_FIELD(var_a3, s32 *, 0x10) = 1;
    return var_a3;
}
