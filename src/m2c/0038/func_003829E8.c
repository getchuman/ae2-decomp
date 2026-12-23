#include "common.h"
#include "m2c_macros.h"

void func_00382920(s32, s32, s32);

void func_003829E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp[0x60];

    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        M2C_FIELD(sp, s32 *, 0x0) = arg3;
        M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 4) = 0;
        M2C_FIELD(sp, s32 *, 0x5C) = arg1;
        func_00382920(arg0, (s32) sp, arg2);
    }
}
