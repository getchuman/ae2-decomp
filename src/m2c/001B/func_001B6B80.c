#include "common.h"
#include "m2c_macros.h"

void func_00381510(s32, s32);
s32 func_00381698(s32, s32);
f64 func_003818F8(s32, s32);
void func_00381D40(s32, s32);

f32 func_001B6B80(s32 arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x10];
    f32 var_f20;

    var_f20 = fparg0;
    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    func_00381D40(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
    if (func_00381698(M2C_FIELD(arg0, s32 *, 0), 1) != 1) {
        var_f20 = ((f32) func_003818F8(M2C_FIELD(arg0, s32 *, 0), 1));
    }
    func_00381510(M2C_FIELD(arg0, s32 *, 0), -2);
    return var_f20;
}
