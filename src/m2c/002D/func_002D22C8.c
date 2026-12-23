#include "common.h"
#include "m2c_macros.h"

s128 func_00238590(s32);
s32 func_00249F10(s64);
void func_002CFCE8(s32);
void func_00302F68(s32);

s32 func_002D22C8(s32 arg0) {
    s32 value1;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x734);
    if (0 == func_00249F10((temp_v0 + 0x2E0))) {
        goto block_2;
    }
    func_00238590((temp_v0 + 0x2E0));
block_2:
    if (func_00249F10((temp_v0 + 0x2F0)) == 0) {
        goto block_4;
    }
    func_00238590((temp_v0 + 0x2F0));
block_4:
    value1 = func_00249F10((0x300 + temp_v0));
    if (value1 == 0) {
        goto block_6;
    }
    func_00238590((0x300 + temp_v0));
block_6:
    func_00302F68(arg0);
    func_002CFCE8(arg0);
    return 1;
}
