#include "common.h"
#include "m2c_macros.h"

void func_0037EDB8(s32, s32, s32);

s32 func_0037E250(s32 arg0) {
    void *temp_a3;

    if (arg0 == 0) {
        goto block_4;
    }
    temp_a3 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_a3 == NULL) {
        goto block_3;
    }
    goto block_5;
block_3:
block_4:
    return -2;
block_5:
    M2C_FIELD(arg0, s64 *, 0x18) = 0;
    M2C_FIELD(arg0, s64 *, 8) = 0;
    M2C_FIELD(temp_a3, s32 *, 0) = (s32) ((M2C_FIELD(temp_a3, s32 *, 0x18) == 0) ? 0 : 7);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_0037EDB8(M2C_FIELD(temp_a3, s32 *, 0x20), arg0, 0);
    return 0;
}
