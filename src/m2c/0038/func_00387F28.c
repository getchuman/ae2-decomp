#include "common.h"
#include "m2c_macros.h"

s32 func_00387D58(s32, s32, s32);

void func_00387F28(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    u8 sp[0x10];
    void *temp_v0;

    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    M2C_FIELD(sp, s32 *, 0x0) = 3;
    temp_v0 = func_00387D58(arg0, arg1, (s32) sp);
    M2C_FIELD(temp_v0, f32 *, 4) = fparg0;
    M2C_FIELD(temp_v0, s32 *, 0) = 2;
}
