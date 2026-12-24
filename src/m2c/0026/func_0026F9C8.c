#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004CBAF0[];
extern s32 D_004D08F0[];

s32 func_0026F9C8(s32 arg0) {
    s32 temp_a1;
    s32 var_a1;
    s32 var_a2;
    var_a1 = arg0;
    var_a2 = 0;
    if (D_004D08F0[0] < 2) {
        return arg0;
    block_3:
        return var_a1;
    }
    for (; var_a2 < 0x20; var_a2 += 1) {
        temp_a1 = var_a1 - 1;
        var_a1 = (temp_a1 < 0) ? 0x1F : temp_a1;
        if (M2C_MEMBER(((var_a1 * 0x270) + (void *)D_004CBAF0), s32 *, 0x50) == 1) {
            goto block_3;
        }
    }
    return arg0;
}
