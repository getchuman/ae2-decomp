#include "common.h"
#include "m2c_macros.h"

s32 func_00138F50(s32);
extern M2C_UNK D_003B33B0[];
extern M2C_UNK D_003B33F8[];
extern M2C_UNK D_003B3440[];
extern M2C_UNK D_003B3488[];
extern M2C_UNK D_003B34D0[];

void func_0016F960(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    void *var_s1;

    var_s1 = NULL;
    M2C_FIELD(arg0, s32 *, 0x5CC) = 0;
    temp_v0 = func_00138F50(M2C_FIELD(arg0, s32 *, 0));
    if (temp_v0 != 1) {
        if (temp_v0 < 2) {
            if (temp_v0 != 0) {
                goto block_22;
            }
            goto block_11;
        }
        if (temp_v0 != 2) {
            goto block_22;
        block_11:
            if (M2C_FIELD(arg0, s32 *, 0x5C0) == 0) {
                var_s1 = (void *)D_003B33B0 + (arg1 * 0xC);
                goto block_22;
            }
            var_s1 = (void *)D_003B3440 + (arg1 * 0xC);
            goto block_22;
        }
        goto block_18;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C0) == 0) {
        var_s1 = (void *)D_003B33B0 + (arg1 * 0xC);
        goto block_22;
    }
    var_s1 = (void *)D_003B3488 + (arg1 * 0xC);
    goto block_22;
block_18:
    if (M2C_FIELD(arg0, s32 *, 0x5C0) == 0) {
        var_s1 = (void *)D_003B33F8 + (arg1 * 0xC);
        goto block_22;
    }
    var_s1 = (void *)D_003B34D0 + (arg1 * 0xC);
block_22:
    M2C_FIELD(arg0, s32 *, 0x5D0) = (s32) M2C_FIELD(var_s1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x5D4) = (s32) M2C_FIELD(var_s1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x5D8) = (s32) M2C_FIELD(var_s1, s32 *, 8);
    return;
}
