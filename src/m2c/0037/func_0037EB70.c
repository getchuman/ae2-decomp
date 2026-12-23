#include "common.h"
#include "m2c_macros.h"

s32 func_0037FC48(s32);

s32 func_0037EB70(s32 arg0) {
    s32 temp_v0;
    void *temp_a0;

    if (arg0 == 0) {
        goto block_3;
    }
    temp_a0 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_a0 == NULL) {
        goto block_4;
    }
    temp_v0 = M2C_FIELD(temp_a0, s32 *, 0x20);
    if (temp_v0 != 0) {
        goto block_6;
    }
block_3:
block_4:
    return -2;
block_6:
    return func_0037FC48(temp_v0);
}
