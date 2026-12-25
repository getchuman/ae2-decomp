#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0060F980[];
void func_00378A88(s32, s32);
s32 func_00378AA0(s32);

s32 func_00378A68(s32 arg0) {
    return (s32) ((void *)D_0060F980 + (arg0 * 0xC));
}

s32 func_0037CDA8(s32 arg0, s32 arg1) {
    s32 var_s2;
    s32 var_v0;

    var_s2 = -1;
    if (((u32) (arg0 - 1) < 0x7FU) && (arg1 >= 0)) {
        var_v0 = -1;
        if (arg1 < 0x80) {
            if (M2C_FIELD(func_00378A68(arg0), s32 *, 8) != 0) {
                var_s2 = func_00378AA0(arg0) & 0x7F;
                func_00378A88(arg0, arg1 | 0x80);
            }
            goto block_5;
        }
    } else {
block_5:
        var_v0 = var_s2;
    }
    return var_s2;
}
