#include "common.h"
#include "m2c_macros.h"

s32 model_delete(void *);
extern s32 D_0053672C;
extern s32 D_00536730;

s32 models_free_group(s32 arg0) {
    s32 value1;
    s32 temp_s2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    void *temp_v1;

    var_s0 = 0;
    temp_s2 = D_00536730;
    var_s3 = 0;
    if (0 >= temp_s2) {
        goto block_6;
    }
    var_s1 = 0;
loop_2:
    temp_v1 = var_s1 + D_0053672C;
    var_s1 += 0xC00;
    if (0 == M2C_FIELD(temp_v1, s32 *, 0x10)) {
        goto block_5;
    }
    value1 = M2C_FIELD(temp_v1, s32 *, 0x18);
    if (value1 != arg0) {
        goto block_5;
    }
    var_s3 += 1;
    model_delete(var_s0);
block_5:
    var_s0 += 1;
    if (var_s0 < temp_s2) {
        goto loop_2;
    }
block_6:
    return var_s3;
}
