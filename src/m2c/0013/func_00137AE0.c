#include "common.h"
#include "m2c_macros.h"

s32 func_001B79C0(s32);
M2C_UNK func_001B7AF0(s32);

void func_00137AE0(void *arg0, s32 arg1) {
    s32 value2;
    s32 temp_v0_2;

    if (((M2C_FIELD(arg0, s32 *, 0xA0))) >= 0) {
        func_001B7AF0(((M2C_FIELD(arg0, s32 *, 0xA0))));
    }
    temp_v0_2 = func_001B79C0(arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0_2;
    M2C_FIELD(arg0, u32 *, 0xA4) = 0x96;
}
