#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00552880[];

s32 vu0_program_add(s32 arg0, s32 arg1) {
    s8 *var_v1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0;
    s32 var_v1;
    void *var_a3;
    for (var_a2 = 0; var_a2 < 4; var_a2++) {
        var_v1 = ((struct { u8 a[0x8]; s32 b; } *) (D_00552880))[var_a2].b;
        var_v0 = 2;
        if (var_v1 == arg1) {
            return var_v0;
        }
    }
block_4:
    for (var_a2_2 = 0; var_a2_2 < 4; var_a2_2++) {
        if (((struct { u8 a[0x8]; s32 b; } *) (D_00552880))[var_a2_2].b == 0) {
            goto block_8;
        }
        goto block_11;
    block_8:
        ((struct { u8 a[0x8]; s32 b; } *) (D_00552880))[var_a2_2].b = arg1;
        ((struct { s32 b; u8 c[0x8]; } *) (D_00552880))[var_a2_2].b = arg0;
        return 1;
    block_11:
    }
    var_v0 = 0;
block_13:
    return var_v0;
}
