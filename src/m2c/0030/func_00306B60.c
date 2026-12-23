#include "common.h"
#include "m2c_macros.h"

void func_001DAC18(s64);
void func_001DAC60(s32);
s32 func_0033A018(s32, s32);

s128 func_00306B60(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    if (func_0033A018(arg0, arg1) == 0) {
        goto block_3;
    }
    temp_v0 = M2C_FIELD(arg1, s32 *, 0xABC);
    M2C_FIELD(arg1, s32 *, 0xAB4) = 0;
    M2C_FIELD(arg1, s32 *, 0xA90) = 0;
    if (temp_v0 == 0) {
        goto block_3;
    }
    func_001DAC60(temp_v0);
    func_001DAC18((s128) M2C_FIELD(arg1, s32 *, 0xABC));
    M2C_FIELD(arg1, s32 *, 0xABC) = 0;
block_3:
    return 0;
}
