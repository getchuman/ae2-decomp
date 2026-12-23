#include "common.h"
#include "m2c_macros.h"

s32 func_00383F80(s32, s32);

s32 func_0038CC50(s32 arg0, s32 arg1) {
    s32 var_s1;
    s32 var_s2;
    void *temp_s0;
    void *temp_v0;
    temp_s0 = M2C_FIELD(arg0, void **, 0x44);
    for (var_s2 = 0; var_s2 < M2C_FIELD(temp_s0, s32 *, 8); var_s2++) {
        if (func_00383F80(arg1, M2C_FIELD(temp_s0, s32 *, 0) + (var_s2 * 0x14) + 8) != 0) {
            goto block_4;
        }
        goto block_10;
    block_4:
        temp_v0 = (var_s2 * 0x14) + M2C_FIELD(temp_s0, s32 *, 0);
        if (M2C_FIELD(temp_v0, s32 *, 0) == 3) {
            goto block_7;
        }
        goto block_10;
    block_7:
        return M2C_FIELD(temp_v0, s32 *, 4) + 0x1C;
    block_10:
    }
block_11:
    return 0;
}
