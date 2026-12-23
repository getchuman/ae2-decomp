#include "common.h"
#include "m2c_macros.h"

f64 func_00395BD0(s32, s32);

s32 func_001250F0(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    s32 var_s0;
    s32 var_s1;

    var_s1 = arg1;
    M2C_FIELD(sp, s32 *, 0x0) = arg0;
    if (arg2 > 0) {
        var_s0 = arg2;
        do {
            var_s0 -= 1;
            M2C_FIELD(var_s1, f32 *, 0) = (f32) (func_00395BD0(M2C_FIELD(sp, s32 *, 0x0), (s32) sp));
            var_s1 += 4;
            M2C_FIELD(sp, s32 *, 0x0) += 1;
        } while (var_s0 != 0);
    }
    return M2C_FIELD(sp, s32 *, 0x0);
}
