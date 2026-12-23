#include "common.h"
#include "m2c_macros.h"

void func_00381510(s32, s32);
s32 func_00381698(s32, s32);
f64 func_003818F8(s32, s32);
void func_00381D40(s32, s32);

f32 func_001B6B10(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    f32 temp_f20;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    func_00381D40(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
    func_00381698(M2C_FIELD(arg0, s32 *, 0), 1);
    temp_f20 = ((f32) func_003818F8(M2C_FIELD(arg0, s32 *, 0), 1));
    func_00381510(M2C_FIELD(arg0, s32 *, 0), -2);
    return temp_f20;
}
