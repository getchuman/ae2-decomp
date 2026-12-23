#include "common.h"
#include "m2c_macros.h"

void func_001DA7B0(s32);

void func_001DAC60(s32 arg0) {
    s32 temp_v0;

    M2C_FIELD(arg0, M2C_UNK (**)(s32, M2C_UNK, s128), 0x90)(arg0, 2, 0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (temp_v0 & 8) {
        func_001DA7B0(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (temp_v0 | 2);
}
