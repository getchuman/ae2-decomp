#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);

void func_0022F530(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_a1;
    u8 temp_a2;

    temp_a1 = arg1 & 0xFF;
    temp_a2 = arg2 & 0xFF;
    if (M2C_FIELD(arg0, u8 *, 0x38) == temp_a1) {
        if (M2C_FIELD(arg0, u8 *, 0x39) == temp_a2) {
            M2C_FIELD(arg0, s64 *, 0x48) = 0;
        } else {
            goto block_5;
        }
    } else {
block_5:
        M2C_FIELD(arg0, s64 *, 0x48) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x38) = temp_a1;
    M2C_FIELD(arg0, u8 *, 0x39) = temp_a2;
    if (M2C_FIELD(arg0, s64 *, 0x48) != 0) {
        if ((u16) M2C_FIELD(arg0, u16 *, 0x38) == 0x406) {
            func_001B79C0(0x31E9);
        }
    }
}
