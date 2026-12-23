#include "common.h"
#include "m2c_macros.h"

s32 func_002082B0(s32, s32, f32);

s32 func_00208678(s32 arg0) {
    s32 var_s1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1;

    temp_s0 = arg0 + 0x2E0;
    temp_v1 = M2C_FIELD(temp_s0, void **, 0);
    if (temp_v1 == NULL) {
        goto block_9;
    }
    var_s1 = 0;
    if (M2C_FIELD(temp_v1, s32 *, 0xC) <= 0) {
        goto block_8;
    }
loop_2:
    temp_v0 = (var_s1 * 4) + M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), s32 *, 8);
    var_s1 += 1;
    if (func_002082B0((s32) temp_s0, M2C_FIELD(temp_v0, s32 *, 0), M2C_FIELD(temp_s0, f32 *, 0xC)) != 0) {
        goto block_4;
    }
    goto block_7;
block_4:
    return 1;
block_7:
    if (var_s1 < M2C_FIELD(M2C_FIELD(temp_s0, void **, 0), s32 *, 0xC)) {
        goto loop_2;
    }
block_8:
block_9:
    return 0;
}
