#include "common.h"
#include "m2c_macros.h"

void func_0038BBB0(s32, s32, s32);
void func_0038BBD8(s32, s32, s32);
void func_0038BC48(s32, s32, s32);

s16 func_0038BEF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 value1;
    s32 temp_a3;

    value1 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_a3 = value1;
    switch (arg1) {
    case 0xC:
        goto block_4;
    case 0xD:
        goto block_6;
    }
    func_0038BC48(arg0, arg2, 1);
    return;
block_4:
    func_0038BBB0(temp_a3, arg2, 1);
    return;
block_6:
    func_0038BBD8(temp_a3, arg2, 1);
    return;
}
