#include "common.h"
#include "m2c_macros.h"

s32 func_00318088(s32);
extern M2C_UNK D_004D9EC8[];

s32 func_003181C0(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;
    temp_v0 = arg0 * 5;
    temp_s2 = temp_v0 + 6;
    var_s1 = temp_v0 + 1;
    if (var_s1 >= temp_s2) {
        goto block_5;
    }
    var_s0 = (void *)D_004D9EC8 + (var_s1 * 4);
    for (; var_s1 < temp_s2; var_s1 += 1) {
        if (func_00318088(M2C_FIELD(var_s0, s32 *, 0)) != arg1) {
            goto block_4;
        }
        return M2C_FIELD(var_s0, s32 *, 0);
block_4:
        var_s0 += 4;
    }
block_5:
    return 0;
}
