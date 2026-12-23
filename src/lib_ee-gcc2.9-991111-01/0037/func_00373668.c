#include "common.h"
#include "m2c_macros.h"
void func_00370C10(s32, s32, s32);
s32 func_00374608(s32, s32);
s32 func_00374780(s32, s32);
void func_00374888(s32, s32);

extern M2C_UNK D_00529AB0[];

s32 func_00373668(s32 arg0) {
    s32 temp_v1;
    s32 var_s2;
    s32 var_v0;
    u32 temp_v0;
    var_s2 = 0;
    do {
        temp_v0 = func_00374608(arg0, 0);
        if (temp_v0 == 0x22) {
            goto block_12;
        }
        if (temp_v0 >= 0x23U) {
            goto block_5;
        }
        if (temp_v0 == 0) {
            goto block_9;
        }
        var_s2 += temp_v0;
        goto block_15;
    block_5:
        if (temp_v0 == 0x23) {
            goto block_7;
        }
        var_s2 += temp_v0;
        goto block_15;
    block_7:
        var_v0 = 1;
        var_s2 += 0x21;
        goto block_16;
    block_9:
        temp_v1 = func_00374780(arg0, 0xB);
        if (M2C_FIELD(arg0, s32 *, 0x848) == 0) {
            goto block_13;
        }
        if (temp_v1 != 0xF) {
            goto block_14;
        }
        func_00374888(arg0, 0xB);
    block_12:
        var_v0 = 1;
        goto block_16;
    block_13:
    block_14:
        func_00370C10(arg0, (s32) (void *)D_00529AB0, (s32) temp_v0);
        M2C_FIELD(arg0, s32 *, 0x11C) = 1;
        return 1;
    block_15:
        var_v0 = 0;
    block_16:
    } while (var_v0 != 0);
    return var_s2;
}
