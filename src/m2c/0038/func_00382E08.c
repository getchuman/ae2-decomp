#include "common.h"
#include "m2c_macros.h"

void func_00382DB8(s32, s32);
s32 func_003830F0(s32, s32, s32);
void func_00383DA0(s32);

s32 func_00382E08(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    s32 var_a0;
    s64 temp_s1;

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    func_00383DA0(arg0);
    temp_s1 = M2C_FIELD(arg0, s64 *, 0x68);
    var_a0 = func_003830F0(arg0, (s32) func_00382DB8, (s32) sp);
    if (var_a0 == 0) {
        M2C_FIELD(arg0, s64 *, 0x60) = (s64) (M2C_FIELD(arg0, s64 *, 0x60) + (M2C_FIELD(arg0, s64 *, 0x68) - temp_s1));
    } else {
        var_a0 = ((var_a0 ^ 1) == 0) ? 3 : var_a0;
    }
    return var_a0;
}
