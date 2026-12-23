#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);

void func_00186158(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x7198);
    if (temp_v0 == -1) {
        goto block_2;
    }
    func_001B7AF0(temp_v0);
    M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x7198) = -1;
block_2:
    return;
}
