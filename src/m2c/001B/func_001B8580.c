#include "common.h"
#include "m2c_macros.h"

s32 func_001B80F8(s32);
s128 func_001B8670(s32);
void func_0037CE30(s32);

void func_001B8580(s32 arg0) {
    s64 temp_v0_2;
    s32 temp_v0;

    temp_v0 = func_001B80F8(arg0);
    if (temp_v0 == 0) {
        goto block_4;
    }
    temp_v0_2 = func_001B8670(arg0);
    if (temp_v0_2 == 2) {
        goto block_4;
    }
    if (temp_v0_2 != 3) {
        goto block_4;
    }
    func_0037CE30(M2C_FIELD(temp_v0, s32 *, 0x358));
block_4:
    return;
}
