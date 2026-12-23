#include "common.h"
#include "m2c_macros.h"

s32 func_0037FB98(s32, s32);

s32 func_0037E2A8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    void *temp_a1;

    if (arg0 == 0) {
        goto block_5;
    }
    temp_a1 = M2C_FIELD(arg0, void **, 0x24);
    var_v0 = -2;
    if (temp_a1 == NULL) {
        goto block_10;
    }
    if (M2C_FIELD(arg0, M2C_UNK (**)(s32, void *), 0x2C) == NULL) {
        goto block_4;
    }
    temp_v0 = M2C_FIELD(temp_a1, s32 *, 0x20);
    goto block_7;
block_4:
block_5:
    return -2;
block_7:
    if (temp_v0 == 0) {
        goto block_9;
    }
    func_0037FB98(temp_v0, arg0);
block_9:
    M2C_FIELD(arg0, M2C_UNK (**)(s32, void *), 0x2C)(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, void **, 0x24));
    M2C_FIELD(arg0, void **, 0x24) = NULL;
    var_v0 = 0;
block_10:
    return var_v0;
}
