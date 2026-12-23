#include "common.h"
#include "m2c_macros.h"

void func_002595A8(s32, f32, f32);

void func_00259580(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_002595A8(arg0, fparg0, fparg1);
}
